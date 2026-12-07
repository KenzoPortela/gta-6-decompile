#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/XboxSeriesX.h"
#include "americas/src/sub_story/game/system/system_140075140.h"

uint64_t sub_145c8f630(void)
{
    return (uint8_t)sub_140075140() != 0 ? (uint64_t)"XboxSeriesS" : (uint64_t)"XboxSeriesX";
}
