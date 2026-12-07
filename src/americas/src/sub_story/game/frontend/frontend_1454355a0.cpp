#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1454355a0(struct s_1454355c0_1 *a1, uint8_t a2)
{
    return ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1454355c0(a1, a2);
}

uint64_t class_1466228f0::sub_1454355c0(struct s_14002cd70_0 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v10;
    uint64_t v2, v3, v8, v11, v13, v15, v18, v22;
    uint16_t v4;
    uint32_t v5, v16;
    struct s_1454355c0_34 *v6, *v19;
    void *v7, *v17, *v21;
    struct s_1454355c0_35 *v9;
    struct s_1454355c0_38 *v12;
    struct s_1454355c0_39 *v14;
    struct s_1454355c0_36 *v20;
    uint8_t local_50[24];

    v1 = a2->f0x18_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) == a3) {
        return v2;
    }
    a2->f0x18_8 = (v1 & 0xfc) | a3 | 2;
    if ((a2->f0x1a_8 & 0x20) != 0) {
        return this->sub_140076200(a2);
    }
    *(uint32_u *)local_50 = 0xffffffff;
    *(uint8_t *)&local_50[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_1454355c0_34 *)a2->f0x38_64;
        if (v6 != NULL) {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            if (*(uint16_u *)v8 != 0) {
                v11 = v6->f0xa8_64;
                v12 = (struct s_1454355c0_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v13 = 0;
                for (;;) {
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v10 = v14->f0x8_8;
                    }
                    if (v12->f0x0_64 == v11) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        *(uint32_u *)local_50 = v13;
                        goto L_b14;
                    }
                    v15 = *(uint16_u *)v8;
                    v13 = v13 + 1;
                    v12 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 16));
                    if (v13 >= v15) break;
                }
            } else {
                v15 = 0;
            }
            *(uint16_u *)v8 = v15 + 1;
            v16 = (uint16_t)v15;
            *(uint32_u *)local_50 = v16;
            if (v10 == 0) {
                sub_1455db994();
            }
            v17 = (void *)v6->f0xa8_64;
            v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4);
            *(ptr_u *)(v18 + 4848) = v17;
            *(uint16_u *)(v18 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v17)) + 8)));
        L_b14:;
        }
    }
    *(ptr_u *)&local_50[8] = a2;
    v19 = (struct s_1454355c0_34 *)a2->f0x38_64;
    *(ptr_u *)&local_50[16] = v19;
    if (v19 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_50)));
        return this->sub_140076200(a2);
    }
    v20 = (struct s_1454355c0_36 *)v19->f0xa0_64;
    for (;;) {
        v21 = (void *)v19->f0x98_64;
        if (v21 != NULL) break;
        v19 = (struct s_1454355c0_34 *)v19->f0x88_64;
        if (v19 == NULL) {
            v21 = NULL;
            break;
        }
    }
    while (v20 != v21) {
        v22 = v20->f0x80_64 + 24;
        *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
        v20 = (struct s_1454355c0_36 *)v20->f0xa0_64;
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_50)));
    return this->sub_140076200(a2);
}
