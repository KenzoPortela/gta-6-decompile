#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/scene/scene_143828140.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"

uint64_t sub_140396330(struct s_140396330_0 *a1)
{
    uint8_t v1;
    struct s_140396330_33 *v2;
    void *v3, *v12, *v15, *v16;
    uint64_t v4, v11, v14, v17, v18, v19;
    int32_t v5, v6, v7, v8, v10, v13;
    bool v9, v20;
    uint8_t local_50[24];

    v1 = 1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(v2->f0x861_8 != 0), 0)) {
        v3 = NULL;
    } else {
        v4 = sub_145037ab0();
        v5 = *(uint32_u *)&g_147bbcc98;
        v6 = (uint32_t)v4 + 1;
        if (__builtin_expect(!!(v5 == v6), 0)) {
            v2 = (struct s_140396330_33 *)(uint64_t)v5;
            v3 = NULL;
        } else {
            v7 = v5;
            for (;;) {
                if (v7 == 0) {
                    v8 = atomic_cas32((uint64_t)&g_147bbcc98, 0, v6);
                    v9 = v8 == 0;
                    if (-v8 == 0) {
                        v1 = 0;
                        v3 = (void *)&g_147bbcc98;
                        v2 = (struct s_140396330_33 *)(v9 ? 0 : (uint64_t)v8);
                        break;
                    }
                }
                pause();
                v7 = *(uint32_u *)&g_147bbcc98;
            }
        }
    }
    v10 = *(uint32_u *)&g_147bbcc58;
    if (v10 != 0) {
        *(uint64_u *)local_50 = 0x1ffff;
        *(uint128_u *)&local_50[8] = 0;
        if ((((uint128_t)a1->f0x10_64 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)a1 ^ *(uint128_u *)local_50)) != 0) {
            v11 = sub_145232960(a1, 24);
            v12 = *(ptr_u *)&g_147bbcc60;
            v13 = v10 - 1;
            v14 = (uint32_t)v11 & v13;
            for (;;) {
                *(uint64_u *)local_50 = 0x1ffff;
                *(uint128_u *)&local_50[8] = 0;
                v2 = (struct s_140396330_33 *)(v14 << 5);
                v15 = v12 + (uint64_t)v2;
                v16 = v15 + 16;
                if ((((uint128_t)*(uint64_u *)v16 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)v15 ^ *(uint128_u *)local_50)) == 0) break;
                if ((((uint128_t)*(uint64_u *)v16 ^ (uint128_t)a1->f0x10_64) | (*(uint128_u *)v15 ^ *(uint128_u *)a1)) != 0) goto continue_1403964ed;
                if (v12 == NULL) {
                    v2 = (struct s_140396330_33 *)v15;
                    break;
                }
                ((void (*)(FD_ANYARGS))sub_140396d00)(v15,   &v2);
                break;
            continue_1403964ed:
                v14 = (uint32_t)(((uint64_t)v2 + 32) >> 5) & v13;
            }
        }
    }
    if (v1 == 0) {
        *(uint32_u *)v3 = 0;
    }
    if (a1 != NULL) {
        v17 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - *(uint32_u *)&g_147bbcc88) / *(uint32_u *)&g_147bbcc94) << 32;
        v18 = *(uint64_u *)&g_147bbcc80;
        for (;;) {
            a1->f0x0_16 = (uint16_t)(v18 >> 32);
            v19 = atomic_cas64((uint64_t)&g_147bbcc80, v18, (uint32_t)(v18 + 1) | (((v18 & 0xffff000000000000) | v17) + 0x1000000000000));
            v20 = v18 == v19;
            v2 = (struct s_140396330_33 *)(v20 ? v18 : v19);
            if (v18 != v19) {
                v18 = (uint64_t)v2;
            } else {
                break;
            }
        }
    }
    return (uint64_t)v2;
}

int8_t sub_140396510(struct s_140396510_0 *a1, uint32_t a2, struct s_140396510_2 *a3, uint128_t a4)
{
    struct s_140396510_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v13, v14, v15, v23, v24;
    float v3, v5, v11, v12, v20, v22;
    struct s_144e409c0_0 *v4;
    uint32_t v16, v18, v21, v27, v28;
    struct s_140396510_33 *v17;
    struct s_140396510_35 *v19;
    uint8_t v25;
    struct s_140396510_34 *v26;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140396510_32 *)sub_140396880(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x0_32 == 0), 0)) {
        return 0;
    }
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, &local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v2);
    v3 = v1->f0x8_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)v2) > v3 * v3), 0)) {
        local_98 = local_a8;
        if ((uint8_t)sub_144e75770(&local_98, 0.2f, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0.0f;
        v6 = 0;
    } else {
        sub_144e409c0(v4, &local_78);
        v6 = local_78;
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    if (__builtin_expect(!!(v5 > v1->f0x4_f32), 0)) {
        return 0;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), v1->f0x10_32, v1->f0x14_32);
    v14 = sub_144e8f130(*(uint32_u *)&g_14ab46358, v1->f0x18_32, v1->f0x1c_32);
    v15 = sub_144e8f130(a4, 0.0f, 1000.0f);
    v16 = a1->f0x9c_32;
    v17 = (struct s_140396510_33 *)sub_144e24640(v16);
    if (__builtin_expect(!!(v17 == NULL || (v17->f0x78d_8 & 0xa0) == 0), 0)) {
        v18 = 0;
    } else {
        v18 = 0x3f800000;
    }
    if (__builtin_expect(!!(v1->f0x20_8 == 1), 0)) {
        v19 = (struct s_140396510_35 *)sub_145056860(v16);
        v20 = as_f32((uint32_t)sub_144ec2d60(sub_144ec2d10(v16)));
        if (!(f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > 0.5f)) {
            v21 = 0;
        } else {
            v22 = v19->f0x68_f32;
            v21 = -(int32_t)(0.5f < v22) & ((uint32_t)-(int32_t)(v22 < 1.0f) & 0x3f800000);
        }
    } else {
        if (__builtin_expect(!!(a1->f0xfa_8 == 1), 0)) {
            if ((uint8_t)sub_143828140(v16) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(sub_144ec2d10(v16),   &v23);
                goto L_b12;
            }
        }
        v23 = sub_144ec2d60(sub_144ec2d10(v16));
    L_b12:
        v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = (uint32_t)sub_144e8f130(insert128(v24, as_u32(f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23))), 0, 32), 0.0f, 1.0f);
    }
    v25 = a1->f0x30_8;
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
    v27 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    a3->f0x0_32 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
    a3->f0x4_32 = 0;
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 69;
    v28 = v1->f0x0_32;
    a3->f0x18_32 = v28;
    a3->f0x20_64 = (uint64_t)a1;
    a3->f0x28_32 = 0xffffffff;
    a3->f0x2c_32 = v13;
    a3->f0x30_32 = v14;
    a3->f0x34_32 = v15;
    a3->f0x38_32 = v21;
    a3->f0x3c_32 = v18;
    a3->f0x40_32 = v1->f0xc_32;
    a3->f0x44_8 = 0;
    a3->f0x45_8 = (a1->f0xfa_8 & 0xfe) == 12;
    return 1;
}

uint64_t sub_140396880(uint32_t a1)
{
    return sub_140396890(a1);
}

uint64_t sub_140396890(uint32_t a1)
{
    int16_t v1;
    struct s_140396890_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d378;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d370;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140396890_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

int32_t sub_140396900(struct s_140396900_0 *a1, uint32_t a2, struct s_140396900_2 *a3, uint128_t a4)
{
    struct s_140396900_32 *v1;
    struct s_140396900_33 *v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v15, v16, v17, v21, v22;
    float v5, v7, v13, v14, v25, v26;
    struct s_144e409c0_0 *v6;
    uint32_t v18, v20, v23, v29;
    struct s_140396900_34 *v19;
    struct s_140396900_35 *v24;
    uint8_t v27;
    struct s_140396900_36 *v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_140396900_32 *)sub_14506c3d0(a1->f0x9c_32);
    v2 = (struct s_140396900_33 *)sub_140396c80(a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v1->f0xa2_16, 0x785a87be,   &v3);
    }
    if (v2->f0x4_f32 > as_f32((uint32_t)v3)) {
        return 0;
    }
    if (v2->f0x0_32 == 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, local_88);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_88, 0,   &v4);
    v5 = v2->f0xc_f32;
    if (as_f32((uint32_t)v4) > v5 * v5) {
        return 0;
    }
    v6 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0.0f;
        v8 = 0;
    } else {
        sub_144e409c0(v6, &local_98);
        v8 = local_98;
        v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    if (v7 > v2->f0x8_f32) {
        return 0;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32), v2->f0x14_32, v2->f0x18_32);
    v16 = sub_144e8f130(*(uint32_u *)&g_14ab46358, v2->f0x1c_32, v2->f0x20_32);
    v17 = sub_144e8f130(a4, 0.0f, 1000.0f);
    v18 = a1->f0x9c_32;
    v19 = (struct s_140396900_34 *)sub_144e24640(v18);
    if (v19 == NULL || (v19->f0x78d_8 & 0xa0) == 0) {
        v20 = 0;
    } else {
        v20 = 0x3f800000;
    }
    if (v2->f0x24_8 != 1) {
        if (a1->f0xfa_8 == 1) {
            if ((uint8_t)sub_143828140(v18) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(sub_144ec2d10(v18),   &v21);
                goto L_b23;
            }
        }
        v21 = sub_144ec2d60(sub_144ec2d10(v18));
    L_b23:
        v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = (uint32_t)sub_144e8f130(insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v21))), 0, 32), 0.0f, 1.0f);
    } else {
        v24 = (struct s_140396900_35 *)sub_145056860(v18);
        v25 = as_f32((uint32_t)sub_144ec2d60(sub_144ec2d10(v18)));
        if (!(f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) > 0.5f)) {
            v23 = 0;
        } else {
            v26 = v24->f0x68_f32;
            v23 = -(int32_t)(0.5f < v26) & ((uint32_t)-(int32_t)(v26 < 1.0f) & 0x3f800000);
        }
    }
    v27 = a1->f0x30_8;
    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
    v29 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    a3->f0x0_32 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    a3->f0x4_32 = 0;
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 149;
    a3->f0x18_32 = v2->f0x0_32;
    a3->f0x20_64 = (uint64_t)a1;
    a3->f0x28_32 = 0xffffffff;
    a3->f0x2c_32 = v15;
    a3->f0x30_32 = v16;
    a3->f0x34_32 = v17;
    a3->f0x38_32 = v23;
    a3->f0x3c_32 = v20;
    a3->f0x40_32 = v2->f0x10_32;
    a3->f0x44_8 = 0;
    a3->f0x45_8 = (a1->f0xfa_8 & 0xfe) == 12;
    return ((uint64_t)v18 & 0xffffffffffffff00) | 1;
}

uint64_t sub_140396c80(uint32_t a1)
{
    return sub_140396c90(a1);
}

uint64_t sub_140396c90(uint32_t a1)
{
    int16_t v1;
    struct s_140396c90_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d438;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d430;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140396c90_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140396d00(struct s_140396d00_0 *a1)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v3;
    int64_t v4, v7;
    struct s_140396d00_0 *v6;
    uint8_t local_60[24];

    v2 = *(uint32_u *)&g_147bbcc58;
    v1 = *(uint64_u *)&g_147bbcc60;
    v3 = v2 - 1;
    v4 = (uint32_t)(((uint64_t)a1 - v1 + 32) >> 5) & v3;
    for (;;) {
        *(uint64_u *)local_60 = 0x1ffff;
        *(uint128_u *)&local_60[8] = 0;
        v5 = v4 << 5;
        v6 = (struct s_140396d00_0 *)(v1 + v5);
        if ((((uint128_t)*(uint64_u *)((void *)v6 + 16) ^ (uint128_t)*(uint64_u *)&local_60[16]) | (*(uint128_u *)v6 ^ *(uint128_u *)local_60)) == 0) break;
        v7 = (uint32_t)sub_145232960(v6, 24) & v3;
        v8 = (v7 << 5) + v1;
        if ((uint32_t)(((((uint64_t)a1 < v8 ? (uint64_t)v2 : 0) << 5) + (uint64_t)a1 - v8) >> 5) < (uint32_t)((((v4 < v7 ? (uint64_t)v2 : 0) << 5) + (uint64_t)v6 - v8) >> 5)) {
            *(v256_u *)a1 = *(v256_u *)v6;
            a1 = v6;
        }
        v4 = v3 & (uint32_t)((v5 + 32) >> 5);
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0x14_32 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    *(uint32_u *)&g_147bbcc5c = *(uint32_u *)&g_147bbcc5c - 1;
    return;
}
