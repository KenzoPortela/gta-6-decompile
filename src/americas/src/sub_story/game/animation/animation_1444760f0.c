#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444760f0.h"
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

int32_t sub_1444760f0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v12, *v16, *v18;
    struct s_1444760f0_34 *v2, *v8;
    uint8_t v3, v17, v19;
    uint32_t v4, v7, v9, v11;
    uint64_t v5, v13, v14, v15;
    struct s_1444760f0_35 *v6;
    struct s_1444760f0_37 *v10;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_1444760f0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    if (sub_14546c500() == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_1444760f0_37 *)sub_1417b9080(sub_14546c500(), a1);
        if (v10 == NULL || v10->f0x0_32 != 0x34d90761) {
            v9 = 0;
        } else {
            v11 = v10->f0xc_32;
            if (v11 == 0) {
                v9 = 0;
            } else {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                v9 = 0;
                do {
                    v15 = sub_144471150(*(uint32_u *)(v12 + v14), a2, a3);
                    v14 = v14 + 4;
                    v9 = v9 + ((uint8_t)v15 ^ 1);
                } while (v13 != v14);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v16 + 4528) = v3;
        if (v17 == 0) {
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v19 = *(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v18 + 4532) = v4;
            if (v19 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v9;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v9;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v9;
}
