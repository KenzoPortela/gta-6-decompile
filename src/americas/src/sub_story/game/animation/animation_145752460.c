#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/animation/animation_141345790.h"
#include "americas/src/sub_story/game/stats/stats_141345a80.h"
#include "americas/src/sub_story/game/animation/animation_141345b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/animation/animation_143b16c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_145752460(struct s_145752460_0 *a1, struct s_145752460_1 *a2, struct s_145752460_2 *a3)
{
    struct s_145752460_32 *v1;
    bool v2;
    void *v3, *v4, *v13, *v20;
    struct s_145752460_33 *v5;
    int32_t v6;
    uint64_t v7, v8, v14;
    uint32_t v9, v16, v18, v19;
    struct s_142ee6830_1 *v10;
    struct s_145752460_34 *v11;
    struct s_141345a80_0 *v12;
    struct s_145752460_35 *v15;
    struct s_145752460_36 *v17;
    struct s_141345a80_0 *v21;
    uint8_t local_48[20];

    if (a1 == NULL || a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = (struct s_145752460_32 *)sub_140adfb80(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (void *)a1->f0x78_64;
        *(uint128_u *)((void *)v1 + 192) = *(uint128_u *)((void *)a1 + 32);
        v4 = (void *)a1->f0x38_64;
        v1->f0xd0_32 = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
        v5 = (struct s_145752460_33 *)sub_14523f870(a2->f0x9c_32);
        v6 = v1->f0x34_32;
        if (v6 > 0 && v5 != NULL && v1->f0x38_32 != 0 && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 40) + 16) + 868) & 2) != 0) {
            sub_140dfa360(v5, (uint32_t)v6, 0xffffffff);
        }
        sub_141345b80(v1);
        if ((uint8_t)sub_1404e2ed0(a1->f0x40_32) != 0) {
            v7 = sub_1450ab0d0(a3->f0x9c_32);
            if (v3 != NULL && v5 != NULL && v7 != 0) {
                v8 = sub_140d15740(v5);
                v9 = *(uint32_u *)(v8 == 0 ? (uint64_t)v3 + 112 : v8 + 32);
                v10 = (struct s_142ee6830_1 *)sub_1404dd470(a3->f0x9c_32);
                sub_142ee67e0(local_48, v10, v9, a1->f0x8_64, a1->f0x10_16, 0xbc9403c8);
            }
        }
    }
    v11 = (struct s_145752460_34 *)sub_1450e1520(a3->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_141345a80_0 *)sub_144f39fd0(a2->f0x9c_32);
    if (v12 != NULL) {
        if (!v2) {
            if ((uint8_t)sub_140d155e0(v1->f0x18_64) != 0) {
                sub_143b16c90(v12);
            }
        }
        v13 = (void *)sub_1450ab0d0(a3->f0x9c_32);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = VCALL(v13, 1)(v13);
        }
        *(uint32_u *)local_48 = v14;
        sub_141345a80(v12, a1, local_48);
        v15 = (struct s_145752460_35 *)sub_140533e30(v11->f0x17c_32, v11->f0x180_64, (void *)a1 + 32);
        if (v15 != NULL) {
            v16 = v15->f0x18_32;
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)&g_14abbe2e8;
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = (struct s_141345a80_0 *)sub_144f39fd0(*(uint32_u *)(v20 + v18 * v17->f0x8_32 + 156));
                            if ((((void *)v21 == v12) | (v21 == NULL)) == 0) {
                                sub_141345a80(v21, a1, local_48);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint128_t *)local_48 = *(uint128_u *)((void *)a1 + 32);
    *(uint32_u *)&local_48[16] = 0;
    sub_141345790((void *)v11 + 88, local_48);
    return;
}
