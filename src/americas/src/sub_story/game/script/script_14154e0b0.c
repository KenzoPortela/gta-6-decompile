#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/peds/peds_14050e480.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/system/system_14146f050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

void sub_14154e0b0(struct s_14154e0b0_0 *a1, struct s_14154e0b0_1 *a2, struct s_14154e0b0_2 *a3, struct s_14154e0b0_3 *a4)
{
    float v1, v5, v10, v12, v13, v15;
    struct s_14154e0b0_32 *v2;
    uint64_t v3;
    struct s_14154e0b0_33 *v4, *v14;
    void *v6;
    uint128_t v7, v8, v9;
    uint32_t v11;
    uint8_t v16;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[20];
    uint8_t local_88[36];

    v1 = a1->f0x4358_f32;
    v2 = (struct s_14154e0b0_32 *)a1->f0x4288_64;
    if (v2 != NULL) {
        v3 = sub_144de7c70(v2->f0x60_32);
    } else {
        v3 = 0;
    }
    v4 = (struct s_14154e0b0_33 *)a2->f0x20_64;
    if (v3 == (uint64_t)v4) {
        v5 = v1 * a1->f0x435c_f32;
    } else {
        v5 = v1;
    }
    if (v3 == 0) {
        v5 = v1;
    }
    if (v4 != NULL && v4->f0x30_8 == 3) {
        if ((uint8_t)sub_145226d60(v4->f0x9c_32) != 0) {
            v5 = v5 * a1->f0x4360_f32;
        }
    }
    v6 = (void *)a1 + 0x44a0;
    local_b8 = *(uint128_t *)v6;
    *(uint128_t *)local_a8 = *(uint128_t *)((void *)a2 + 48);
    *(float_u *)&local_a8[16] = v5;
    v7 = sub_14154e300(&local_b8);
    if ((a2->f0x14_8 & 0x20) != 0) {
        *(uint128_t *)local_88 = *(uint128_t *)((void *)a1 + 0x44b0);
        *(uint128_t *)&local_88[16] = *(uint128_t *)((void *)a2 + 64);
        *(float_u *)&local_88[32] = v5;
        v8 = sub_14154e300(local_88);
        v9 = insert128(v8, as_u32((as_f32((uint32_t)v8) + as_f32((uint32_t)v7)) * 0.5f), 0, 32);
    } else {
        v9 = v7;
    }
    if (a3 == NULL) {
        v10 = 1.0f;
    } else if ((uint8_t)sub_144e72530(a3->f0x9c_32) != 0) {
        if ((uint8_t)sub_1450a0e20(a3, a1->f0x4260_64) == 0) {
            v10 = 1.0f;
        } else {
            v11 = (uint32_t)sub_1401e76d0(*(uint32_u *)(a1->f0x4260_64 + 156), a3);
            if (v11 == 4 || v11 == 1) {
                v12 = *(float_u *)&g_148765a98;
                v13 = v12 * as_f32((uint32_t)as_u128(powf(v9, *(uint32_u *)&g_148765a9c)));
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v12, v13))));
            } else {
                v10 = 1.0f;
            }
        }
    } else {
        v10 = 1.0f;
    }
    if ((a2->f0x1a_8 & 0x20) != 0) {
        v14 = (struct s_14154e0b0_33 *)a2->f0x20_64;
        if (v14 == NULL) {
            v15 = as_f32((uint32_t)v9);
        } else {
            v16 = v14->f0x30_8;
            if (v16 == 4 || v16 == 2) {
                local_b8 = *(uint128_t *)v6;
                local_c8 = *(uint128_t *)((void *)v14 + 112);
                sub_144dc3790(&local_c8, local_a8);
                v15 = (as_f32((uint32_t)sub_14154e300(&local_b8)) + as_f32((uint32_t)v7)) * 0.5f;
            } else {
                v15 = as_f32((uint32_t)v9);
            }
        }
    } else {
        v15 = as_f32((uint32_t)v9);
    }
    a4->f0x4_f32 = v10 * (v15 * as_f32((uint32_t)sub_14154e390(a1, a2)));
    return;
}

float sub_14154e300(struct s_14154e300_0 *a1)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    if (1.0f >= as_f32((uint32_t)v6)) {
        return 1.0f;
    }
    return powf(v6, (uint128_t)a1->f0x20_32 ^ u128(0x8000000080000000, 0x8000000080000000));
}

float sub_14154e390(struct s_14154e390_0 *a1, struct s_14154e390_1 *a2)
{
    float v1, v5, v7, v11, v12, v13, v14, v15;
    uint16_t v2;
    struct s_14154e390_32 *v3;
    uint32_t v4;
    uint128_t v6, v8, v9, v10;

    v1 = a1->f0x434c_f32;
    v2 = a2->f0x14_32;
    if (a1->f0x4381_8 == 1) {
        v3 = (struct s_14154e390_32 *)a2->f0x20_64;
        if (v3 != NULL && v3->f0x30_8 == 3) {
            if (__builtin_expect(!!((uint8_t)sub_14146f050(*(uint32_u *)(a2->f0x0_64 + 156), v3) != 0), 0)) {
                return v1 * 0.75f;
            }
            v4 = v3->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e72580(v4) == 0), 1)) {
                if ((uint8_t)sub_14154e540(a2->f0x0_64, v4) != 0) {
                    return v1 * 0.75f;
                }
            }
        }
    }
    if ((v2 >> 12) & 1) {
        return v1;
    }
    v5 = *(float_u *)&g_148765a2c;
    v6 = *(uint64_u *)&g_148765a30;
    if (a1->f0x4388_8 == 1 && a1->f0x4381_8 == 1) {
        v6 = *(uint64_u *)&g_148765a3c;
        v5 = *(float_u *)&g_148765a38;
    }
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) - as_f32((uint32_t)v6);
    if (v7 != 0.0f) {
        v8 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)((void *)a1 + 0x44a0));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) - as_f32((uint32_t)v6);
        if (v13 != 0.0f) {
            v14 = v13 / v7;
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
        } else {
            v15 = 0.0f;
        }
    } else {
        v15 = 0.0f;
    }
    return f32_fma(v15, 1.0f - v5, v5) * a1->f0x434c_f32;
}

int8_t sub_14154e540(struct s_14154e540_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = sub_144dd7510(a1->f0x9c_32);
    v2 = sub_144dd7510(a2);
    if (__builtin_expect(!!(v1 != v2), 1)) {
        return 0;
    }
    if (v1 != 0 && v2 != 0) {
        v3 = sub_14050e480(a1, 0);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}
