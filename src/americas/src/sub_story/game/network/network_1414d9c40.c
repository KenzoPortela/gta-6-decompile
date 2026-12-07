#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d9c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/network/network_1414d9d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1414d9c40(struct s_1414d9c40_0 *a1, struct s_1414d9c40_1 *a2)
{
    uint64_t rsi;
    struct s_1414d9c40_33 *v1;
    uint32_t v2, v3, v5, v8;
    struct s_1414d9c40_35 *v4;
    uint8_t v6;
    struct s_1414d9d80_0 *v7;
    uint32_t local_3c;

    v1 = (struct s_1414d9c40_33 *)a1->f0x0_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v1->f0x10_32;
    if (v3 != 0 && v3 != a2->f0x0_32) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_1414d9c40_35 *)v1->f0x20_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 <= 4) {
            v6 = v4->f0xc_8;
            v7 = (struct s_1414d9d80_0 *)sub_1414d9d20(a2->f0x0_32);
            if (v7 != NULL) {
                v8 = ((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & 0x1f;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_3c = v8;
                if ((uint8_t)sub_1414d9d80(v7, &local_3c, v6) == 0) {
                    return v2;
                }
            }
        }
    }
    if (v1->f0x18_32 == a2->f0x4_32) {
        *(uint8_t *)a1->f0x8_64 = 1;
        v2 = 0;
    }
    return v2;
}
