#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f842f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141f842f0(struct s_141f842f0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v5;
    uint8_t v3;

    v1 = *(uint32_u *)&g_147647dec;
    if (v1 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        if ((a1->f0x0_32 & *(uint32_u *)&g_147647de4) == 0) {
            v2 = *(uint32_u *)&g_147647de8;
            v3 = (a1->f0x4_32 & v2) != 0;
        } else {
            v3 = 1;
        }
        return v3;
    }
    sub_1455db8cc(&g_147647dec);
    if (*(uint32_u *)&g_147647dec != -1) {
        if ((a1->f0x0_32 & *(uint32_u *)&g_147647de4) == 0) {
            v2 = *(uint32_u *)&g_147647de8;
            v3 = (a1->f0x4_32 & v2) != 0;
        } else {
            v3 = 1;
        }
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v4 = *(uint32_u *)&g_147647de8 | 0x8080000;
        v5 = *(uint32_u *)&g_147647de4 | 0x38c00000;
    } else {
        v4 = 0x8080000;
        v5 = 0x38c00000;
    }
    *(uint32_u *)&g_147647de8 = v4;
    *(uint32_u *)&g_147647de4 = v5;
    sub_1455db934(&g_147647dec);
    if ((a1->f0x0_32 & *(uint32_u *)&g_147647de4) == 0) {
        v2 = *(uint32_u *)&g_147647de8;
        v3 = (a1->f0x4_32 & v2) != 0;
    } else {
        v3 = 1;
    }
    return v3;
}
