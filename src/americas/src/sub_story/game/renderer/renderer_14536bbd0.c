#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_14269be90.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_1451e9a50.h"

void sub_14536bbd0(struct s_14536bbd0_0 *a1, struct class_146696f80 *a2, float a3)
{
    uint64_t r13;
    struct s_14536bbd0_32 *v1;
    struct s_14536bbd0_33 *v2;
    struct s_14536bbd0_34 *v3;
    int32_t v4, v18, v24;
    struct s_14536bbd0_35 *v5;
    uint128_t v6, v22, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v39, v41;
    uint64_t v7, v15, v17, v40, v46, v47, v49;
    void *v8, *v20, *v45, *v48;
    struct s_14536bbd0_47 *v9, *v10;
    struct s_14536bbd0_36 *v11;
    uint16_t v12;
    struct s_14536bbd0_37 *v13;
    struct s_14536bbd0_40 *v14;
    struct s_14536bbd0_42 *v16;
    uint8_t v19, v21, v25, v33;
    float v23, v42, v43;
    struct s_14536bbd0_44 *v38;
    int32_t v44;
    uint32_t local_234;
    uint8_t local_230[48];
    uint64_t local_200;
    uint8_t local_1f8[12];
    uint128_t local_1e8;
    uint8_t local_1d8[24];
    uint8_t local_1c0[104];
    uint8_t local_158[48];

    if (a1->f0x1e8_64 == 0) {
        return;
    }
    local_234 = 0;
    do {
        v1 = (struct s_14536bbd0_32 *)sub_1406a2d80(a1->f0x1e8_64, &local_234);
    } while (v1 != NULL && v1->f0x456_8 != 1);
    *(ptr_u *)&local_230[40] = v1;
    local_234 = 0;
    v2 = (struct s_14536bbd0_33 *)sub_1406a2d80(a1->f0x1e8_64, &local_234);
    if (v2 == NULL) {
        return;
    }
    *(ptr_u *)&local_230[24] = a1;
    do {
        v3 = (struct s_14536bbd0_34 *)a2->f0x3b30_64;
        *(ptr_u *)&local_230[32] = v3;
        r13 = (r13 & 0xffffffffffff0000) | 1;
        for (;;) {
            if ((int16_t)r13 >= (int16_t)sub_14536c1f0(v3->f0x10_64)) break;
            a2->vt->vf6(a2, local_1f8, (uint32_t)r13);
            sub_1451e9330(*(uint64_u *)local_1f8, *(uint32_u *)&local_1f8[8], local_158, 0);
            sub_1451e9320(*(uint64_u *)&local_158[8], &local_200);
            sub_1406a2ab0(local_230, local_200);
            if (*(uint64_u *)local_230 == 0) goto continue_b24;
            v4 = (int32_t)(int16_t)sub_1451e8ce0(local_1f8) - 1;
            v5 = (struct s_14536bbd0_35 *)sub_1451e9270(v2, v4);
            __unknown("unlifted vcvtph2ps",   v5->f0x0_16,   &v6);
            if ((!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) & !f32_unordered(as_f32((uint32_t)v6), 0.0f)) != 0) goto continue_b24;
            if (*(uint64_u *)&local_230[40] == 0) {
                v7 = sub_145022ec0(local_230);
                if (v7 == 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_230 + 48) + 24);
                    if (v8 != NULL) {
                        v9 = v8 + (uint64_t)*(uint8_t *)&local_230[8] * 432;
                        v9->f0x1ad_8 = v9->f0x1ad_8 & 0xfe;
                    }
                } else {
                    v10 = (struct s_14536bbd0_47 *)(v7 + 16);
                    v10->f0x1ad_8 = v10->f0x1ad_8 & 0xfe;
                }
            }
            v11 = *(ptr_u *)local_230;
            v12 = v5->f0x2_16;
            v13 = (struct s_14536bbd0_37 *)v11->f0x20_64;
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                if ((v13->f0x26e_8 & 2) == 0) {
                    v14 = (struct s_14536bbd0_40 *)((uint64_t)*(uint8_t *)&local_230[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_230 + 48) + 24));
                } else {
                    v15 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_230[8] * 432 + 386));
                    v16 = *(ptr_u *)local_230;
                    if (__builtin_expect(!!(v16 == NULL), 0)) {
                        v17 = 0;
                    } else {
                        v18 = v16->f0x10_32;
                        v17 = v18 + (v18 == 0);
                    }
                    v19 = (uint8_t)sub_145022f60(v13, ((uint64_t)(uint16_t)v15 << 32) | v17 | 0xffff000000000000);
                    if (v19 == 255) {
                        v14 = (struct s_14536bbd0_40 *)((uint64_t)*(uint8_t *)&local_230[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_230 + 48) + 24));
                    } else {
                        v20 = *(ptr_u *)((void *)v13 + ((uint64_t)v19 << 3) + 1048);
                        if (v20 == NULL) {
                            v14 = (struct s_14536bbd0_40 *)((uint64_t)*(uint8_t *)&local_230[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_230 + 48) + 24));
                        } else {
                            v14 = v20 + 16;
                        }
                    }
                }
            } else {
                v14 = (struct s_14536bbd0_40 *)((uint64_t)*(uint8_t *)&local_230[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_230 + 48) + 24));
            }
            v21 = v14->f0x8c_8;
            __unknown("unlifted vcvtph2ps",   v12,   &v22);
            v23 = as_f32((uint32_t)v22) * a3;
            v24 = ~insert128(v22, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
            if (__builtin_expect(!!(v21 != 1), 0)) {
                if (v21 != 0) goto continue_b24;
                v25 = v2->f0x456_8;
                __unknown("unlifted vcvtph2ps",   v5->f0xc_32,   &v26);
                v27 = v_shuffle32x4(v26, v26, 0, 1, 4, 4);
                if (v25 == 0) {
                    v28 = v14->f0x84_64;
                    v29 = v_shuffle32x4(v_shuffle32x4(v28, v28, 1, 1, 3, 3), (uint128_t)v14->f0x80_32, 0, 4, 2, 3);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 1, 0, 5, 5), v_shuffle32x4(v28, v28, 1, 0, 5, 5));
                    v31 = v24;
                    v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fsub32x4(v27, v30), v30);
                    sub_14536c280(local_158);
                    sub_1406a2820(local_158, v32, v_shuffle32x4(v32, v32, 1, 1, 3, 3), 0.0f);
                    sub_14536cad0(local_230, local_158);
                    goto continue_b24;
                }
                v33 = v14->f0x1ad_8 & 1;
                v34 = *(uint32_u *)(v33 == 0 ? (uint64_t)&v14->f0x80_32 : (uint64_t)v14 + 272);
                v35 = v_shuffle32x4(v_shuffle32x4(v34, (uint128_t)*(uint32_u *)(v33 != 0 ? (uint64_t)v14 + 276 : (uint64_t)&v14->f0x84_64), 0, 4, 2, 3), v34, 0, 1, 4, 4);
                v36 = v24;
                v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fsub32x4(v27, v35), v35);
                v38 = (struct s_14536bbd0_44 *)sub_144e62f00(*(uint64_u *)(*(uint64_u *)&local_230[32] + 16));
                __unknown("unlifted vcvtph2ps mem=read",   v5,   &v39);
                *(uint128_t *)local_158 = v39;
                *(uint128_t *)&local_158[16] = 0;
                *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
                v40 = sub_1451e8ce0(local_1f8);
                sub_14536c710(*(uint64_u *)(v38->f0x1a8_64 + 64), local_1d8, (uint16_t)v40, local_158);
                local_1e8 = *(uint128_t *)local_1d8;
                v41 = sub_144e27620(&local_1e8);
                v42 = *(float_u *)((v14->f0x1ad_8 & 1) != 0 ? (uint64_t)v14 + 280 : (uint64_t)v14 + 136);
                v43 = f32_fma(as_f32((uint32_t)v41) - v42, as_f32(v24), v42);
                sub_14536c280(local_158);
                sub_1406a2820(local_158, v37, v_shuffle32x4(v37, v37, 1, 1, 3, 3), v43);
            } else {
                if (v2->f0x456_8 == 1) {
                    v14 = (struct s_14536bbd0_40 *)((v14->f0x1ad_8 & 1) != 0 ? (uint64_t)v14 + 144 : (uint64_t)v14);
                }
                *(uint64_u *)&local_1d8[16] = v14->f0x10_64;
                *(uint128_t *)local_1d8 = *(uint128_t *)v14;
                v44 = v14->f0x78_32;
                *(uint32_u *)&local_1c0[96] = v44;
                if (v44 != 0) {
                    v45 = (void *)v14 + 24;
                    v46 = ((int64_t)v44 << 2) + ((int64_t)v44 << 3);
                    v47 = 0;
                    do {
                        v48 = v45 + v47;
                        v49 = (uint64_t)local_1c0 + v47;
                        *(uint32_u *)(v49 + 8) = *(uint32_u *)(v48 + 8);
                        *(uint64_u *)v49 = *(uint64_u *)v48;
                        v47 = v47 + 12;
                    } while (v46 != v47);
                }
                *(uint32_u *)&local_1c0[100] = v14->f0x7c_32;
                sub_14536c440(v5, local_1f8, local_1d8);
                sub_14536cf10(1.0f - as_f32(v24), local_1d8, v14);
                if (__builtin_expect(!!(v2->f0x456_8 == 0), 1)) {
                    sub_14536c280(local_158);
                    sub_14536c220(local_158, local_1d8);
                    sub_14536cad0(local_230, local_158);
                    goto continue_b24;
                }
                sub_14536c280(local_158);
                sub_14536c220(local_158, local_1d8);
            }
            sub_14536cce0(local_230, local_158);
        continue_b24:
            sub_1406a2840(local_230);
            v3 = (struct s_14536bbd0_34 *)a2->f0x3b30_64;
            r13 = (uint32_t)r13 + 1;
        }
        v2 = (struct s_14536bbd0_33 *)sub_1406a2d80(*(uint64_u *)(*(uint64_u *)&local_230[24] + 488), &local_234);
    } while (v2 != NULL);
    return;
}

int32_t sub_14536c1f0(void *a1)
{
    struct s_14536c1f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14536c1f0_32 *)sub_144e62f00(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint16_u *)(v1->f0x1a8_64 + 52);
    }
    return v2;
}

void sub_14536c220(struct s_14536c220_0 *a1, struct s_14536c220_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v6, *v7;
    uint64_t v4, v5;

    a1->f0x8c_8 = 1;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    if ((void *)a1 != a2) {
        v1 = a2->f0x78_32;
        a1->f0x78_32 = v1;
        if (v1 != 0) {
            v2 = (void *)a1 + 24;
            v3 = (void *)a2 + 24;
            v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
            v5 = 0;
            do {
                v6 = v3 + v5;
                v7 = v2 + v5;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
                *(uint64_u *)v7 = *(uint64_u *)v6;
                v5 = v5 + 12;
            } while (v4 != v5);
        }
    }
    a1->f0x7c_32 = a2->f0x7c_32;
    return;
}

struct s_14536c280_0 *sub_14536c280(struct s_14536c280_0 *a1)
{
    uint128_t local_88;
    uint8_t local_78[100];

    sub_14536c310(a1);
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x8c_8 = 255;
    *(uint32_u *)&local_78[96] = 0;
    local_88 = u128(0x3f80000000000000, 0x0);
    *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    sub_14536c320(a1, 2, 4, 0.0, 0, local_78, &local_88);
    return a1;
}

struct s_14536c310_0 *sub_14536c310(struct s_14536c310_0 *a1)
{
    a1->f0x78_32 = 0;
    return a1;
}

uint64_t sub_14536c320(struct s_14536c320_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14536c320_32 *v1;
    float v2, v6;
    uint64_t v3, v8, v9, v13, v14;
    void *v4, *v10, *v11, *v15, *v16;
    bool v5;
    int32_t v7, v12;

    v1 = (struct s_14536c320_32 *)a6;
    v2 = as_f32(a5);
    v3 = a7;
    a1->f0x7d_8 = a2;
    *(uint128_t *)a1 = *(uint128_t *)v3;
    v4 = (void *)a1 + 24;
    a1->f0x7c_8 = a3;
    v5 = v4 == v1;
    if (!v5) {
        v6 = f32_max_x86(v2, 0.0f);
        if (3.1415927f > v6) {
            if (as_f32((uint32_t)a4) > -3.1415927f) {
                a1->f0x10_f32 = f32_min_x86(as_f32((uint32_t)a4), 0.0f);
                a1->f0x14_f32 = v6;
                v7 = v1->f0x60_32;
                a1->f0x78_32 = v7;
                if (v7 == 0) {
                    a1->f0x7e_8 = 0;
                    return sub_145067ea0(a1);
                }
                v8 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
                v9 = 0;
                for (;;) {
                    v10 = (void *)v1 + v9;
                    v11 = v4 + v9;
                    *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
                    *(uint64_u *)v11 = *(uint64_u *)v10;
                    v9 = v9 + 12;
                    if (__builtin_expect(!!(v8 == v9), 1)) {
                        a1->f0x7e_8 = 0;
                        return sub_145067ea0(a1);
                    }
                }
            }
        }
    }
    a1->f0x10_64 = v_fmin_x86_32x4(v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)a4) > -3.1415927f)), (uint8_t)(v2 > 0.0f), 32, 8), 31), v_shuffle32x4(a4, (uint128_t)as_u32(v2), 0, 4, 2, 3), 0xc0490fdb), 0x40490fdb00000000);
    if (v5) {
        a1->f0x7e_8 = 0;
        return sub_145067ea0(a1);
    }
    v12 = v1->f0x60_32;
    a1->f0x78_32 = v12;
    if (v12 == 0) {
        a1->f0x7e_8 = 0;
        return sub_145067ea0(a1);
    }
    v13 = ((int64_t)v12 << 2) + ((int64_t)v12 << 3);
    v14 = 0;
    for (;;) {
        v15 = (void *)v1 + v14;
        v16 = v4 + v14;
        *(uint32_u *)(v16 + 8) = *(uint32_u *)(v15 + 8);
        *(uint64_u *)v16 = *(uint64_u *)v15;
        v14 = v14 + 12;
        if (v13 == v14) {
            a1->f0x7e_8 = 0;
            return sub_145067ea0(a1);
        }
    }
}

void sub_14536c440(struct s_14536c440_0 *a1, struct s_14536c440_1 *a2, struct s_14536c440_2 *a3)
{
    uint128_t v1, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v34, v35;
    struct s_14536c440_32 *v2;
    uint64_t v3, v7, v32;
    struct s_14536c440_33 *v4;
    struct s_14536c440_34 *v5;
    void *v33;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    __unknown("unlifted vcvtph2ps",   a1->f0xc_32,   &v1);
    a3->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0xc0490fdb), 0x40490fdb00000000);
    v2 = (struct s_14536c440_32 *)a2->f0x0_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 208);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146696f80__vf26), 0)) {
        v4 = (struct s_14536c440_33 *)((fn_t)v3)(v2, class_146696f80__vf26);
    } else {
        v4 = (struct s_14536c440_33 *)v2->f0x3b30_64;
    }
    v5 = (struct s_14536c440_34 *)sub_144e62f00(v4->f0x10_64);
    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v6);
    *(uint128_t *)local_e8 = v6;
    *(uint128_t *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
    v7 = sub_1451e8ce0(a2);
    sub_14536c710(*(uint64_u *)(v5->f0x1a8_64 + 64), local_b8, (uint16_t)v7, local_e8);
    v8 = *(uint128_t *)local_b8;
    v9 = *(uint128_t *)&local_b8[16];
    v10 = *(uint128_t *)&local_b8[32];
    v11 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7));
    v15 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v16 = rsqrtps(v14);
    v17 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v18 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v17, v19);
    v21 = v_fsub32x4(v17, v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = *(uint32_u *)&local_b8[40];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v26 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v27 = (uint32_t)v22;
    v28 = *(uint32_u *)local_b8;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint32_u *)&local_b8[20];
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v24) & v_fcmp_olt32x4(v29, v24), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
    if (a1->f0x20_8 == 2) {
        return;
    }
    v32 = 0;
    v33 = (void *)a3 + 32;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)((void *)a1 + (v32 << 1) + 16),   &v34);
        *(float_u *)v33 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v34), 0.017453292f), 3.1241395f);
        sub_145067ea0(a3);
        if (a3->f0x7c_8 != 3) {
            __unknown("unlifted vcvtph2ps",   a1->f0xc_32,   &v35);
            *(uint64_u *)(v33 - 8) = v_fmin_x86_32x4(v_fmax_x86_32x4(v35, 0xc0490fdb), 0x40490fdb00000000);
        }
        v32 = v32 + 1;
        v33 = v33 + 12;
    } while (v32 < (uint8_t)(a1->f0x20_8 - 2));
    return;
}

void sub_14536c710(void *a1, void *a2, int16_t a3, struct s_14536c710_3 *a4)
{
    void *v1;
    v256_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (a1 != NULL) {
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + ((uint64_t)(uint32_t)a3 << 3));
        if (v1 != NULL) {
            v2 = *(v256_u *)(v1 + 16);
            *(v256_u *)&local_78[32] = *(v256_u *)(v1 + 48);
            *(v256_u *)local_78 = v2;
            v3 = *(v256_u *)(v1 + 80);
            *(v256_u *)&local_b8[32] = *(v256_u *)(v1 + 112);
            v4 = *(uint128_t *)a4;
            *(v256_u *)local_b8 = v3;
            v5 = a4->f0xc_32;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = v_fadd32x4(v4, v4);
            v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            *(uint128_t *)&local_f8[48] = *(uint128_t *)((void *)a4 + 16);
            v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
            v10 = a4->f0x20_32;
            v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v11, v6));
            v14 = v_fmuladd32x4(v_fneg32x4(v6), v12, v_fmul32x4(v8, v7));
            v15 = v_fmuladd32x4(v_fneg32x4(v12), v9, v_fneg32x4(v_fmuladd32x4(v8, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v16 = a4->f0x24_32;
            v17 = a4->f0x28_32;
            *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3));
            *(uint128_t *)&local_f8[16] = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3));
            *(uint128_t *)&local_f8[32] = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3));
            sub_14536c8a0(a2, local_f8, local_78, local_b8);
            return;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    return;
}

void sub_14536c8a0(void *a1, void *a2, struct s_14536c8a0_2 *a3, struct s_14536c8a0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = *(uint128_t *)a2;
    v2 = a4->f0x0_32;
    v3 = *(uint128_t *)(a2 + 16);
    v4 = a4->f0x4_32;
    v5 = *(uint128_t *)(a2 + 32);
    v6 = a4->f0x8_32;
    v7 = a4->f0x14_32;
    v8 = a4->f0x18_32;
    v9 = a3->f0x38_32;
    v10 = a4->f0x10_32;
    v11 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v12 = a4->f0x30_32;
    v13 = a4->f0x34_32;
    v14 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v15 = a4->f0x38_32;
    v16 = *(uint128_t *)a3;
    v17 = *(uint128_t *)((void *)a3 + 32);
    v18 = v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
    v19 = *(uint128_t *)((void *)a3 + 16);
    v20 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
    v25 = a3->f0x30_32;
    v26 = a3->f0x34_32;
    v27 = (uint32_t)v11;
    v28 = v_fmuladd32x4(v22, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23)));
    v29 = (uint32_t)v14;
    v30 = (uint32_t)v18;
    v31 = v_fmuladd32x4(v22, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v32 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v32));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v33));
    v36 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v35);
    *(uint128_t *)(a1 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v31);
    *(uint128_t *)(a1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34);
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0))))))));
    return;
}

void sub_14536cad0(struct s_14536cad0_0 *a1, struct s_14536cad0_1 *a2)
{
    struct s_14536cad0_32 *v1, *v6, *v11, *v14;
    uint8_t v2, v9, v17;
    struct s_14536cad0_33 *v3, *v12;
    struct s_14536cad0_35 *v4;
    uint64_t v5, v7, v13, v15, v24, v25, v28;
    int32_t v8, v16;
    void *v10, *v18, *v20, *v22, *v23, *v26, *v27;
    struct s_14536cad0_36 *v19;
    int32_t v21;

    v1 = (struct s_14536cad0_32 *)a1->f0x0_64;
    v2 = a2->f0x8c_8;
    v3 = (struct s_14536cad0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x26e_8 & 2) == 0) {
            v4 = (struct s_14536cad0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
        } else {
            v5 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
            v6 = (struct s_14536cad0_32 *)a1->f0x0_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint8_t)sub_145022f60(v3, ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
            if (v9 == 255) {
                v4 = (struct s_14536cad0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
            } else {
                v10 = *(ptr_u *)((void *)v3 + ((uint64_t)v9 << 3) + 1048);
                if (v10 == NULL) {
                    v4 = (struct s_14536cad0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
                } else {
                    v4 = v10 + 16;
                }
            }
        }
    } else {
        v4 = (struct s_14536cad0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
    }
    if (v2 != v4->f0x8c_8) {
        return;
    }
    v11 = (struct s_14536cad0_32 *)a1->f0x0_64;
    v12 = (struct s_14536cad0_33 *)v11->f0x20_64;
    if (__builtin_expect(!!(v12 != NULL && (v12->f0x26e_8 & 2) != 0), 0)) {
        v13 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v14 = (struct s_14536cad0_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 0;
        } else {
            v16 = v14->f0x10_32;
            v15 = v16 + (v16 == 0);
        }
        v17 = (uint8_t)sub_145022f60(v12, ((uint64_t)(uint16_t)v13 << 32) | v15 | 0xffff000000000000);
        if (v17 != 255) {
            v18 = *(ptr_u *)((void *)v12 + ((uint64_t)v17 << 3) + 1048);
            if (v18 != NULL) {
                v19 = v18 + 16;
                goto L_b6;
            }
        }
    }
    v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24);
    if (v20 == NULL) {
        return;
    }
    v19 = v20 + (uint64_t)a1->f0x8_8 * 432;
L_b6:
    v19->f0x10_64 = a2->f0x10_64;
    *(uint128_t *)v19 = *(uint128_t *)a2;
    if ((void *)v19 != a2) {
        v21 = a2->f0x78_32;
        v19->f0x78_32 = v21;
        if (v21 != 0) {
            v22 = (void *)v19 + 24;
            v23 = (void *)a2 + 24;
            v24 = ((int64_t)v21 << 2) + ((int64_t)v21 << 3);
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = v22 + v25;
                *(uint32_u *)(v27 + 8) = *(uint32_u *)(v26 + 8);
                v25 = v25 + 12;
                *(uint64_u *)v27 = *(uint64_u *)v26;
            } while (v24 != v25);
        }
    }
    v19->f0x7c_32 = a2->f0x7c_32;
    v28 = a2->f0x85_64;
    v19->f0x80_64 = a2->f0x80_64;
    v19->f0x85_64 = v28;
    return;
}

void sub_14536cce0(struct s_14536cce0_0 *a1, struct s_14536cce0_1 *a2)
{
    struct s_14536cce0_32 *v1, *v6, *v11, *v14;
    uint8_t v2, v9, v17;
    struct s_14536cce0_33 *v3, *v12;
    struct s_14536cce0_35 *v4;
    uint64_t v5, v7, v13, v15, v25, v26, v29;
    int32_t v8, v16;
    void *v10, *v18, *v20, *v21, *v23, *v24, *v27, *v28;
    struct s_14536cce0_36 *v19;
    int32_t v22;

    v1 = (struct s_14536cce0_32 *)a1->f0x0_64;
    v2 = a2->f0x8c_8;
    v3 = (struct s_14536cce0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x26e_8 & 2) == 0) {
            v4 = (struct s_14536cce0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
        } else {
            v5 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
            v6 = (struct s_14536cce0_32 *)a1->f0x0_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint8_t)sub_145022f60(v3, ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
            if (v9 == 255) {
                v4 = (struct s_14536cce0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
            } else {
                v10 = *(ptr_u *)((void *)v3 + ((uint64_t)v9 << 3) + 1048);
                if (v10 == NULL) {
                    v4 = (struct s_14536cce0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
                } else {
                    v4 = v10 + 16;
                }
            }
        }
    } else {
        v4 = (struct s_14536cce0_35 *)((uint64_t)a1->f0x8_8 * 432 + *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24));
    }
    if (v2 != v4->f0x8c_8) {
        return;
    }
    v11 = (struct s_14536cce0_32 *)a1->f0x0_64;
    v12 = (struct s_14536cce0_33 *)v11->f0x20_64;
    if (__builtin_expect(!!(v12 != NULL && (v12->f0x26e_8 & 2) != 0), 0)) {
        v13 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v14 = (struct s_14536cce0_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 0;
        } else {
            v16 = v14->f0x10_32;
            v15 = v16 + (v16 == 0);
        }
        v17 = (uint8_t)sub_145022f60(v12, ((uint64_t)(uint16_t)v13 << 32) | v15 | 0xffff000000000000);
        if (v17 != 255) {
            v18 = *(ptr_u *)((void *)v12 + ((uint64_t)v17 << 3) + 1048);
            if (v18 != NULL) {
                v19 = v18 + 16;
                goto L_b6;
            }
        }
    }
    v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24);
    if (v20 == NULL) {
        return;
    }
    v19 = v20 + (uint64_t)a1->f0x8_8 * 432;
L_b6:
    v19->f0x1ad_8 = v19->f0x1ad_8 | 1;
    v21 = (void *)v19 + 144;
    *(uint128_t *)v21 = *(uint128_t *)a2;
    v19->f0xa0_64 = a2->f0x10_64;
    if (v21 != a2) {
        v22 = a2->f0x78_32;
        v19->f0x108_32 = v22;
        if (v22 != 0) {
            v23 = (void *)v19 + 168;
            v24 = (void *)a2 + 24;
            v25 = ((int64_t)v22 << 2) + ((int64_t)v22 << 3);
            v26 = 0;
            do {
                v27 = v24 + v26;
                v28 = v23 + v26;
                *(uint32_u *)(v28 + 8) = *(uint32_u *)(v27 + 8);
                v26 = v26 + 12;
                *(uint64_u *)v28 = *(uint64_u *)v27;
            } while (v25 != v26);
        }
    }
    v19->f0x10c_32 = a2->f0x7c_32;
    v29 = a2->f0x85_64;
    v19->f0x110_64 = a2->f0x80_64;
    v19->f0x115_64 = v29;
    return;
}

void sub_14536cf10(float a1, struct s_14536cf10_1 *a2, struct s_14536cf10_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47;
    uint64_t v4, v5;
    void *v6, *v7, *v8, *v10;
    float v11;

    v1 = a2->f0x78_32;
    if (v1 != a3->f0x78_32) {
        return;
    }
    v2 = (uint128_t)as_u32(a1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if (v1 != 0) {
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = (void *)a3 + v5;
            v7 = (void *)a2 + v5;
            v8 = v7 + 24;
            v9 = *(uint64_u *)v8;
            *(uint64_u *)v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v3, v_fsub32x4((uint128_t)*(uint64_u *)(v6 + 24), v9), v9), 0xc0490fdb), 0x40490fdb00000000);
            v10 = v7 + 32;
            v11 = *(float_u *)v10;
            *(float_u *)v10 = f32_min_x86(f32_max_x86(f32_fma(a1, *(float_u *)(v6 + 32) - v11, v11), 0.017453292f), 3.1241395f);
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    v12 = a2->f0x10_64;
    a2->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v3, v_fsub32x4((uint128_t)a3->f0x10_64, v12), v12), 0xc0490fdb), 0x40490fdb00000000);
    v13 = *(uint128_t *)a3;
    v14 = *(uint128_t *)a2;
    v15 = v_fmul32x4(v14, v13);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v18 = v_fmul32x4(v17, v14);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v20);
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v25);
    v27 = rcpps(v26);
    v28 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v26);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v29 & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v30)));
    v34 = (uint128_t)as_u32(1.0f - a1);
    v35 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v22, v20), v_select32x4(v_fcmp_olt32x4(v28, v25), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v20, v22), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v25, v28), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33)), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v3, 0, 4, 1, 5));
    v36 = v_fround_rne32x4(v_fmul32x4(v35, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v37 = v_fmuladd32x4(v36, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v35);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = rcpps(v25);
    v41 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v39, v37), v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
    v42 = (uint32_t)v41;
    v43 = v_fmuladd32x4(v17, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v14));
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v28, v25), v14, v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)));
    sub_145067ea0(a2); return;
}
