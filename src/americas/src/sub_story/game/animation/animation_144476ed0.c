#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144476ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9080.h"
#include "americas/src/sub_story/game/animation/animation_144471150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144476ed0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v13, *v17, *v19;
    struct s_144476ed0_34 *v2, *v8;
    uint8_t v3, v18, v20;
    uint32_t v4, v7, v10, v12;
    uint64_t v5, v9, v14, v15, v16;
    struct s_144476ed0_35 *v6;
    struct s_144476ed0_37 *v11;
    uint8_t local_41;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_144476ed0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v9 = sub_14546c500();
    local_41 = v3;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (struct s_144476ed0_37 *)sub_1417b9080(sub_14546c500(), a1);
        if (v11 == NULL) {
            v10 = 0;
        } else if (v11->f0x0_32 != 0x34d90761) {
            v10 = 0;
        } else {
            v12 = v11->f0xc_32;
            if (v12 == 0) {
                v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            } else {
                v13 = (void *)v11->f0x10_64;
                v14 = ((uint64_t)v12 << 2) - 4;
                v15 = 0;
                for (;;) {
                    v16 = sub_144471150(*(uint32_u *)(v13 + v15), a2, a3);
                    v10 = v16;
                    if ((uint8_t)v16 == 0) break;
                    if (v14 == v15) break;
                    v15 = v15 + 4;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v17 + 4528) = v3;
        if (v18 == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v19 + 4532) = v4;
            if (v20 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v10;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v10;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v10;
}
