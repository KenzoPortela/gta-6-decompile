#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c18ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142c18ed0(struct s_142c18ed0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1412191d0_1 *v6;
    struct s_142c18ed0_36 *v7;
    struct s_142c18ed0_37 *v8;
    struct s_1412191d0_1 *v9;
    struct s_142c18ed0_38 *v10;
    struct s_142c18ed0_39 *v11;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        a2 = (uint32_t)a2;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = (uint32_t)(uint8_t)a2 << 20;
    if ((uint8_t)sub_141362390(a1) == 0) {
        v2 = a1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v3 + v5));
            if (v6 == NULL) goto continue_b12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_48 = 0x100000;
                if (v7->f0x8_8 == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)&local_48[4] = v1;
                    if (v8->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_48[4] = v1;
                }
            } else {
                *(uint32_u *)local_48 = 0x100000;
                *(uint32_u *)&local_48[4] = v1;
            }
            *(uint32_u *)&local_48[8] = 0;
            sub_141360120(v6, 5, local_48, 0);
        continue_b12:
            v5 = v5 + 8;
        } while (v4 != v5);
    } else {
        v9 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_3c = 0x100000;
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)&local_3c[4] = v1;
                if (v11->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_3c[4] = v1;
            }
        } else {
            *(uint32_u *)local_3c = 0x100000;
            *(uint32_u *)&local_3c[4] = v1;
        }
        *(uint32_u *)&local_3c[8] = 0;
        sub_141360120(v9, 5, local_3c, 0);
    }
    return;
}
