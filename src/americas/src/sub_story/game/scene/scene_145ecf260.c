#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecf260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ecf260(void)
{
    *(uint16_u *)&g_147efe990 = 0;
    *(uint8_t *)&g_147efe992 = 1;
    *(v256_u *)&g_147efe998 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efe9b8 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_147efe9d8 = 0;
    *(v256_u *)&g_147efe9e0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147efea00 = 0;
    *(v256_u *)&g_147efea68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efea08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efea28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efea48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147efea72 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_147efea98 = 0;
    }
    return;
}
