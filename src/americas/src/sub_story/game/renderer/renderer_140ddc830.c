#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

void sub_140ddc830(struct s_140ddc830_0 *a1, struct s_140ddc830_1 *a2, struct s_140ddc830_2 *a3, float a4)
{
    uint32_t v1, v9;
    struct s_140ddc830_32 *v2;
    void *v3;
    uint128_t v4;
    float v5, v6, v12;
    struct s_144f02e30_0 *v7;
    struct s_140ddc830_33 *v8;
    uint64_t v10;
    struct s_140ddc830_34 *v11;
    uint8_t local_a8[44];
    uint32_t local_7c;
    uint8_t local_78[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140ddc830_32 *)sub_1450b03f0(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x20_64;
        v4 = v_fsub32x4(*(uint128_t *)(v3 + 64), *(uint128_u *)(v3 + 48));
        a3->f0x1c4c_32 = (uint32_t)(v4 >> 64);
        a3->f0xac_f32 = f32_max_x86(as_f32((uint32_t)v4), 0.25f) + 0.2f;
    } else {
        if (__builtin_expect(!!(!(0.0f > a4)), 0)) {
            v5 = a4;
        } else {
            v6 = a2->f0xb0_f32;
            v5 = f32_max_x86(v6, a2->f0xb4_f32);
            if ((uint32_t)sub_140ddc9e0(v1) != 2) {
                v5 = v6;
            }
            v7 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
            if (v7 != NULL) {
                v8 = (struct s_140ddc830_33 *)sub_144f02e30(v7, 0);
                if (__builtin_expect(!!(v8 != NULL && (v8->f0x12e9_8 & 1) != 0), 0)) {
                    if ((uint32_t)sub_1410ec160(v8) == 0) {
                        v5 = f32_max_x86(v5, v8->f0x1240_f32);
                    }
                }
            }
            if (__builtin_expect(!!(!(v5 > 0.25f)), 1)) {
                local_7c = 0;
                v9 = (uint32_t)sub_14522cfb0(a1, local_78, 6);
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = 0;
                    for (;;) {
                        v11 = *(ptr_u *)(local_a8 + (v10 << 3) + 48);
                        if (v11 != NULL && v11->f0x30_8 == 3 && *(int32_u *)(v11->f0x20_64 + 456) >= 2) {
                            v12 = 0.5f;
                            break;
                        }
                        v10 = v10 + 1;
                        if (v9 == v10) {
                            v12 = 0.0f;
                            break;
                        }
                    }
                } else {
                    v12 = 0.0f;
                }
                sub_140ddca00(a1, &local_7c, 1);
                a3->f0xac_f32 = f32_max_x86(f32_max_x86(0.25f, v12), as_f32(local_7c));
                return;
            }
        }
        a3->f0xac_f32 = v5;
    }
    a3->f0xc8_8 = a3->f0xc8_8 | 2;
    return;
}

int32_t sub_140ddc9e0(uint32_t a1)
{
    struct s_140ddc9e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140ddc9e0_32 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xf0_32;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140ddca00(struct s_140ddca00_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_140ddca00_33 *v2;
    float v3, v7, v8, v11;
    uint64_t v4, v5, v9;
    struct s_140ddca00_34 *v6;
    struct s_140ddca00_35 *v10;
    uint8_t local_78[32];
    uint8_t local_58[48];

    *(uint32_u *)a2 = 0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140ddca00_33 *)sub_14522cfb0(a1, local_58, 6);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v2 != 0), 0)) {
            v3 = *(float_u *)a2;
            v4 = (uint32_t)(uint64_t)v2;
            if (__builtin_expect(!!(a3 == 0), 1)) {
                v5 = 0;
                for (;;) {
                    v2 = *(ptr_u *)(local_78 + (v5 << 3) + 32);
                    if (v2 != NULL) {
                        v6 = (struct s_140ddca00_34 *)sub_14038fb50(v2->f0x9c_32);
                        v2 = (struct s_140ddca00_33 *)sub_1408fe800(v6->f0x40_32, v6->f0x58_8);
                        if (v2 != NULL) {
                            v7 = f32_max_x86(v3, v2->f0xa4_f32);
                            *(float_u *)a2 = v7;
                            v3 = v7;
                        }
                    }
                    v5 = v5 + 1;
                    if (v4 == v5) {
                        v8 = v3;
                        return v8 > 0.0f;
                    }
                }
            }
            v9 = 0;
            for (;;) {
                v2 = *(ptr_u *)(local_78 + (v9 << 3) + 32);
                if (v2 != NULL && v2->f0x30_8 != 3) {
                    v10 = (struct s_140ddca00_35 *)sub_14038fb50(v2->f0x9c_32);
                    v2 = (struct s_140ddca00_33 *)sub_1408fe800(v10->f0x40_32, v10->f0x58_8);
                    if (__builtin_expect(!!(v2 != NULL), 0)) {
                        v11 = f32_max_x86(v3, v2->f0xa4_f32);
                        *(float_u *)a2 = v11;
                        v3 = v11;
                    }
                }
                v9 = v9 + 1;
                if (__builtin_expect(!!(v4 == v9), 1)) {
                    v8 = v3;
                    return v8 > 0.0f;
                }
            }
        }
        v8 = *(float_u *)a2;
        v1 = v8 > 0.0f;
    }
    return v1;
}
