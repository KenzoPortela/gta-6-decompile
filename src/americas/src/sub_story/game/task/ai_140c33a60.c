#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a971c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_14521e2d0.h"
#include "americas/src/sub_story/game/camera/camera_14549e1e0.h"
#include "americas/src/sub_story/game/camera/camera_14549ec50.h"
#include "americas/src/sub_story/game/camera/camera_14549ef00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7880.h"

void sub_140c33a60(struct class_1465261c0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v12, v15, v21, v23, v29, v36, v44, v45;
    uint32_t v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v22, v25, v26, v27, v28, v30, v38,
        v47;
    void *v6, *v24, *v32, *v37, *v40, *v41, *v43;
    struct s_140c33a60_38 *v16;
    struct s_140c33a60_39 *v31;
    uint16_t v33, v34, v35, v42;
    struct s_140c34600_0 *v39;
    int32_t v46;
    uint64_t local_558;
    uint64_t local_550;
    uint8_t local_548[626];
    uint8_t local_2c8[626];

    if (__builtin_expect(!!(a1->f0x6044_32 == 0), 1)) {
        return;
    }
    *(uint16_u *)&local_2c8[624] = 0;
    *(uint16_u *)&local_548[624] = 0;
    if (__builtin_expect(!!(*(int32_u *)&g_149249644 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149249644);
        if (*(uint32_u *)&g_149249644 == -1) {
            *(uint64_u *)&g_149249630 = 0;
            *(uint16_u *)&g_149249638 = 0;
            *(uint8_t *)&g_149249640 = 0;
            v1 = sub_144d9c140(8, 8192);
            *(uint8_t *)&g_149249640 = 1;
            *(uint64_u *)&g_149249630 = v1;
            atexit(sub_143a73e30);
            sub_1455db934(&g_149249644);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149249658 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149249658);
        if (*(uint32_u *)&g_149249658 == -1) {
            *(uint64_u *)&g_149249648 = 0;
            *(uint32_u *)&g_149249650 = 0;
            v2 = sub_144d9c140(4, 256);
            *(uint16_u *)&g_149249652 = 64;
            *(uint64_u *)&g_149249648 = v2;
            atexit(sub_143a73e50);
            sub_1455db934(&g_149249658);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149249674 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149249674);
        if (*(uint32_u *)&g_149249674 == -1) {
            *(uint64_u *)&g_149249660 = 0;
            *(uint16_u *)&g_149249668 = 0;
            *(uint8_t *)&g_149249670 = 0;
            v3 = sub_144d9c140(8, 0x4000);
            *(uint8_t *)&g_149249670 = 1;
            *(uint64_u *)&g_149249660 = v3;
            atexit(sub_143a73e70);
            sub_1455db934(&g_149249674);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149249688 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149249688);
        if (*(uint32_u *)&g_149249688 == -1) {
            *(uint64_u *)&g_149249678 = 0;
            *(uint32_u *)&g_149249680 = 0;
            v4 = sub_144d9c140(16, 0x4000);
            *(uint16_u *)&g_149249682 = 1024;
            *(uint64_u *)&g_149249678 = v4;
            atexit(sub_143a73e90);
            sub_1455db934(&g_149249688);
        }
    }
    local_558 = (uint64_t)a2;
    if (__builtin_expect(!!(*(int32_u *)&g_1492496a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492496a0);
        if (*(uint32_u *)&g_1492496a0 == -1) {
            *(uint128_u *)&g_149249690 = 0;
            atexit(sub_143a73eb0);
            sub_1455db934(&g_1492496a0);
        }
    }
    *(uint16_u *)&g_149249650 = 0;
    *(uint16_u *)&g_149249638 = 0;
    v5 = *(uint32_u *)&g_149249694;
    v6 = *(ptr_u *)&g_149249698;
    v7 = v5;
    while (v7 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)v6 != 0), 0)) {
            v8 = v7 - 1;
            *(uint32_u *)v6 = 0;
            *(uint32_u *)&g_149249694 = v8;
            v7 = v8;
        }
        v6 = v6 + 16;
    }
    sub_140004b40(&g_149249610);
    v9 = a1->f0x6044_32;
    if (v9 != 0) {
        local_550 = (uint64_t)a1 + 0x6048;
        v10 = v9;
        do {
            v11 = v10 - 1;
            v12 = local_550 + ((uint64_t)v11 << 4);
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)(v12 + 4);
            v15 = *(uint64_u *)(v12 + 8);
            a1->f0x6044_32 = v11;
            sub_144d9dab0(&g_149249610);
            v16 = (struct s_140c33a60_38 *)sub_144f0eb80(v14, 0);
            if (v16 == NULL) goto continue_b31;
            v17 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            for (;;) {
                v20 = *(uint32_u *)&g_149249690;
                if (v20 == 0) goto continue_b38;
                v21 = *(uint64_u *)&g_149249698;
                v22 = v20 - 1;
                v23 = v19 & v22;
                v24 = (void *)(v21 + (v23 << 4));
                v25 = *(uint32_u *)v24;
                if (__builtin_expect(!!(v25 != v14), 0)) {
                    v26 = v25;
                    for (;;) {
                        if (v26 == 0) {
                            v27 = *(uint32_u *)&g_149249694;
                            if (v27 == v20 * 75 / 100) goto continue_b38;
                            *(uint32_u *)v24 = v14;
                            *(uint32_u *)&g_149249694 = v27 + 1;
                            v28 = ((uint64_t)v24 - v21) >> 4;
                            for (;;) {
                                if (v20 == v28) {
                                    v29 = v20;
                                    goto break_b28;
                                }
                                v29 = v28;
                                if (*(uint32_u *)(v21 + (v29 << 4)) != 0) goto break_b28;
                                v28 = v28 + 1;
                            }
                        }
                        v23 = (uint32_t)(((uint64_t)v24 - v21 + 16) >> 4) & v22;
                        v24 = (void *)(v21 + (v23 << 4));
                        v30 = *(uint32_u *)v24;
                        if (v30 == v14) break;
                        v26 = v30;
                    }
                }
                for (;;) {
                    if (__builtin_expect(!!(v20 == (uint32_t)v23), 1)) {
                        v29 = v20;
                        goto break_b28;
                    }
                    v29 = (uint32_t)v23;
                    if (*(uint32_u *)(v21 + (v29 << 4)) != 0) goto break_b28;
                    v23 = (uint32_t)v23 + 1;
                }
            continue_b38:
                sub_1456f7880(v20 << 1);
            }
        break_b28:
            *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v29 << 4) + 8) = v16;
            v31 = (struct s_140c33a60_39 *)sub_140c34090(v16->f0xb8_64, v16->f0xdc_32, v15);
            if (v31 == NULL) goto continue_b31;
            v32 = (void *)v31 + 96;
            sub_140c340f0(local_2c8, v31);
            sub_140c340f0(local_548, v32);
            v33 = *(uint16_u *)&g_149249638;
            sub_140c341f0(v16, local_2c8, local_548, (v31->f0x14_8 & 4) >> 2, local_558, v13);
            v34 = *(uint16_u *)&g_149249650;
            v35 = *(uint16_u *)&g_149249638;
            if (__builtin_expect(!!(v34 == *(uint16_u *)&g_149249652), 0)) {
                sub_1411a1610(&g_149249648, (uint64_t)v34 + 16, v34);
                v36 = *(uint16_u *)&g_149249650;
            } else {
                v36 = v34;
            }
            v37 = *(ptr_u *)&g_149249648;
            *(uint16_u *)&g_149249650 = v36 + 1;
            *(uint32_u *)(v37 + ((uint64_t)(uint16_t)v36 << 2)) = v35 - (uint32_t)v33;
        continue_b31:
            sub_140004b40(&g_149249610);
            v38 = a1->f0x6044_32;
            v10 = v38;
        } while (v10 != 0);
    }
    sub_144d9dab0(&g_149249610);
    v39 = (struct s_140c34600_0 *)local_558;
    v40 = *(ptr_u *)&g_149249630;
    v41 = (void *)((uint64_t)v39 + 0x1ca060);
    *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
    v42 = *(uint16_u *)&g_149249650;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_149249648;
        v44 = (uint32_t)v42 << 2;
        v45 = 0;
        v46 = 0;
        do {
            v47 = *(uint32_u *)(v43 + v45);
            *(uint16_u *)&g_149249668 = 0;
            *(uint16_u *)&g_149249680 = 0;
            sub_140c34600(v39, v40 + ((int64_t)v46 << 3), v47);
            sub_14549ec50(v39);
            v46 = v46 + v47;
            v45 = v45 + 4;
        } while (v44 != v45);
    }
    return;
}

void *sub_140c34090(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v6;
    int64_t v4;

    v1 = a2;
    if (a2 == 0) {
        v2 = a1;
        if ((uint64_t)v2 >= (uint64_t)a1 + v1 * 96 || *(uint64_u *)v2 != a3) {
            v2 = NULL;
        }
        return v2;
    }
    v3 = v1;
    v2 = a1;
    v4 = v1;
    do {
        v5 = v3 >> 1;
        v6 = v2 + ((v5 + (v3 & 0xfffffffffffffffe)) << 5);
        if (*(uint64_u *)v6 >= a3) {
            v3 = v5;
        } else {
            v3 = ~v5 + v4;
            v2 = v6 + 96;
        }
        v4 = v3;
    } while (v4 > 0);
    if ((uint64_t)v2 >= (uint64_t)a1 + v1 * 96 || *(uint64_u *)v2 != a3) {
        v2 = NULL;
    }
    return v2;
}

void sub_140c340f0(struct s_140c340f0_0 *a1, struct s_140c340f0_1 *a2)
{
    float v1, v2, v3, v9, v11;
    uint8_t v4;
    uint64_t v5;
    void *v6, *v7;
    uint128_t v8, v10;

    v1 = a2->f0x8_f32;
    v2 = a2->f0xc_f32;
    a1->f0x0_f32 = v1;
    v3 = a2->f0x10_f32;
    a1->f0x4_f32 = v2;
    a1->f0x8_f32 = v3;
    v4 = a2->f0x15_8;
    a1->f0x270_8 = v4;
    if (v4 != 0) {
        v5 = 0;
        v6 = (void *)a1 + 36;
        do {
            v7 = (void *)a2 + (v5 << 2);
            v8 = sub_140c341e0(*(uint16_u *)(v7 + 22));
            v9 = v2 + as_f32((uint32_t)sub_140c341e0(*(uint16_u *)(v7 + 24)));
            v5 = v5 + 1;
            *(float_u *)(v6 - 4) = v1 + as_f32((uint32_t)v8);
            *(float_u *)v6 = v9;
            v6 = v6 + 16;
        } while (v5 < a2->f0x15_8);
    }
    v10 = sub_140c341e0(a2->f0x56_16);
    v11 = v3 - as_f32((uint32_t)sub_140c341e0(a2->f0x58_16));
    a1->f0xc_f32 = as_f32((uint32_t)v10) + v3;
    a1->f0x1c_f32 = v11;
    sub_14521e2d0(a1); return;
}

float sub_140c341e0(int16_t a1)
{
    return (float)(int32_t)a1 * 0.0019531846f;
}

void sub_140c341f0(struct s_140c341f0_0 *a1, struct s_140c341f0_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1;
    uint128_t v2, v5, v6, v10;
    uint64_t v3, v4, v12;
    float v7, v8;
    int32_t v9, v11;
    void *v13, *v14;
    struct s_14549e1e0_1 *v15;
    uint8_t local_18[12];

    v1 = a2->f0x270_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = u128(0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
    } else {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        v2 = u128(0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
        do {
            v5 = *(uint64_u *)((void *)a2 + v4 + 32);
            v4 = v4 + 16;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 5, 5);
            v2 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v2, v6), v_fcmp_olt32x4(v6, v2), 0, 5, 2, 7), v2, v6);
        } while (v3 != v4);
    }
    v7 = a2->f0x1c_f32;
    v8 = a2->f0xc_f32;
    v9 = f32_to_i32_trunc(f32_round_ceil(v7));
    v10 = v_ftosi_rtz32x4(v_fround_rup32x4(v2));
    v11 = f32_to_i32_trunc(f32_round_ceil(v8));
    v12 = v_truncsats32to16x4(v10);
    *(uint16_u *)&local_18[8] = v9;
    *(uint64_u *)local_18 = v12;
    *(uint16_u *)&local_18[10] = v11;
    if (as_f32((uint32_t)v_sitof32x4(v10)) > as_f32((uint32_t)v2)) {
        *(uint16_u *)local_18 = (uint32_t)v10 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v12 >> 32) > as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) {
        *(uint16_u *)&local_18[4] = (uint16_t)(v12 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v9 > v7) {
        *(uint16_u *)&local_18[8] = v9 - 1;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v12 >> 16)), 0)) {
        *(uint16_u *)&local_18[2] = (uint16_t)(v12 >> 16) + 1;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v12 >> 48)), 0)) {
        *(uint16_u *)&local_18[6] = (uint16_t)(v12 >> 48) + 1;
    }
    v13 = (void *)a5;
    if (__builtin_expect(!!(v8 > (float)(int32_t)(int16_t)v11), 0)) {
        *(uint16_u *)&local_18[10] = v11 + 1;
    }
    v14 = (void *)((uint64_t)v13 + 0x1ca060);
    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    v15 = (struct s_14549e1e0_1 *)a1->f0xa0_64;
    if (v15 != NULL) {
        sub_14549e1e0(a1, v15, local_18, a2, a3, a4, v13, a6);
    }
    return;
}

void sub_140c34390(struct s_140c34390_0 *a1, uint32_t a2, struct s_140c34390_2 *a3, uint8_t a4)
{
    int32_t v1, v3, v5, v7, v9, v11, v14, v16;
    uint64_t v2, v4, v6;
    struct s_140c34390_32 *v8, *v13;
    float v10, v15;
    void *v12, *v17;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = a2 & 0x3f;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    local_98 = a1->f0xa8_64;
    local_a0 = (uint64_t)a3 + 320;
    local_90 = a4;
    v2 = (a2 >> 6) & 0x1ffff;
    v3 = v1;
    do {
        v4 = (uint32_t)*(uint16_u *)(a1->f0xb0_64 + (v2 << 1)) << 5;
        v5 = *(uint32_u *)(local_98 + v4 + 24);
        if ((uint8_t)((v5 & 4) >> 2) == a4) goto continue_b4;
        v6 = v4 + local_98;
        v7 = a1->f0xc8_32;
        if (__builtin_expect(!!(*(uint32_u *)(v6 + 16) == v7), 0)) {
            v8 = (struct s_140c34390_32 *)a1->f0xa0_64;
            v9 = a3->f0xc_32;
            v10 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v6 + 4), 1.5259022e-5f * a1->f0x68_f32, v8->f0x8_f32);
            v11 = a3->f0x1c_32;
            v12 = (void *)local_a0;
            *(uint64_u *)local_78 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v6)), v_fmul32x4((uint128_t)a1->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v8->f0x0_64);
            *(float_u *)&local_78[8] = v10;
            if ((uint8_t)sub_140c34570(v12, a3->f0x270_8, local_78, v9, v11) != 0) {
                *(uint32_u *)(v6 + 24) = (v5 & 0xfffffffb) + (local_90 << 2);
                goto continue_b4;
            }
        }
        if (*(uint32_u *)(v6 + 20) != v7) goto continue_b4;
        v13 = (struct s_140c34390_32 *)a1->f0xa0_64;
        v14 = a3->f0xc_32;
        v15 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v6 + 10), 1.5259022e-5f * a1->f0x68_f32, v13->f0x8_f32);
        v16 = a3->f0x1c_32;
        v17 = (void *)local_a0;
        *(uint64_u *)local_88 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v6 + 6))), v_fmul32x4((uint128_t)a1->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v13->f0x0_64);
        *(float_u *)&local_88[8] = v15;
        if (__builtin_expect(!!((uint8_t)sub_140c34570(v17, a3->f0x270_8, local_88, v14, v16) != 0), 0)) {
            *(uint32_u *)(v6 + 24) = (v5 & 0xfffffffb) + (local_90 << 2);
        }
    continue_b4:
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

int8_t sub_140c34570(void *a1, int32_t a2, struct s_140c34570_2 *a3, float a4, uint32_t a5)
{
    float v1, v9;
    uint128_t v2, v7, v8;
    uint64_t v3, v4;
    uint8_t v5;
    void *v6;

    v1 = a3->f0x8_f32;
    if (as_f32(a5) + -0.3f > v1) {
        return 0;
    }
    if (v1 > a4 + 0.3f) {
        return 0;
    }
    if (a2 >= 1) {
        v2 = *(uint128_t *)a3;
        v3 = ((uint64_t)(uint32_t)a2 << 4) - 16;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = a1 + v4;
            v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + *(float_u *)(v6 + 12);
            v5 = !(v9 > 0.3f);
            if (v9 > 0.3f) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 16;
        }
    }
    return 1;
}

void sub_140c34600(struct s_140c34600_0 *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v7, v9, v12, v13, v18;
    struct s_140c34600_32 *v2;
    struct s_140c34600_33 *v3;
    uint128_t v4, v5, v6, v8, v10;
    uint32_t v11, v14, v15, v16, v17, v20, v22, v23;
    void *v19, *v21;
    uint8_t local_a8[12];

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        v3 = (struct s_140c34600_33 *)sub_144f0ec80(a1->f0xf0010_64, v2);
        if (v3 == NULL) goto continue_b4;
        if ((v3->f0x10_8 & 1) != 0) goto continue_b4;
        v4 = v_sitof32x4(v_sext16to32x4(v2->f0xc_64));
        v5 = v_fadd32x4(v4, u128(0xc17f0000c17f0000, 0xc17f0000c17f0000));
        v6 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fadd32x4(u128(0x417f0000c17f0000, 0x417f0000c17f0000), v4)));
        v7 = v_truncsats32to16x4(v6);
        *(uint64_u *)local_a8 = v7;
        v8 = v_fadd32x4(0x40800000c0800000, v_sitof32x4(v_sext16to32x4((uint64_t)v2->f0x14_32)));
        v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rup32x4(v8)));
        *(uint32_u *)&local_a8[8] = v9;
        if (as_f32((uint32_t)v_sitof32x4(v6)) > as_f32((uint32_t)v5)) {
            *(uint16_u *)local_a8 = (uint32_t)v6 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v7 >> 32) > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) {
            *(uint16_u *)&local_a8[4] = (uint16_t)(v7 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v9 > as_f32((uint32_t)v8)) {
            *(uint16_u *)&local_a8[8] = (uint32_t)v9 - 1;
        }
        v10 = v_fadd32x4(v4, u128(0x417f0000417f0000, 0x417f0000417f0000));
        if (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v7 >> 16)) {
            *(uint16_u *)&local_a8[2] = (uint16_t)(v7 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v7 >> 48)) {
            *(uint16_u *)&local_a8[6] = (uint16_t)(v7 >> 48) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v9 >> 16)) {
            *(uint16_u *)&local_a8[10] = (uint16_t)(v9 >> 16) + 1;
        }
        v11 = *(uint32_u *)&g_149249690;
        v12 = *(uint64_u *)&g_149249698;
        if (v11 == 0) {
            v13 = v11;
        } else {
            v14 = v2->f0x0_32;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v13 = v11;
            } else {
                v15 = v11 - 1;
                v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 16) ^ v17) & v15;
                v19 = (void *)(v12 + (v18 << 4));
                v20 = *(uint32_u *)v19;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                if (v20 != 0 && v20 != v14) {
                    v21 = (void *)(v12 + 16);
                    for (;;) {
                        v18 = (uint32_t)(((v18 << 4) + (uint64_t)v21 - v12) >> 4) & v15;
                        v19 = (void *)(v12 + (v18 << 4));
                        v22 = *(uint32_u *)v19;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                        if (v22 == 0 || v22 == v14) break;
                    }
                }
                if ((uint8_t)rbp == 0) {
                    v13 = v11;
                } else {
                    v23 = ((uint64_t)v19 - v12) >> 4;
                    for (;;) {
                        if (v11 == v23) {
                            v13 = v11;
                            break;
                        }
                        v13 = v23;
                        if (*(uint32_u *)(v12 + (v13 << 4)) != 0) break;
                        v23 = v23 + 1;
                    }
                }
            }
        }
        sub_14549ef00(*(uint64_u *)(v12 + ((uint64_t)(uint32_t)v13 << 4) + 8), v2, local_a8, a1);
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a3);
    return;
}
