#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d45900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18510.h"

void sub_145d45900(void)
{
    struct s_145d45900_34 *v1;
    uint8_t v2, v5, v6;
    uint16_t v3, v4;
    uint8_t local_1e[6];
    uint32_t local_18;
    uint32_t local_14;
    uint8_t local_10[9];
    uint32_t local_4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v2 = v1->f0x8_8 == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint16_u *)&g_149c3d7e8;
    v4 = *(uint16_u *)&g_1484a35a0;
    v5 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_10 = 0;
    *(uint8_t *)&local_10[8] = 55;
    local_14 = 0;
    local_18 = 0xffffffff;
    *(uint16_u *)local_1e = v3;
    *(uint8_t *)&local_1e[4] = v5;
    *(uint8_t *)&local_1e[5] = 0;
    *(uint16_u *)&local_1e[2] = v4;
    if (v2 != 0) {
        sub_1455db994();
    }
    v6 = *(uint8_t *)&g_148562558;
    local_4 = 3;
    sub_145b18810(v6, local_10, local_1e, &local_4, &local_18, &local_14);
    return;
}
