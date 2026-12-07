#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_141830d00.h"
#include "americas/src/sub_story/game/camera/camera_142f8e380.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_141830580(struct class_1463c9130 *a1, void *a2, struct s_141830580_2 *a3)
{
    uint32_t v1, v6, v7, v9;
    uint8_t v2, v12, v17;
    uint128_t v3, v13, v18;
    struct s_141830580_33 *v4;
    struct s_141830580_32 *v5;
    void *v8;
    uint64_t v10, v14;
    uint16_t v11;
    struct s_141830580_35 *v15;
    float v16, v19, v20;
    uint128_t local_d8;
    uint8_t local_c8[53];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
            v3 = 0;
            v4 = NULL;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v2 = 0;
                v3 = 0;
                v4 = NULL;
            } else {
                v4 = (struct s_141830580_33 *)sub_144fbbe70(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
                if (v4 == NULL) {
                    v2 = 0;
                    v3 = 0;
                    v4 = NULL;
                } else {
                    v2 = 1;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4->f0x40_64 + 228),   &v3);
                }
            }
        }
    }
    v9 = a3->f0x9c_32;
    v10 = sub_1418308a0(v9);
    v11 = a1->f0x500_32;
    v12 = !((v11 >> 12) & 1) & (uint8_t)v10;
    if (__builtin_expect(!!(((uint8_t)v11 & 1) != 0), 0)) {
        if (v12 == 0) {
            v13 = 0x42700000;
            v14 = 0;
        } else {
            v13 = 0x42700000;
            v14 = sub_14527f5c0(a3, 1, 0, 1);
        }
    } else {
        v15 = (struct s_141830580_35 *)sub_1418308b0(a1);
        if (__builtin_expect(!!(v15 == NULL || a1->f0x368_64 == 0), 0)) {
            *(uint8_t *)a2 = 0;
            return;
        }
        local_78 = *(uint128_t *)((void *)a1 + 768);
        local_88 = a3->f0x50_64;
        v13 = sub_141830a00(v15, &local_88, v9, &local_78);
        v16 = v15->f0x1c_f32;
        if (__builtin_expect(!!(v16 > 0.0f), 1)) {
            if ((v15->f0x24_8 & 0x10) != 0) {
                v17 = (a1->f0x4f9_8 & 2) >> 1;
            } else {
                v17 = 1;
            }
            if ((v2 & v17) == 1) {
                v18 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v3));
                if (v19 > 0.0f) {
                    v20 = f32_fma(v16 - as_f32((uint32_t)v13), v19, as_f32((uint32_t)v13));
                    if (v16 > as_f32((uint32_t)v13)) {
                        v13 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v13)), 0, 32), v13, (uint128_t)as_u32(f32_min_x86(v16, v20)));
                    } else {
                        v13 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v20 < v16), 0, 32), (uint128_t)as_u32(v16), insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v20)), 0, 32));
                    }
                }
            }
        }
        if (__builtin_expect(!!(v12 != 0), 0)) {
            if ((uint8_t)sub_1430b4500(a1, a3, v3, v13) != 0) {
                *(uint8_t *)a2 = 2;
                return;
            }
            v14 = sub_14527f5c0(a3, 1, 0, 1);
        } else {
            v14 = 0;
        }
    }
    *(uint8_t *)&local_c8[52] = v14;
    *(uint32_u *)&local_c8[32] = v13;
    *(uint32_u *)&local_c8[48] = v3;
    if (__builtin_expect(!!((a1->f0x504_8 & 0x10) != 0), 0)) {
        sub_141083330(&local_d8, a3, 1);
    } else {
        sub_141124c20(&local_d8, a3);
    }
    *(uint128_t *)local_c8 = local_d8;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_142f8e380(&local_d8, a3);
    } else {
        local_d8 = 0;
    }
    *(uint128_t *)&local_c8[16] = local_d8;
    *(ptr_u *)&local_c8[40] = v4;
    if (__builtin_expect(!!((a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
        sub_141830af0(a1, a2, a3);
        return;
    }
    sub_1430b4620(a1, a2, local_c8);
    return;
}

int8_t sub_1418308a0(uint32_t a1)
{
    return sub_1452cd3a0(a1);
}

uint64_t sub_1418308b0(struct class_1463c9130 *a1)
{
    struct s_1418308b0_32 *v1;
    uint32_t v2;
    struct s_1418308b0_33 *v3;

    v1 = (struct s_1418308b0_32 *)sub_141667fe0(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    v3 = (struct s_1418308b0_33 *)sub_141830900(a1->f0x404_32);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 != 0)) == 0), 0)) {
        v2 = v3->f0x94_32;
    }
    return sub_141830920(v2);
}

uint64_t sub_141830900(uint32_t a1)
{
    return sub_141830910(a1);
}

uint64_t sub_141830910(uint32_t a1)
{
    return sub_141830990(a1);
}

uint64_t sub_141830920(uint32_t a1)
{
    int16_t v1;
    struct s_141830920_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_147f05740;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147f05738;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141830920_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void *sub_141830990(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f05698;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f05690;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 224;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v4 = v4 + 224 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 224 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}

float sub_141830a00(struct s_141830a00_0 *a1, void *a2, uint32_t a3, struct s_141830a00_3 *a4)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    float v6, v7, v9, v10, v11;
    uint32_t v8;
    uint64_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = sub_144d9f7c0(a3);
    if (v2 != 0) {
        sub_144fb81a0(sub_144ecfea0(v2), &local_38, 1);
        v1 = local_38;
    }
    a4->f0x8_32 = 0;
    v3 = v_fmul32x4((uint128_t)a4->f0x0_64, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
    v7 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v6)), 0, 32)));
    if (__builtin_expect(!!(!(v7 > 0.0f)), 0)) {
        v8 = a1->f0x14_32;
    } else {
        v9 = a1->f0x10_f32;
        v10 = a1->f0x14_f32;
        v11 = f32_fma(v7, v9 - v10, v10);
        if (__builtin_expect(!!(!(v9 > v10)), 0)) {
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v10, v11)));
        } else {
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v10), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(v9, v11)));
        }
    }
    return as_f32(v8);
}

void sub_141830af0(struct class_1463c9130 *a1, void *a2, struct s_141830af0_2 *a3)
{
    struct s_140079270_0 *v1;
    uint32_t v2, v4, v5;
    struct s_141830af0_32 *v3;
    void *v6, *v7;
    struct s_141830af0_33 *v8;
    uint128_t v9, v10, v15, v16;
    float v11, v12, v13, v14, v17;
    bool v18;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if ((int8_t)a1->f0x4fa_8 < 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if ((a1->f0x500_8 & 4) != 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if ((uint8_t)sub_141830d00(a3, v1, ((uint64_t)a3 & 0xffffffffffffff00) | 1) != 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v2 = a1->f0x378_32;
    if (v2 == 0x1ffff) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v4 = v2 & 0x1ffff;
    v3 = *(ptr_u *)&g_14abbe2e8;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        *(uint8_t *)a2 = 1;
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = (struct s_141830af0_33 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        *(uint8_t *)a2 = 1;
        return;
    }
    local_5c = 0;
    if ((uint8_t)sub_145218c40(v8, &local_5c, 1) == 0) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v9 = *(uint16_u *)(v8->f0x40_64 + 228);
    __unknown("unlifted vcvtph2ps",   v9,   &v10);
    v11 = as_f32(local_5c);
    v12 = v11 - as_f32((uint32_t)v10);
    v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v10)), 0)) {
        v14 = as_f32((uint32_t)v10 ^ 0x80000000);
    } else {
        v14 = as_f32((uint32_t)v10);
    }
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), v14) * 0.01f >= v13)), 0)) {
        __unknown("unlifted vcvtph2ps",   v9,   &v15);
        if (!(as_f32((uint32_t)v15) > 1.0f)) {
            __unknown("unlifted vcvtph2ps",   v9,   &v16);
            if (!(-1.0f > as_f32((uint32_t)v16))) {
                v17 = as_f32((uint32_t)v10);
            } else {
                v17 = -0.99f;
            }
        } else {
            v17 = 0.99f;
        }
        if ((uint8_t)!(v17 > v11) == (a1->f0x4fa_8 & 4) >> 2) {
            *(uint8_t *)a2 = 0;
            return;
        }
    }
    v18 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v18) {
        local_58 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_58, local_48);
        if ((uint8_t)sub_141668dd0(local_48, v7, 0.0, 1) != 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
    }
    *(uint8_t *)a2 = 1;
    return;
}
