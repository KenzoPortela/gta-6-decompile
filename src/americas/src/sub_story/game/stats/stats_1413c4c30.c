#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c4c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/task/ai_140fe6340.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/stats/stats_142089560.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

struct s_14012ae30_0 *sub_1413c4c30(struct s_1413c4c30_0 *a1, struct s_1413c4c30_1 *a2)
{
    struct s_1413c4c30_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v11;
    struct s_1413c4c30_33 *v4;
    void *v7, *v8, *v13;
    struct s_142089560_0 *v9;
    uint8_t v10;
    struct s_140fe6750_0 *v12;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = (struct s_1413c4c30_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a2->f0x60_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                            v9 = (struct s_142089560_0 *)sub_144f3aef0(v1->f0x9c_32);
                            if (v9 != NULL) {
                                sub_142089560(v9, v8);
                            }
                            v10 = *(uint8_t *)(v8 + 48);
                            v11 = v10 == 3 ? (uint64_t)v8 : 0;
                            if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) != v11) {
                                if (a1->f0xa70_16 != 0) {
                                    a1->f0xa84_8 = 0;
                                    a1->f0xa70_16 = 0;
                                }
                            }
                            if (v10 == 3 && ((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                                if ((uint8_t)sub_1452cd3a0(*(uint32_u *)(v8 + 156)) != 0) {
                                    *(ptr_u *)local_50 = local_60;
                                    *(ptr_u *)&local_50[8] = (void *)sub_144639760;
                                    *(ptr_u *)local_60 = v1;
                                    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_60[8] = v8;
                                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, local_50);
                                }
                            }
                        }
                    }
                }
            }
        }
        v12 = (struct s_140fe6750_0 *)sub_144eda700(v1->f0x9c_32);
        if (v12 != NULL) {
            sub_140fe6750(v12, a2);
        }
    }
    v13 = (void *)a1 + 320;
    if ((uint8_t)sub_1400028d0(v13, a2) == 0) {
        *(uint128_t *)((void *)a1 + 2240) = 0;
        sub_1446393c0(a1);
    }
    return (struct s_14012ae30_0 *)sub_14012ae30(v13, a2);
}
