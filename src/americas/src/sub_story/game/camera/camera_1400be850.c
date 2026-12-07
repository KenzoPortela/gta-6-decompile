#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400be850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1400be720.h"
#include "americas/src/sub_story/game/network/network_144d978e0.h"
#include "americas/src/sub_story/game/network/network_1455db7e0.h"
#include "americas/src/sub_story/game/network/network_1455db800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1400be850_0 *sub_1400be850(struct s_1400be850_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    void *v1, *v5, *v10, *v13;
    struct s_1400be850_34 *v2, *v7;
    uint8_t v3, v4, v6, v8, v12, v15, v16;
    uint64_t v9, v11, v14;

    *(uint128_u *)a1 = 0;
    if (a4 == 0) {
        sub_1455db800();
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(ptr_u *)v1;
            v3 = v2->f0x1294_8;
            v4 = v3;
            if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)(g_14908f690 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)(*(uint64_u *)v5 + 4368)) << 3)) = a4;
                if (v6 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)(g_14908f690 + ((uint64_t)(v4 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 3)) = a4;
            }
        } else {
            v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v8 = v7->f0x1294_8;
            *(uint64_u *)(g_14908f690 + ((uint64_t)(v8 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 3)) = a4;
        }
        a1->f0x8_64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4376);
        sub_1455db7e0();
    }
    v9 = *(uint64_u *)(a2 + ((uint64_t)a3 << 3));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)v10 + 4756;
        v12 = *(uint8_t *)v11;
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4368;
            v15 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(g_14908f660 + ((uint64_t)(v12 + (uint32_t)*(uint8_t *)v14) << 3)) = v9;
            if (v15 == 0) {
                sub_1455db994();
                v16 = *(uint8_t *)v11;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v16 = *(uint8_t *)v11;
            }
        } else {
            v16 = v12;
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            *(uint64_u *)(g_14908f660 + ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v14) << 3)) = v9;
        }
    } else {
        v16 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
        *(uint64_u *)(g_14908f660 + ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v14) << 3)) = v9;
    }
    if (*(uint64_u *)(g_14908f660 + ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v14) << 3)) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x0_64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632);
        sub_144d978e0();
    }
    return a1;
}
