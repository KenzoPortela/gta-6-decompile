#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/network/network_1426f6700.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141cd6bd0(struct s_141cd6bd0_0 *a1, struct s_1418d1ff0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v20, v22;
    uint64_t v2, v7, v18, v21;
    struct s_141cd6bd0_33 *v3;
    void *v5;
    bool v10;
    struct s_141cd6bd0_34 *v11;
    struct s_141cd6bd0_37 *v19;
    struct class_1462b03e0 *v23;
    uint8_t local_100[8];
    uint8_t local_f8[32];

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v7 = v3->f0x0_64;
            v8 = v3->f0x8_32;
            v9 = v4 * v8;
            v10 = v7 == 0;
            v2 = v9 + v7;
            if (((a3 ^ 1) | v10) != 0 || (a1->f0x209_8 & 2) != 0) {
                if (!v10 && a1->f0x170_32 == 3) {
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
                    v14 = (v9 / v8) & 0x1ffff;
                    v15 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v14 << 2)) & 0xfffe0000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v16 = v13 | v12;
                    v17 = v15 | v14;
                    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
                    v19 = ((struct s_140065f80_16 *)(*(ptr_u *)v18));
                    if (v19 == NULL) {
                        v20 = 4;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v19 = ((struct s_140065f80_16 *)(*(ptr_u *)v18));
                        }
                        if (v19->f0x88_64 == 0) {
                            v20 = 4;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v20 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
                        }
                    }
                    *(ptr_u *)local_f8 = local_100;
                    *(ptr_u *)&local_f8[8] = (void *)sub_143059e10;
                    *(uint32_u *)local_100 = v16;
                    *(ptr_u *)&local_f8[16] = (void *)sub_14236c450;
                    *(uint32_u *)&local_100[4] = v17;
                    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                    sub_1402e5b80(v20, ((struct s_140007b80_0 *)(local_f8)));
                }
            } else {
                *(uint8_t *)local_f8 = 0;
                v21 = sub_1418d1ff0(a1, a2, local_f8, 0);
                if (*(uint8_t *)local_f8 == 1) {
                    if (a1->f0x170_32 == 7) {
                        return v21;
                    }
                }
            }
        }
    }
    if (a1->f0x170_32 == 3) {
        v22 = a1->f0xd8_32;
        if (v22 != 0) {
            if ((a1->f0x208_8 & 2) != 0) {
                sub_143059f40(a1, local_100);
                v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622ba60 *)((struct class_14622ba60 *)local_f8))->ctor(v22, *(uint64_u *)local_100, 0, 0, v2);
                v23->vt->vf1(v23, local_f8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            }
        }
    }
    a1->f0x15c_32 = 0x1ffff;
    a1->f0x26c_32 = a1->f0x26c_32 | 0x1ffff;
    a1->f0x170_32 = 6;
    return 0x1ffff;
}
