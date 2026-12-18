/*
 * setupeepg.c
 *
 *  Created on: 08.5.2012
 *      Author: d.petrovski
 */

#include <stddef.h>
#include "setupeepg.h"

// --- cSetupEEPG -------------------------------------------------------

cSetupEEPG* cSetupEEPG::_setupEEPG = NULL;

cSetupEEPG::cSetupEEPG (void)
:ConfDir(NULL)
{
  ConfDir = NULL;
  OptPat = 1;
  OrderInfo = 1;
  RatingInfo = 1;
  FixEpg = 0;
  DisplayMessage = 0;  // the OSD message after each Sky/MHW load is not translated and interrupts viewing
  ProcessEIT = 0;
  ReplaceEmptyShText = 0;
  FixCharset = 0;
  ModifyOtherEpg = 1;  // upstream behaviour
  SkyEpg = 1;  // upstream behaviour

#ifdef DEBUG
  LogLevel = 0;
#endif
}

cSetupEEPG* cSetupEEPG::getInstance()
{
  if (!_setupEEPG)
    _setupEEPG = new cSetupEEPG();

  return _setupEEPG;
}

