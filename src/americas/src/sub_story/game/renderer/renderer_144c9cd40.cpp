#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9cd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8450.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d010.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670d5d0::vf11(struct s_14023cbc0_0 *a2, void *a3, uint32_t a4)
{
    void *v1;
    struct s_144c9cd40_32 *v2;
    struct s_144c9cd40_33 *v3;
    uint32_t v4, v10, v12, v15, v16, v19, v20, v21;
    struct s_1452216f0_0 *v5;
    bool v6, v13;
    uint128_t v7, v8;
    struct s_144c9cd40_34 *v9;
    struct s_144c9cd40_35 *v11;
    struct s_144c9cd40_36 *v14;
    struct s_14123d500_0 *v17;
    struct s_144c9cd40_37 *v18;
    uint64_t v22;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (void *)this->f0x18_64;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)), local_d8);
    v2 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_d8));
    if (v2 != NULL) {
        v3 = (struct s_144c9cd40_33 *)sub_144eae890(v2->f0x110_32);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            v5 = (struct s_1452216f0_0 *)sub_144d9f7c0(v4);
            v6 = v5 == NULL;
            if (v6) {
                v7 = 0;
                v8 = 0;
            } else {
                v9 = (struct s_144c9cd40_34 *)sub_144ecfea0(v5);
                v10 = v9->f0x10_32;
                local_a8 = *(uint128_t *)v9;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v10, 1,   &v7);
                v11 = (struct s_144c9cd40_35 *)sub_145033e90(v5);
                v12 = v11->f0x10_32;
                local_b8 = *(uint128_t *)v11;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v12, 1,   &v8);
            }
            if (sub_144fa1860(v4) != 0) {
                v13 = a4 == 8;
                if (a4 == 1 || (v13 & *(uint8_t *)(((char *)(v1)) + 9)) != 0) {
                    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v15 = (uint32_t)(((uint64_t)v3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
                    *(ptr_u *)local_98 = local_d8;
                    *(uint32_u *)local_d8 = v16 | v15;
                    *(ptr_u *)&local_98[8] = (void *)sub_144c9d010;
                    *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_140242550(local_98);
                }
                if (!v6) {
                    *(uint128_t *)local_d8 = 0;
                    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_d8[24] = 2;
                    sub_144e2d0f0(local_d8, v7);
                    sub_1452216f0(v5, ((struct s_140030e90_1 *)(local_d8)));
                    *(uint128_t *)local_d8 = 0;
                    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_d8[24] = 2;
                    sub_144e2d0f0(local_d8, v8);
                    sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_d8)));
                }
            }
            v17 = (struct s_14123d500_0 *)sub_144f12500(v3->f0x9c_32);
            if (v17 != NULL) {
                sub_14123d500(v17);
            }
            if (*(uint8_t *)(((char *)(v1)) + 8) == 1) {
                sub_1413f8450(v3, 1);
            }
            if ((uint8_t)sub_14023ddb0(a2) != 0) {
                v18 = (struct s_144c9cd40_37 *)sub_144d9fa40(v3->f0x9c_32);
                if (v18 != NULL) {
                    v18->f0x42c_32 = *(uint32_u *)&g_14abbef44;
                    v19 = v18->f0x430_32;
                    v20 = *(uint32_u *)&g_14ab5d014;
                    *(uint8_t *)&local_d8[8] = 2;
                    *(uint64_u *)local_d8 = v19 != v20;
                    v21 = v18->f0x190_32;
                    if (v21 != 0) {
                        v22 = 0;
                        do {
                            if ((*(uint8_t *)(((char *)((void *)v18)) + (v22 << 2) + 446) & 1) != 0) {
                                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v18)) + (v22 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                            }
                            v22 = v22 + 1;
                        } while (v21 != v22);
                    }
                }
            }
        }
    }
    sub_140ce9900(a2, v2, 0, 1, 0, 1, 0);
    return;
}
