#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"

uint64_t sub_1406d2a80(uint8_t a1, uint32_t a2)
{
    return sub_143e22fc0(((uint32_t)((uint64_t)a1 * 3) << 4) + *(uint64_u *)&g_14ab56730, a2);
}
