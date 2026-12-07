#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e7a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_140515990.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/system/system_1452e7d70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1452e7a80(struct s_1452e7a80_0 *a1)
{
    uint64_t v1, v6, v11, v13, v15, v17, v19, v21;
    uint16_t v2, v7;
    uint32_t v3;
    struct s_1452e7a80_34 *v4, *v20;
    void *v5, *v12, *v16, *v18;
    struct s_1452e7a80_35 *v8;
    uint8_t v9, v10;
    struct s_1452e7a80_36 *v14;
    uint8_t local_48[24];

    *(uint32_u *)local_48 = 0xffffffff;
    *(uint8_t *)&local_48[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 == 0) {
            sub_1400716e0(&g_14a95deb8);
            v3 = *(uint16_u *)v1;
        } else {
            v3 = v2;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_1452e7a80_34 *)a1->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = *(uint16_u *)v6;
            v8 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            v10 = v9;
            if (v7 != 0) {
                v11 = v4->f0xa8_64;
                if (v9 == 0) {
                    v10 = 0;
                    v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    for (;;) {
                        if (v10 == 0) {
                            sub_1455db994();
                            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v10 = v14->f0x8_8;
                        }
                        if (*(uint64_u *)v12 == v11) break;
                        v15 = *(uint16_u *)v6;
                        v13 = v13 + 1;
                        if (v13 >= v15) goto L_b22;
                        v12 = v12 + 16;
                    }
                } else {
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    while (*(uint64_u *)v16 != v11) {
                        v13 = v13 + 1;
                        if (v7 == v13) {
                            *(uint32_u *)local_48 = v7;
                            *(uint16_u *)v6 = v7 + 1;
                            v15 = v7;
                            goto L_b24;
                        }
                        v16 = v16 + 16;
                    }
                }
                *(uint32_u *)local_48 = (uint16_t)v13;
                v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v13 << 4) + 4856;
                *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
                goto L_b8;
            }
            v15 = 0;
        L_b22:
            *(uint16_u *)v6 = v15 + 1;
            *(uint32_u *)local_48 = (uint16_t)v15;
            if (v10 == 0) {
                sub_1455db994();
            }
        L_b24:
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v15 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
        }
    }
L_b8:
    *(ptr_u *)&local_48[8] = a1;
    v20 = (struct s_1452e7a80_34 *)a1->f0x38_64;
    *(ptr_u *)&local_48[16] = v20;
    v21 = 0;
    do {
        v21 = sub_1452e7cb0(a1) + v21;
        if (v20 == NULL) break;
        v20 = (struct s_1452e7a80_34 *)v20->f0xa0_64;
        if (v20 == NULL) break;
        a1 = (struct s_1452e7a80_0 *)v20->f0x80_64;
    } while (a1 != NULL);
    sub_140735f40(local_48);
    return v21;
}

uint64_t sub_1452e7cb0(struct s_1452e7cb0_0 *a1)
{
    uint64_t rdx;
    uint64_t v1, v2, v4;
    uint8_t v3;
    struct s_1452e7cb0_33 *v5;
    uint16_t v6;
    uint32_t v7, v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 968);
    if (v1 != (uint64_t)class_146208640__vf121) {
        if (v1 != (uint64_t)sub_14503f490) {
            v2 = ((fn_t)v1)(a1);
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v4 = class_146208640__vf121((struct class_146208640 *)a1, rdx);
        v3 = v4;
    }
    if ((uint8_t)sub_1452e7d70(a1, v3) == 0) {
        return 80;
    }
    v5 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v5->f0x10_8 != 6) {
        v6 = 1;
    } else {
        v6 = v5->f0x9a_16;
    }
    v7 = v6;
    v8 = v7 * v7;
    return ((uint32_t)(((uint64_t)(v8 < 256 ? v8 : 256) << 2) + 15) & 0xff0) + (((uint32_t)(((uint64_t)v3 << 3) + 15) & 0xfffffff0) + (uint64_t)((uint32_t)((uint64_t)v6 * 3) << 4)) + 80;
}
