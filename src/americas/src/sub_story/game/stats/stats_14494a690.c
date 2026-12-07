#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14494a690.h"

int8_t sub_14494a690(uint64_t a1, uint32_t a2)
{
    return lshr8(74, (uint8_t)a2 & 0x1f) & (a2 < 7);
}
