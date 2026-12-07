#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e050f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

int32_t sub_142e050f0(struct s_142e050f0_0 *a1, uint32_t a2, struct s_142e050f0_2 *a3)
{
    uint32_t v1, v11, v16, v18, v19, v20, v21, v23;
    struct s_142e050f0_32 *v2;
    struct s_142e050f0_33 *v3;
    struct s_142e050f0_34 *v4;
    struct s_142e050f0_35 *v5;
    struct s_140d0edd0_0 *v6;
    struct s_142e050f0_36 *v7;
    struct s_142e050f0_37 *v8;
    struct s_142e050f0_38 *v9;
    float v10;
    struct s_142e050f0_41 *v12;
    uint64_t v13, v22, v25, v26, v28, v29;
    void *v14, *v24, *v27;
    struct s_142e050f0_40 *v15;
    struct s_142e050f0_42 *v17;

    v1 = a3->f0x9c_32;
    v2 = (struct s_142e050f0_32 *)a1->f0x0_64;
    v3 = (struct s_142e050f0_33 *)sub_144eaa5a0(v1);
    if (v3 != NULL) {
        v4 = (struct s_142e050f0_34 *)v3->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_142e050f0_35 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = (struct s_140d0edd0_0 *)sub_140adfb80(v1);
                if (v6 != NULL) {
                    if (v5->f0x118_16 != 0) {
                        v7 = *(ptr_u *)v5->f0x110_64;
                        if (v7 != NULL) {
                            v8 = (struct s_142e050f0_37 *)v7->f0x28_64;
                            if (v8 != NULL) {
                                v9 = (struct s_142e050f0_38 *)v5->f0xe8_64;
                                if (v9 == NULL || v9->f0x8_16 == 0) {
                                    v10 = 0.0f;
                                } else {
                                    v10 = (float)*(int32_u *)(v9->f0x0_64 + 16);
                                }
                                sub_141419540(v6, f32_to_i32_trunc(f32_round_ceil(v10 * a1->f0x8_f32)));
                                sub_141419550(v6, v8->f0x20_32);
                            }
                        }
                    }
                    sub_140d0edd0(v6, 13);
                    sub_140d0edd0(v6, 42);
                    sub_140d0edd0(v6, 38);
                    if (a1->f0xc_8 == 1) {
                        sub_140d0edd0(v6, 46);
                    }
                }
            }
        }
    }
    v11 = a3->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v11) == 0) {
        v12 = (struct s_142e050f0_41 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a3, 34, 0, 1, 5);
        if (v12 != NULL) {
            v13 = v12->f0x70_64;
            v14 = (void *)(((uint64_t)v12 + 31) & 0xfffffffffffffff0);
            if (v13 != 0) {
                ((fn_t)v13)(v14);
            }
            if (v14 != NULL) {
                *(ptr_u *)(v14 + 8) = a3;
            }
            v12->f0x60_64 = (uint64_t)sub_142e053a0;
            v12->f0x68_64 = (uint64_t)sub_1408d04c0;
            v12->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v15 = (struct s_142e050f0_40 *)sub_140a0aa60(v11);
        v16 = v15->f0x180_32;
        if (((uint8_t)v16 & 0x40) == 0) {
            v15->f0x180_32 = v16 | 0x40;
            if ((v15->f0x198_64 | v15->f0x188_64) != 0) {
                ((fn_t)v15->f0x1a0_64)((void *)v15 + 392, 6);
            }
        }
    }
    v17 = *(ptr_u *)&g_14abbe2e8;
    v18 = (uint32_t)(((uint64_t)a3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000;
    v20 = v2->f0x14_32;
    if (__builtin_expect(!!(v20 == v2->f0x10_32), 0)) {
        v21 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = sub_144d9c140(4, (uint64_t)v21 << 2);
        v23 = v2->f0x14_32;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            v24 = (void *)v2->f0x18_64;
            v25 = (uint64_t)v23 << 2;
            v26 = 0;
            do {
                v27 = (void *)(v22 + v26);
                if (v27 != NULL) {
                    *(uint32_u *)v27 = *(uint32_u *)(v24 + v26);
                }
                v26 = v26 + 4;
            } while (v25 != v26);
        }
        v28 = v2->f0x18_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        v2->f0x18_64 = v22;
        v2->f0x10_32 = v21;
        v29 = v2->f0x14_32;
    } else {
        v29 = v20;
        v22 = v2->f0x18_64;
    }
    v2->f0x14_32 = v29 + 1;
    if (v22 != 0) {
        *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v29 << 2)) = v19 | v18;
    }
    return sub_142e05400(v2, a2);
}

struct s_142e053a0_16 *sub_142e053a0(struct s_142e053a0_0 *a1)
{
    struct s_142e053a0_16 *v1;
    uint32_t v2;

    v1 = (struct s_142e053a0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (((uint8_t)v2 & 0x40) == 0) {
            v1->f0x180_32 = v2 | 0x40;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, 6);
            }
        }
    }
    return v1;
}

int32_t sub_142e05400(struct s_142e05400_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return v1;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    v6 = v5 >> 2;
    if (__builtin_expect(!!((int32_t)(uint32_t)(v5 >> 2) >= 0), 0)) {
        v7 = v1 - 1;
        if (v7 == (uint32_t)(v5 >> 2)) {
            v8 = v7;
        } else {
            v9 = *(uint32_u *)(v2 + ((uint64_t)v7 << 2));
            *(uint32_u *)(v2 + ((uint64_t)((uint32_t)(v5 >> 2) & 0x7fffffff) << 2)) = v9;
            v6 = a1->f0x4_32 - 1;
            v8 = v9;
        }
        a1->f0x4_32 = v6;
        return v8;
    }
    return v1;
}
