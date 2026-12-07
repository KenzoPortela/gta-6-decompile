#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/peds/peds_143479bd0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456cac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0890.h"

void sub_1457c8470(struct class_14640ee90 *a1, void *a2)
{
    uint8_t local_48[40];

    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_48[36] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    *(ptr_u *)&local_48[16] = a2;
    *(uint64_u *)&local_48[24] = sub_144dd0bd0(a1->f0x368_32);
    *(uint32_u *)&local_48[32] = (uint32_t)sub_1457c90a0(a1);
    if (__builtin_expect(!!(a1->f0x3f0_f32 > 0.0f), 0)) {
        if (a1->f0x3f4_f32 > 0.0f) {
            sub_141888bc0(a1, local_48);
        }
    }
    sub_1457c8990(((struct s_1457c8990_0 *)(local_48)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 592)));
    return;
}

void sub_1457c8540(struct class_14640ee90 *a1, struct s_1457c8540_1 *a2)
{
    int32_t v1;
    float v2, v9, v10, v11;
    struct s_1457c8540_32 *v3;
    struct s_1457c8540_33 *v4;
    void *v5, *v13, *v14, *v15;
    uint128_t v6, v7, v8, v12;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[52];

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x448_32 = v1;
    a1->f0x44c_32 = 200;
    a1->f0x450_8 = 1;
    v2 = a1->f0x418_f32;
    a1->f0x454_32 = v1;
    a1->f0x458_32 = f32_to_i64_trunc(v2 * 1000.0f);
    a1->f0x45c_8 = 1;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1457c8790)(a1, a2, __noarg)   == 0) {
        v3 = (struct s_1457c8540_32 *)sub_144dd79f0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1457c8540_33 *)v3->f0x11e8_64;
            if (v4 != NULL) {
                v4->f0x28e6_8 = v4->f0x28e6_8 | 0x10;
            }
        }
    } else {
        ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_188))->ctor(1000, 0);
        if ((a1->f0x350_32 & 0x7f) != 4) {
            v5 = ((char *)((void *)a1)) + 800;
            local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_1b8, &local_198);
            sub_144ff9ee0(((struct class_1464029b0 *)(v5)), &local_1a8, 0);
            v6 = v_fsub32x4(local_198, local_1a8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, 0,   &v12);
            *(float_u *)&local_188[48] = f32_max_x86(0.35f, f32_fma(as_f32((uint32_t)v12), -2.0f, v11));
        }
        sub_1457c8910(((struct class_1465f5630 *)(a1)), ((struct s_140fc4060_1 *)(local_188)));
        v13 = (void *)sub_144d9f7c0(a2->f0x9c_32);
        if (v13 != NULL) {
            sub_14004f4b0(v13);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1457c8750(a1) != 0), 0)) {
        v14 = (void *)sub_144d9f7c0(a2->f0x9c_32);
        if (v14 != NULL) {
            sub_140735d90(v14);
        }
    }
    sub_1457c8810(a1);
    if ((uint8_t)sub_14188ada0(a1) == 0) {
        v15 = (void *)sub_144d9f7c0(a2->f0x9c_32);
        if (v15 != NULL) {
            sub_14004f4b0(v15);
        }
    }
    return;
}

int8_t sub_1457c8750(struct class_14640ee90 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14181fb30(a1);
    v2 = 1;
    if ((uint8_t)v1 == 0 && a1->f0x679_8 == 0 && a1->f0x67a_8 == 0) {
        v2 = a1->f0x67b_8;
    }
    return v2;
}

int32_t sub_1457c8790(struct class_14640ee90 *a1, struct s_1457c8790_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x68_32 == 0) {
        return v1;
    }
    if (a1->f0x20_64 == 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!(a1->f0x5fc_8 == 0), 0)) {
        if ((uint8_t)sub_144e72530(v2) == 0) {
            return v1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14181fb30(a1) != 0 || a1->f0x679_8 != 0 || a1->f0x67a_8 != 0 || a1->f0x67b_8 != 0) {
        return v1;
    }
    return 0;
}

void sub_1457c8810(struct class_14640ee90 *a1)
{
    uint32_t v1, v3, v8;
    struct s_1457c8810_32 *v2;
    uint64_t v4, v5, v7, v10;
    struct s_1457c8810_33 *v6;
    int32_t v9;

    v1 = a1->f0x368_32;
    v2 = (struct s_1457c8810_32 *)sub_144f200a0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14527f5c0(sub_144f200a0(v1), 0, 0, 1) != 0), 0)) {
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v5;
                v3 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.0045776367f) + 850;
                a1->f0x680_32 = v3;
                return;
            }
        }
        v6 = (struct s_1457c8810_33 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
        if (v6 == NULL) {
            return;
        }
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = v6->f0x5b0_32;
        v9 = v6->f0x5b4_32 - v8;
        v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v3 = f32_to_i32_trunc((float)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff)) + v8;
    }
    a1->f0x680_32 = v3;
    return;
}

void sub_1457c8910(struct class_1465f5630 *a1, struct s_140fc4060_1 *a2)
{
    void *v1;
    uint8_t local_380[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
        ((struct class_14641c458 *)(local_380))->sub_140fc4060(a2);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_1457c8990(struct s_1457c8990_0 *a1, struct s_1457c8990_1 *a2)
{
    uint128_t v1, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v23, v26, v27;
    struct s_144e40a00_0 *v2;
    struct s_1457c8990_33 *v3;
    uint32_t v4, v6, v29;
    struct s_144e40a00_0 *v5;
    float v8, v13, v18, v21, v22, v24, v25;
    uint64_t v28;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x18_64 + 156));
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = 0;
        } else {
            sub_144e40a00(v2, &local_78);
            v1 = local_78;
        }
    }
    v3 = (struct s_1457c8990_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_144e40a00_0 *)sub_144e63d10(v4);
    if (v5 == NULL) {
        v6 = v4;
        v7 = 0;
        v8 = 0.0f;
    } else {
        sub_144e40a00(v5, &local_88);
        v9 = local_88;
        v3 = (struct s_1457c8990_33 *)a1->f0x10_64;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32(rsqrtss((uint32_t)v12));
        v14 = *(uint128_t *)(((char *)((void *)v5)) + 2096);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v6 = v3->f0x9c_32;
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
    }
    v19 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    sub_1457c8c20(((struct s_1457c8c20_0 *)(a2)), ((struct class_1463e5de0 *)(v3->f0x20_64)), v6, v23);
    v24 = as_f32((uint32_t)sub_1457c8c00(((struct s_14001b8c0_0 *)(a2)), a1->f0x20_32, as_f32((uint32_t)v23) - as_f32((uint32_t)v7), 0.0f));
    a2->f0x78_f32 = v24;
    v25 = as_f32((uint32_t)v7) - v8 + v24;
    v26 = ~insert128(v7, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x43c80000, as_u32(f32_min_x86(400.0f, v25)), 0, 32);
    a2->f0x74_32 = v26;
    ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(*(uint32_u *)(a1->f0x10_64 + 156), v26, 0,   &v27);
    a2->f0x90_32 = v27;
    a2->f0x94_32 = v27;
    sub_1457c9380(((struct s_1401af390_1 *)(a1->f0x10_64)), a2, 0);
    v28 = sub_140a422f0(a2->f0x94_32);
    v29 = a2->f0x74_32;
    a2->f0x84_32 = 2;
    a2->f0x7c_32 = v29;
    a2->f0x88_32 = (uint8_t)v28;
    return;
}

float sub_1457c8c00(struct s_1457c8c00_0 *a1, float a2, float a3, float a4)
{
    return f32_fma(a3, a1->f0x8_f32, f32_fma(a4, a1->f0x4_f32, a2 * a1->f0x0_f32));
}

void sub_1457c8c20(struct s_1457c8c20_0 *a1, struct s_1457c8c20_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v13, v16, v17;
    uint128_t v5, v6, v7, v10;
    float v8, v9;
    struct s_1457c8c20_32 *v11, *v15;
    bool v12;
    void *v14, *v19;
    uint32_t v18;

    v1 = a3;
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(a3) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = 2 - (uint32_t)(uint8_t)sub_144ead9e0(a2->f0x264_32);
    }
    if (v2 >= *(uint32_u *)&g_149e410f0) {
        return;
    }
    v3 = (uint64_t)v2 * 152;
    v4 = v3 + (uint64_t)&g_149e40f28;
    v5 = *(uint128_t *)(sub_144e63d10(a3) + 2096);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(v1, insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)), 0.0f)), 0, 32), 0,   &v10);
    v11 = (struct s_1457c8c20_32 *)a1->f0x10_64;
    v12 = v11 != NULL;
    if (__builtin_expect(!!(v12), 0)) {
        v13 = v11->f0x0_32;
        if (v13 < *(uint32_u *)(g_149e40f78 + v3)) {
            v14 = (void *)(v4 + (uint64_t)v13 * 20);
            if (as_f32((uint32_t)v10) >= *(float_u *)(((char *)(v14)) + 12) && *(float_u *)(((char *)(v14)) + 16) > as_f32((uint32_t)v10)) {
                v15 = v11;
                sub_1457c8db0(((struct s_14001b020_1 *)(a1)), ((struct s_1411ca900_32 *)(v15))); return;
            }
        }
    }
    v16 = *(uint32_u *)(g_149e40fbc + v3);
    v17 = v16 + 1;
    v15 = ((struct s_14006aff0_33 *)(((char *)((void *)&g_149e40f7c)) + (v3 + ((uint64_t)v16 << 4))));
    for (;;) {
        v18 = v17 - 1;
        if (v18 < 1) break;
        v15 = ((struct s_14006aff0_33 *)(((char *)((void *)v15)) - 16));
        v19 = (void *)(v4 + (uint64_t)v15->f0x0_32 * 20);
        if (as_f32((uint32_t)v10) >= *(float_u *)(((char *)(v19)) + 4) && *(float_u *)(((char *)(v19)) + 8) > as_f32((uint32_t)v10)) {
            a1->f0x10_64 = (uint64_t)v15;
            sub_1457c8db0(((struct s_14001b020_1 *)(a1)), ((struct s_1411ca900_32 *)(v15))); return;
        }
        v17 = v18;
    }
    if (v12) {
        v15 = v11;
        sub_1457c8db0(((struct s_14001b020_1 *)(a1)), ((struct s_1411ca900_32 *)(v15))); return;
    }
    return;
}

void sub_1457c8db0(struct s_1457c8db0_0 *a1, struct s_1457c8db0_1 *a2)
{
    a1->f0x0_64 = a2->f0x4_64;
    a1->f0x8_32 = a2->f0xc_32;
    return;
}

int32_t sub_1457c8dd0(struct class_14640ee90 *a1)
{
    uint128_t v1, v3, v4, v12;
    struct s_1457c8dd0_32 *v2;
    struct s_1457c8dd0_33 *v5;
    uint32_t v6, v9, v14, v18;
    uint64_t v7, v13, v16, v17, v19, v20;
    int32_t v8;
    struct s_1457c8dd0_34 *v10;
    struct s_1457c8dd0_35 *v11;
    float v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x684_8 = 0;
    if (__builtin_expect(!!(a1->f0x608_8 != 1), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    if (a1->f0x678_8 == 1) {
        if (0.2f > a1->f0xd4_f32) {
            return 0;
        }
    }
    if ((uint8_t)sub_1457d0a50(a1) != 0 || a1->f0x67b_8 != 0) {
        return 0;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v1);
    if (as_f32((uint32_t)v1) > 2.0f) {
        return 0;
    }
    v2 = (struct s_1457c8dd0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14347c460(v2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(v2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v2, 0,   &v3);
    if (as_f32((uint32_t)v3) >= 1.501f) {
        return 0;
    }
    if ((uint8_t)sub_141820700(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x368_32))), 3) != 0) {
        return 0;
    }
    a1->f0x684_8 = 1;
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_58, 0);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = (struct s_1457c8dd0_33 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (v5 == NULL) {
        v6 = a1->f0x688_32;
        if (v6 == 0) {
            return 0;
        }
        v7 = v6;
    } else {
        v8 = v5->f0x59c_32;
        if (v8 < 1) {
            return 0;
        }
        v9 = a1->f0x688_32;
        if (v9 == 0) {
            v10 = (struct s_1457c8dd0_34 *)sub_144f200a0(a1->f0x368_32);
            if (v10 != NULL) {
                v11 = (struct s_1457c8dd0_35 *)sub_144d9f7c0(v10->f0x9c_32);
                if (v11 != NULL) {
                    if (v11->f0x1630_f32 > 1.0f) {
                        a1->f0x68c_32 = 0;
                        return 0;
                    }
                }
            }
            if ((uint32_t)sub_144dc06c0(a1->f0x708_32) <= 2999) {
                a1->f0x68c_32 = 0;
                return 0;
            }
            v12 = v_fmul32x4(v4, v4);
            a1->f0x688_32 = *(uint32_u *)&g_14abbef40;
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = v5->f0x5a0_32;
            v15 = (float)(int32_t)(v5->f0x5a4_32 - v14) * 3.0517578e-5f;
            v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            a1->f0x68c_32 = f32_to_i32_trunc(v15 * (float)(int32_t)((uint32_t)v16 & 0x7fff)) + v14;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 1.8225001f) {
                v17 = 0;
            } else {
                if (a1->f0x678_8 != 1) {
                    return 1;
                }
                v17 = 1;
            }
            v18 = v5->f0x598_32;
            v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v19;
            a1->f0x68c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.0517578e-5f * (float)(int32_t)(v8 - v18)) + v18;
            return (v17 & 0xffffffffffffff00) | 1;
        }
        v7 = v9;
    }
    v20 = sub_144dc06c0(v7);
    if (__builtin_expect(!!((uint32_t)v20 < a1->f0x68c_32), 0)) {
        return 1;
    }
    a1->f0x684_8 = 0;
    a1->f0x688_64 = 0;
    return 0;
}

uint128_t sub_1457c90a0(struct class_14640ee90 *a1)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v20;
    float v32, v33;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((char *)((void *)a1)) + 800;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(a1->f0x5c8_8 == 1), 0)) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x5f6_8) == 0) {
                local_a8 = *(uint128_t *)(((char *)(v3)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_88);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                sub_141888bc0(a1, &local_c8);
                if ((a1->f0x350_32 & 0x7f) != 4) {
                    v9 = *(uint128_t *)(sub_144dd0bd0(a1->f0x368_32) + 80);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = local_c8;
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = rsqrtps(v17);
                    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9));
                    v20 = __clobbered_rdx;
                } else {
                    v21 = local_c8;
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
                    v20 = (uint64_t)&local_c8;
                }
                v26 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v2 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7), v_fmuladd32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v7, v_fmul32x4(v8, v8)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0xc1700000c1700000, 0xc1700000c1700000)), u128(0xc1700000c1700000, 0xc1700000c1700000)));
                if (a1->f0x5d0_8 == 1) {
                    if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (v20 & 0xffffffffffffff00) | 1) != 0) {
                        v28 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
                        return insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v2))), 0, 32);
                    }
                }
                return v2;
            }
        }
        local_b8 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_b8, &local_c8);
        v29 = local_c8;
        sub_144ff9ee0(((struct class_1464029b0 *)(v1)), &local_98, 0);
        v30 = v_fsub32x4(local_98, v29);
        v31 = v_fmul32x4(v30, v30);
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v33 = as_f32(rsqrtss(as_u32(v32)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
    }
    return v2;
}

uint64_t sub_1457c9380(struct s_1457c9380_0 *a1, struct s_1457c9380_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v11, v12, v13, v15, v17, v19, v20, v21, v22, v24, v26;
    float v2, v7, v8, v9, v10, v14, v16, v18, v23, v25, v29, v30;
    uint64_t v3, v27;
    struct s_1457c9380_38 *v6;
    uint128_t v28;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];

    v1 = a1->f0x9c_32;
    v2 = *(float_u *)(((char *)(sub_144d9f7c0(v1))) + 5280);
    v3 = sub_140a422f0(v2);
    v4 = v3;
    sub_1457c9680(((struct s_140005030_32 *)(local_78)), (uint8_t)v3);
    sub_1456cac60(((struct s_140005030_32 *)(local_80)), v1, (uint8_t)v3);
    v5 = a1->f0x9c_32;
    *(ptr_u *)&local_98[16] = a1;
    v6 = (struct s_1457c9380_38 *)sub_1457c96c0(&local_9c, &local_a0, v5, (uint8_t)v3, a3);
    v7 = a2->f0x90_f32;
    v8 = *(float_u *)local_78;
    *(ptr_u *)&local_98[8] = a2;
    if (__builtin_expect(!!(!(v8 > v7) && !(v7 > *(float_u *)&local_78[4])), 0)) {
        return (uint64_t)v6;
    }
    v9 = *(float_u *)(*(uint64_u *)&local_98[8] + 116);
    if (__builtin_expect(!!(!(v7 > v2)), 0)) {
        v10 = *(float_u *)local_80;
        v11 = v_fcmp_olt32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v9)) | v_fcmp_olt32x4((uint128_t)local_9c, (uint128_t)as_u32(v9 / f32_max_x86(v10, 0.1f)));
        v6 = (struct s_1457c9380_38 *)(uint64_t)v11;
        if ((uint8_t)v3 != 0) {
            if (((uint8_t)v11 & 1) == 0) {
                v12 = v5;
                for (;;) {
                    v13 = v4 - 1;
                    sub_1456cac60(((struct s_140005030_32 *)(local_98)), v12, (uint8_t)v13);
                    v14 = *(float_u *)local_98;
                    v15 = *(uint32_u *)(*(uint64_u *)&local_98[16] + 156);
                    sub_1457c96c0(&local_9c, &local_a0, v15, (uint8_t)v13, a3);
                    v16 = *(float_u *)(*(uint64_u *)&local_98[8] + 116);
                    v17 = v_fcmp_olt32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v16)) | v_fcmp_olt32x4((uint128_t)local_9c, (uint128_t)as_u32(v16 / f32_max_x86(v14, 0.1f)));
                    v6 = (struct s_1457c9380_38 *)(uint64_t)v17;
                    if ((uint8_t)v4 < 2) {
                        v4 = v13;
                        break;
                    }
                    if (((uint8_t)v17 & 1) != 0) {
                        v4 = v13;
                        break;
                    }
                    v4 = v13;
                    v12 = v15;
                }
            }
        }
    } else {
        v18 = *(float_u *)&local_80[4];
        v19 = v_fcmp_olt32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v18)) | v_fcmp_olt32x4((uint128_t)as_u32(v9 / f32_max_x86(v18, 0.1f)), (uint128_t)local_a0);
        v6 = (struct s_1457c9380_38 *)(uint64_t)v19;
        if ((uint8_t)v3 <= 3) {
            if (((uint8_t)v19 & 1) == 0) {
                v20 = v5;
                v21 = a3;
                for (;;) {
                    v22 = v4 + 1;
                    sub_1456cac60(((struct s_140005030_32 *)(local_98)), v20, (uint8_t)v22);
                    v23 = *(float_u *)&local_98[4];
                    v24 = *(uint32_u *)(*(uint64_u *)&local_98[16] + 156);
                    sub_1457c96c0(&local_9c, &local_a0, v24, (uint8_t)v22, v21);
                    v25 = *(float_u *)(*(uint64_u *)&local_98[8] + 116);
                    v26 = v_fcmp_olt32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v23)) | v_fcmp_olt32x4((uint128_t)as_u32(v25 / f32_max_x86(v23, 0.1f)), (uint128_t)local_a0);
                    v6 = (struct s_1457c9380_38 *)(uint64_t)v26;
                    if ((uint8_t)v4 > 2) {
                        v4 = v22;
                        break;
                    }
                    if (((uint8_t)v26 & 1) != 0) {
                        v4 = v22;
                        break;
                    }
                    v4 = v22;
                    v20 = v24;
                    v21 = v21;
                }
            }
        }
    }
    if (((uint8_t)(uint64_t)v6 & 1) == 0) {
        return (uint64_t)v6;
    }
    sub_1457c9680(((struct s_140005030_32 *)(local_98)), (uint8_t)v4);
    v27 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_98[16] + 32) + 612));
    if ((uint8_t)v4 != 1 || (uint8_t)v27 == 0) {
        v28 = *(uint32_u *)&local_98[4];
    } else {
        sub_1457c9680(((struct s_140005030_32 *)(local_70)), 2);
        v28 = *(uint32_u *)&local_70[4];
    }
    v6 = ((struct s_1457c9380_38 *)(*(ptr_u *)&local_98[8]));
    v30 = v6->f0x90_f32;
    v29 = *(float_u *)local_98;
    v6->f0x94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < v29), (uint128_t)as_u32(v29), insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v30)), 0, 32));
    return (uint64_t)v6;
}

void sub_1457c9680(struct s_1457c9680_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a2 > 4) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (uint32_t)a2 << 2;
        v1 = *(uint32_u *)(g_146540b70 + v3);
        v2 = *(uint32_u *)(g_146540b84 + v3);
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v2;
    return;
}

uint64_t sub_1457c96c0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((uint8_t)sub_144ed25d0(a3) != 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1446acc30)(a1, a2, a4, v1)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1457c9710)(a1, a2, a4)));
}

void sub_1457c9710(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a3 > 3) {
        v1 = 0x3f4ccccd;
        v2 = 0x40400000;
    } else {
        v3 = (uint32_t)a3 << 2;
        v1 = *(uint32_u *)(g_14666da98 + v3);
        v2 = *(uint32_u *)(g_14666daa8 + v3);
    }
    *(uint32_u *)a1 = v1;
    *(uint32_u *)a2 = v2;
    return;
}
