#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_140536230.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/task/ai_142579410.h"
#include "americas/src/sub_story/game/task/ai_14257e830.h"
#include "americas/src/sub_story/game/task/ai_14257e850.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1453e3640.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_14511f970(struct s_14511f970_0 *a1, void *a2, struct s_14511fb70_3 *a3, void *a4)
{
    struct s_14511f970_32 *v1;
    int32_t v2, v8, v11, v12, v13;
    void *v3, *v4, *v7, *v18;
    uint64_t v5, v6, v17;
    int64_t v9;
    uint32_t v10;
    struct s_14511fb70_16 *v14;
    int16_t v15;
    struct s_1456cf170_0 *v16;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[60];

    v1 = (struct s_14511f970_32 *)a1->f0x60160_64;
    v2 = v1->f0xd0_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = (void *)v1->f0xc8_64;
    v5 = (int64_t)v2 << 5;
    local_a0 = (uint64_t)&a1->f0x60170_64;
    v6 = 0;
    do {
        v7 = v4 + v6;
        v8 = *(uint32_u *)v7;
        if (v8 == -1) {
            v9 = 0;
        } else {
            v10 = a1->f0x8_32;
            *(uint64_u *)local_98 = v_fconvert64to32x2(*(uint128_u *)(v3 + ((int64_t)v8 << 4)));
            *(uint32_u *)&local_98[8] = v10;
            v11 = *(uint32_u *)(v7 + 4);
            if (v11 == -1) {
                v9 = 1;
            } else {
                *(uint64_u *)&local_98[16] = v_fconvert64to32x2(*(uint128_u *)(v3 + ((int64_t)v11 << 4)));
                *(uint32_u *)&local_98[24] = v10;
                v12 = *(uint32_u *)(v7 + 8);
                if (__builtin_expect(!!(v12 == -1), 1)) {
                    v9 = 2;
                } else {
                    *(uint64_u *)&local_98[32] = v_fconvert64to32x2(*(uint128_u *)(v3 + ((int64_t)v12 << 4)));
                    *(uint32_u *)&local_98[40] = v10;
                    v13 = *(uint32_u *)(v7 + 12);
                    if (v13 == -1) {
                        v9 = 3;
                    } else {
                        *(uint64_u *)&local_98[48] = v_fconvert64to32x2(*(uint128_u *)(v3 + ((int64_t)v13 << 4)));
                        *(uint32_u *)&local_98[56] = v10;
                        v9 = 4;
                    }
                }
            }
        }
        if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)((void *)a1 + 0x60190)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            *(uint32_u *)local_a8 = v9;
            sub_14257e850(a1, local_98, *(uint32_u *)local_a8);
            v9 = *(uint32_u *)local_a8;
        }
        v14 = (struct s_14511fb70_16 *)sub_14511fb70(a1, local_98, v9, a3, a2, a4);
        v15 = a1->f0x60178_16;
        if (v15 == a1->f0x6017a_16) {
            v16 = (struct s_1456cf170_0 *)local_a0;
            *(ptr_u *)local_a8 = v14;
            sub_1456cf170(v16, (uint64_t)v15 + 16, v15);
            v17 = a1->f0x60178_16;
            v14 = *(ptr_u *)local_a8;
        } else {
            v17 = v15;
        }
        v18 = (void *)a1->f0x60170_64;
        v6 = v6 + 32;
        a1->f0x60178_16 = v17 + 1;
        *(ptr_u *)(v18 + ((uint64_t)(uint16_t)v17 << 3)) = v14;
    } while (v5 != v6);
    return;
}

struct s_14511fb70_16 *sub_14511fb70(struct s_14511fb70_0 *a1, void *a2, int32_t a3, struct s_14511fb70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14511fb70_36 *v1;
    struct s_144e9fbf0_0 *v2;
    void *v3, *v29, *v37, *v39, *v44, *v45, *v51, *v53, *v58, *v59;
    uint64_t v4, v30, v38, v43, v52, v57;
    int64_t v5;
    struct s_14511fb70_16 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27;
    struct s_14511fb70_32 *v25;
    uint8_t v26;
    struct s_14511fb70_33 *v28;
    struct s_14511fb70_34 *v31;
    struct s_14511fb70_35 *v32;
    uint16_t v33;
    uint128_t v34, v35, v40, v41, v42, v46, v47, v54, v55, v56, v60, v61;
    bool v36, v50;
    float v48, v49, v62, v63;

    v1 = (struct s_14511fb70_36 *)a5;
    v2 = (struct s_144e9fbf0_0 *)a6;
    v3 = (void *)((uint64_t)v2 + 0x168060);
    v4 = sub_145120020(*(uint32_u *)((uint64_t)v2 + 0x168070));
    v5 = (uint32_t)a3;
    v6 = (struct s_14511fb70_16 *)sub_145120030(v3, (uint32_t)a3);
    if (v6 == NULL) {
        return v6;
    }
    sub_144e9fbf0(v2, v6, 0);
    v7 = v6->f0x8_32;
    v8 = (v7 & 0xff000000) | (a4->f0x8_32 & 0xffffff);
    v6->f0x8_32 = v7 | 0x1000;
    v6->f0x8_32 = v8;
    v6->f0x18_32 = a4->f0x18_32;
    v9 = (v6->f0x20_32 & 0xff7fffff) | (a4->f0x20_32 & 0x800000);
    v10 = (v9 & 0xfeffffff) | (a4->f0x20_32 & 0x1000000);
    v6->f0x20_32 = v9;
    v6->f0x20_32 = v10;
    v11 = (v10 & 0xfdffffff) | (a4->f0x20_32 & 0x2000000);
    v12 = (v11 & 0xfbffffff) | (a4->f0x20_32 & 0x4000000);
    v6->f0x20_32 = v11;
    v6->f0x20_32 = v12;
    v13 = (v12 & 0xf7ffffff) | (a4->f0x20_32 & 0x8000000);
    v6->f0x20_32 = v13;
    v14 = (v13 & 0xefffffff) | (a4->f0x20_32 & 0x10000000);
    v6->f0x20_32 = v14;
    v15 = (v14 & 0xdfffffff) | (a4->f0x20_32 & 0x20000000);
    v6->f0x20_32 = v15;
    v16 = (v6->f0x24_32 & 0xffff00ff) | ((uint32_t)a4->f0x25_8 << 8);
    v6->f0x24_32 = (v16 & 0xfffeffff) | (a4->f0x24_32 & 0x10000);
    v6->f0x24_32 = v16;
    v17 = (v6->f0x28_32 & 0xfffffffe) | (a4->f0x28_32 & 1);
    v6->f0x28_32 = v17;
    v18 = (v17 & 0xffffffc1) | (a4->f0x28_32 & 0x3e);
    v6->f0x28_32 = v18;
    v19 = (v18 & 0xfffff83f) | (a4->f0x28_32 & 0x7c0);
    v6->f0x28_32 = v19;
    v20 = (v19 & 0xffff07ff) | (a4->f0x28_32 & 0xf800);
    v6->f0x28_32 = v20;
    v21 = (v20 & 0xfffeffff) | (a4->f0x28_32 & 0x10000);
    v6->f0x28_32 = v21;
    v22 = (v21 & 0xfffdffff) | (a4->f0x28_32 & 0x20000);
    v6->f0x28_32 = v22;
    v23 = (v22 & 0xfffbffff) | (a4->f0x28_32 & 0x40000);
    v6->f0x28_32 = v23;
    v24 = (v23 & 0xffdfffff) | (a4->f0x28_32 & 0x200000);
    v6->f0x28_32 = v24;
    v6->f0x28_32 = (v24 & 0xff7fffff) | (a4->f0x28_32 & 0x800000);
    v6->f0x1e_8 = a4->f0x1e_8;
    v6->f0x8_32 = (v8 & 0xffffeffc) | 0x1000;
    v6->f0x20_32 = v15 & 0xffffffc0;
    v25 = (struct s_14511fb70_32 *)v1->f0x98_64;
    v26 = a4->f0x24_8;
    v27 = (uint32_t)(((uint64_t)a4 - *(uint64_u *)(v25->f0x10_64 + ((uint32_t)v26 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v25->f0x18_64 + ((uint64_t)v26 << 2));
    v28 = (struct s_14511fb70_33 *)sub_145120140(*(uint32_u *)v3);
    v29 = (void *)v28->f0x78_64;
    if (__builtin_expect(!!((void *)v28 == v1), 0)) {
        v30 = *(uint64_u *)((uint64_t)v2 + 0x168068);
        v31 = (struct s_14511fb70_34 *)sub_1453e3640(v30, (uint32_t)v4);
        v32 = (struct s_14511fb70_35 *)sub_1453e3640(v30, (uint16_t)v27);
        v33 = v32->f0x4_16;
        v31->f0x0_32 = v32->f0x0_32;
    } else {
        v31 = (struct s_14511fb70_34 *)sub_1453e3640(*(uint64_u *)((uint64_t)v2 + 0x168068), (uint32_t)v4);
        v31->f0x0_32 = v1->f0xc8_32;
        v33 = v27;
    }
    v31->f0x4_16 = v33;
    v31->f0x6_8 = v31->f0x6_8 | 1;
    if (a2 != NULL) {
        v34 = *(uint128_t *)sub_144ea0c70(a4->f0x24_32);
        v35 = v_shuffle64x2(v34, v34, 1, 2);
        v36 = a3 < 1;
        if (!v36) {
            if (f32_lessgreater(as_f32((uint32_t)v35), 0.0f) || f32_unordered(as_f32((uint32_t)v35), 0.0f)) {
                v37 = a2 + 8;
                v38 = v5 << 4;
                v39 = v29 + (v6->f0x4_32 & 0xfffff0);
                v40 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)a1), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = 0;
                for (;;) {
                    v44 = v37 + v43;
                    v45 = v44 - 8;
                    v46 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = f32_fma(as_f32((uint32_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35)), as_f32((uint32_t)v42) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), *(float_u *)v44);
                    *(float_u *)v44 = v48;
                    v49 = a1->f0x100_f32;
                    *(uint32_u *)v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v48 < v49), 0, 32), (uint128_t)as_u32(v49), (uint128_t)as_u32(f32_min_x86(a1->f0x104_f32, v48)));
                    *(uint128_t *)(v39 + v43) = *(uint128_t *)v45;
                    v43 = v43 + 16;
                    if (v38 == v43) goto L_b9;
                }
            }
        }
        v50 = f32_unordered(as_f32((uint32_t)v35), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v35), 0.0f) && !v50) {
            v34 = u128(0x3f800000, 0x0);
        }
        if (!v36) {
            v51 = a2 + 8;
            v52 = v5 << 4;
            v53 = v29 + (v6->f0x4_32 & 0xfffff0);
            v54 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)a1), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = 0;
            do {
                v58 = v51 + v57;
                v59 = v58 - 8;
                v60 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = f32_fma(as_f32((uint32_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle64x2(v34, v34, 1, 2))), as_f32((uint32_t)v56) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))), *(float_u *)v58);
                *(float_u *)v58 = v62;
                v63 = a1->f0x100_f32;
                *(uint32_u *)v58 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v62 < v63), 0, 32), (uint128_t)as_u32(v63), (uint128_t)as_u32(f32_min_x86(a1->f0x104_f32, v62)));
                *(uint128_t *)(v53 + v57) = *(uint128_t *)v59;
                v57 = v57 + 16;
            } while (v52 != v57);
        }
    }
L_b9:
    v6->f0x14_32 = a4->f0x14_32;
    v6->f0xc_64 = a4->f0xc_64;
    return v6;
}

uint32_t sub_145120020(uint32_t a1)
{
    return a1 < 4096 ? a1 : 0xffff;
}

void *sub_145120030(struct s_145120030_0 *a1, int32_t a2)
{
    struct s_145120030_32 *v1;
    uint32_t v2, v3, v7, v8, v10, v11, v12;
    void *v4, *v5, *v6, *v9;

    v1 = (struct s_145120030_32 *)sub_145120140(a1->f0x0_32);
    if (a1->f0x18_32 + a2 >= v1->f0xc0_32) {
        return NULL;
    }
    if (a1->f0x1c_32 + a2 >= v1->f0x90_32) {
        return NULL;
    }
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v2 > 4095), 0)) {
        return NULL;
    }
    v3 = (((uint32_t)(uint16_t)v2 >> 2) * 0x5817) >> 21;
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + (v3 << 4));
    a1->f0x10_32 = v2 + 1;
    v5 = v4 + (uint64_t)(v3 * 0xfffffe8c + v2) * 44;
    v6 = v5 + 4;
    v7 = (*(uint32_u *)v6 & 0xfffffff0) | ((uint32_t)a2 & 0xf);
    *(uint32_u *)v6 = (v7 & 0xff00000f) | ((a1->f0x1c_32 << 4) & 0xfffff0);
    *(uint32_u *)v6 = v7;
    if (a2 < 1) {
        return v5;
    }
    v8 = a1->f0x18_32;
    v9 = *(ptr_u *)(v1->f0x80_64 + 16);
    v10 = a1->f0x1c_32;
    v11 = a2;
    do {
        *(uint16_u *)(*(uint64_u *)(v9 + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1)) = v10;
        v12 = v10 + 1;
        v10 = v12;
        v11 = v11 - 1;
    } while (v11 != 0);
    a1->f0x1c_32 = v12;
    a1->f0x18_32 = v8 + a2;
    return v5;
}

uint64_t sub_145120140(uint32_t a1)
{
    return sub_144f0eb80(a1, 0);
}

void sub_145120150(struct s_145120150_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v7, v19, v20, v22, v33, v35, v36;
    struct s_145120150_32 *v2;
    int32_t v3, v17, v18;
    struct s_145120150_33 *v4;
    void *v5, *v6, *v34;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v27;
    struct s_145120150_38 *v21;
    struct s_145120150_39 *v23;
    struct s_145120150_40 *v24;
    struct s_145120150_42 *v25;
    uint8_t v26, v32;
    struct s_145120150_43 *v28;
    struct s_145120150_44 *v29;
    struct s_145120150_45 *v30;
    struct s_145120150_46 *v31;
    struct s_145120150_50 *v37;
    uint8_t local_a4[28];
    uint8_t local_84[68];

    v1 = *(uint32_u *)((uint64_t)a4 + 0x168060);
    *(ptr_u *)&local_a4[4] = a3;
    *(ptr_u *)&local_84[12] = a2;
    *(uint64_u *)&local_84[4] = sub_145120140(v1);
    v2 = (struct s_145120150_32 *)a1->f0x60160_64;
    v3 = v2->f0xd0_32;
    *(uint64_u *)&local_84[44] = v3;
    if (v3 < 1) {
        return;
    }
    v4 = *(ptr_u *)&local_a4[4];
    v5 = (void *)v2->f0xb8_64;
    v6 = (void *)v2->f0xc8_64;
    *(ptr_u *)&local_a4[12] = a4;
    v7 = v4->f0x4_32;
    *(ptr_u *)&local_84[36] = v6;
    *(ptr_u *)&local_84[20] = v5;
    v8 = v7 & 0xf;
    *(uint64_u *)&local_84[28] = v8;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(a1->f0x60170_64 + (v9 << 3));
        *(uint64_u *)&local_a4[20] = v10;
        if (v10 == 0) goto continue_b22;
        v11 = (uint64_t)*(uint32_u *)(*(uint64_u *)&local_a4[20] + 4) & 0xf;
        if (v11 == 0) goto continue_b22;
        v12 = (v9 << 5) + *(uint64_u *)&local_84[36];
        v13 = 0;
        v14 = v11 - 1;
        do {
            v15 = v13 + 1;
            v16 = v14 != v13 ? v15 : 0;
            v17 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)(v6 + (v13 << 2)) << 2));
            if (v17 == -1) goto continue_b17;
            v18 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)(v12 + (v16 << 2)) << 2));
            if (v18 == -1) goto continue_b17;
            if (v17 >= (int32_t)v8 || v18 >= (int32_t)v8) goto continue_b17;
            if (__builtin_expect(!!(v18 != v17 + 1), 0)) {
                if ((uint32_t)v17 != (uint32_t)(v8 - 1)) goto continue_b17;
                if (v18 != 0) goto continue_b17;
            }
            *(uint64_u *)&local_84[60] = v14;
            a1->f0x60168_32 = a1->f0x60168_32 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
            v19 = ((*(uint32_u *)(*(uint64_u *)&local_a4[4] + 4) >> 4) & 0xfffff) + v17;
            sub_144f0ed60((uint64_t)(v19 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_84[12] + 136) + 16) + ((v19 / 1365) << 4)), *(uint64_u *)((uint64_t)a4 + 0x168050), local_84, local_a4);
            v20 = *(uint32_u *)local_84;
            v21 = (struct s_145120150_38 *)sub_144f0eb80(v20, 0);
            if (v21 != NULL) {
                v22 = *(uint32_u *)local_a4;
                *(ptr_u *)&local_84[52] = v6;
                v23 = *(ptr_u *)&local_84[12];
                v24 = *(ptr_u *)&local_a4[4];
                v26 = v24->f0x24_8;
                v25 = (struct s_145120150_42 *)v23->f0x98_64;
                v6 = *(ptr_u *)&local_84[52];
                v27 = sub_145121450(v21, (uint64_t)(v22 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v21->f0x98_64 + 16) + ((v22 / 372) << 4)), v23->f0xc8_32, (uint32_t)(((uint64_t)v24 - *(uint64_u *)(v25->f0x10_64 + ((uint32_t)v26 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v25->f0x18_64 + ((uint64_t)v26 << 2)), *(uint64_u *)&local_a4[12]);
                if (v27 != 0) {
                    v28 = (struct s_145120150_43 *)sub_1451212d0(*(uint64_u *)&local_a4[12], v27);
                    if (v28 != NULL) {
                        v29 = *(ptr_u *)&local_84[4];
                        v30 = *(ptr_u *)&local_a4[20];
                        v28->f0x0_32 = v29->f0xc8_32;
                        v31 = (struct s_145120150_46 *)v29->f0x98_64;
                        v32 = v30->f0x24_8;
                        v28->f0x4_32 = (uint32_t)(((uint64_t)v30 - *(uint64_u *)(v31->f0x10_64 + ((uint32_t)v32 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v31->f0x18_64 + ((uint64_t)v32 << 2));
                    }
                }
            }
            v33 = (*(uint32_u *)(*(uint64_u *)&local_a4[20] + 4) >> 4) & 0xfffff;
            v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_84[4] + 136) + 16);
            v35 = v13 + v33;
            v36 = v35 / 1365;
            a4 = *(ptr_u *)&local_a4[12];
            v37 = (struct s_145120150_50 *)((void * (*)(FD_ANYARGS))sub_1451212d0)(a4, (uint64_t)(v33 - v36 * 1365 + (uint32_t)v13) * 12 + *(uint64_u *)(v34 + (v36 << 4)), v34, ((uint64_t)v35 * 0x80180181) >> 32);
            if (v37 != NULL) {
                v37->f0x0_32 = v20;
                v37->f0x4_32 = *(uint32_u *)local_a4;
            }
            v14 = *(uint64_u *)&local_84[60];
            v5 = *(ptr_u *)&local_84[20];
            v8 = *(uint64_u *)&local_84[28];
        continue_b17:
            v13 = v15;
        } while (v11 != v13);
    continue_b22:
        v9 = v9 + 1;
        v6 = v6 + 32;
    } while (v9 != *(uint64_u *)&local_84[44]);
    return;
}

void sub_145120510(void *a1, struct s_145120510_1 *a2, struct s_145120510_2 *a3, void *a4)
{
    struct s_145120510_32 *v1;
    uint32_t v2, v4, v6, v8, v12, v15, v16, v19, v37, v40, v41, v46, v50, v51, v53, v57, v70, v72, v73,
        v75, v86, v91, v92, v108, v113, v120, v121, v130, v131, v134;
    uint64_t v3, v33, v34, v39, v67, v71, v79, v84, v87, v88, v89, v95, v97, v98, v100, v103, v104, v107,
        v110, v114, v115, v119, v126, v127, v129;
    struct s_145120510_34 *v5;
    void *v7, *v13, *v14, *v20, *v21, *v35, *v42, *v43, *v47, *v49, *v54, *v56, *v116, *v128;
    uint16_t v9, v17, v23, v44, v52;
    bool v10, v45;
    uint128_t v11, v18, v22, v24, v25, v26, v27, v28, v31, v32, v48, v55, v58, v59, v60, v61, v62, v63,
        v64, v65, v68, v69, v85, v102, v106, v112;
    float v29, v30, v82, v96, v99, v111;
    struct s_145120510_39 *v36;
    struct s_145120510_40 *v38;
    int32_t v66, v81, v83, v109, v125;
    struct s_145120510_43 *v74;
    struct s_145120510_44 *v76;
    struct s_145120510_45 *v77;
    uint8_t v78, v124, v136, v138;
    struct s_145120510_47 *v80;
    v256_t v90, v105;
    int64_t v93, v94, v101;
    struct s_145120510_48 *v117;
    struct s_145120510_49 *v118;
    struct s_145120510_51 *v122;
    struct s_145120510_52 *v123, *v135, *v137;
    struct s_145120510_53 *v132;
    struct s_145120510_54 *v133;
    uint8_t local_578[112];
    uint32_t local_508;
    uint8_t local_504[76];
    uint8_t local_4b8[964];

    *(ptr_u *)&local_578[72] = a1;
    v1 = (struct s_145120510_32 *)sub_145120140(*(uint32_u *)((uint64_t)a4 + 0x168060));
    *(ptr_u *)&local_578[96] = a3;
    v2 = a3->f0x4_32 & 0xf;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_504[4] = a2;
    *(ptr_u *)&local_578[48] = v1;
    *(uint32_u *)&local_578[68] = v2;
    *(ptr_u *)&local_578[56] = a4;
    v3 = 0;
    v4 = v2;
    do {
        if ((*(uint32_u *)(*(uint64_u *)&local_578[72] + 0x60168) >> ((uint32_t)v3 & 0x1f)) & 1) {
            v3 = (uint32_t)v3 + 1;
        } else {
            v5 = *(ptr_u *)&local_578[96];
            *(uint32_u *)&local_4b8[960] = 0;
            v6 = (v5->f0x4_32 >> 4) & 0xfffff;
            v7 = *(ptr_u *)(a2->f0x80_64 + 16);
            v8 = v6 + v3;
            *(uint32_u *)&local_578[108] = v8;
            v9 = *(uint16_u *)(*(uint64_u *)(v7 + (v8 >> 13 << 4)) + ((uint64_t)(v8 & 0x1fff) << 1));
            v10 = ((uint8_t)a2->f0x10_32 & 1) == 0;
            if (__builtin_expect(!!(!(v10)), 1)) {
                v12 = (((uint32_t)v9 >> 1) * 0xc00d) >> 26;
                v13 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v12 << 4));
                if (v13 == NULL) {
                    v11 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v9 << 4));
                } else {
                    v14 = v13 + (uint64_t)(v9 + v12 * 0xfffff556) * 6;
                    v11 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v14, *(uint16_u *)(v14 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
            } else {
                v11 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v9 << 4));
            }
            v15 = (uint32_t)v3 + 1;
            *(uint64_u *)&local_578[88] = v15;
            v16 = (v15 == v4 ? 0 : v15) + v6;
            v17 = *(uint16_u *)(*(uint64_u *)(v7 + (v16 >> 13 << 4)) + ((uint64_t)(v16 & 0x1fff) << 1));
            if (v10) {
                v18 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v17 << 4));
            } else {
                v19 = (((uint32_t)v17 >> 1) * 0xc00d) >> 26;
                v20 = *(ptr_u *)(*(uint64_u *)(a2->f0x70_64 + 16) + (v19 << 4));
                if (__builtin_expect(!!(v20 == NULL), 0)) {
                    v18 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v17 << 4));
                } else {
                    v21 = v20 + (uint64_t)(v17 + v19 * 0xfffff556) * 6;
                    v18 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v21, *(uint16_u *)(v21 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
            }
            v22 = v_shuffle32x4(v_fsub32x4(v18, v11), 0, 0, 1, 6, 3);
            v23 = *(uint16_u *)(*(uint64_u *)&local_578[72] + 0x60178);
            v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            *(uint64_u *)&local_504[12] = *(uint64_u *)((uint64_t)a4 + 0x168050);
            *(uint64_u *)&local_504[28] = v23;
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
            v29 = 1.0f / as_f32((uint32_t)v28);
            v30 = v29 + 0.01f;
            *(uint128_t *)&local_504[60] = insert128(0x3f800000, as_u32(v29), 0, 32);
            if (__builtin_expect(!!(v23 != 0), 1)) {
                v31 = v_fmul32x4(v28, v22);
                v32 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
                *(uint64_u *)&local_504[20] = *(uint64_u *)(*(uint64_u *)&local_578[72] + 0x60170);
                v33 = 0;
                v34 = 0;
                do {
                    v35 = *(ptr_u *)&local_504[20];
                    *(uint64_u *)&local_578[80] = v33;
                    v36 = *(ptr_u *)(v35 + (v34 << 3));
                    if (v36 == NULL) goto continue_b32;
                    v37 = v36->f0x4_32 & 0xf;
                    if (v37 == 0) goto continue_b32;
                    v38 = (struct s_145120510_40 *)v1->f0x88_64;
                    v39 = 0;
                    for (;;) {
                        v40 = (v36->f0x4_32 >> 4) & 0xfffff;
                        v41 = v40 + v39;
                        v42 = (void *)((uint64_t)(v41 % 1365) * 12 + *(uint64_u *)(v38->f0x10_64 + ((v41 / 1365) << 4)));
                        if ((uint32_t)sub_145121290(v42, *(uint64_u *)&local_504[12]) == -1) {
                            v1 = *(ptr_u *)&local_578[48];
                            v43 = *(ptr_u *)(v1->f0x80_64 + 16);
                            v44 = *(uint16_u *)(*(uint64_u *)(v43 + (v41 >> 13 << 4)) + ((uint64_t)(v41 & 0x1fff) << 1));
                            v45 = ((uint8_t)v1->f0x10_32 & 1) != 0;
                            if (!(v45)) {
                                v48 = *(uint128_t *)(v1->f0x78_64 + ((uint32_t)v44 << 4));
                            } else {
                                v46 = (((uint32_t)v44 >> 1) * 0xc00d) >> 26;
                                v47 = *(ptr_u *)(*(uint64_u *)(v1->f0x70_64 + 16) + (v46 << 4));
                                if (v47 == NULL) {
                                    v1 = *(ptr_u *)&local_578[48];
                                    v48 = *(uint128_t *)(v1->f0x78_64 + ((uint32_t)v44 << 4));
                                } else {
                                    v1 = *(ptr_u *)&local_578[48];
                                    v49 = v47 + (uint64_t)(v44 + v46 * 0xfffff556) * 6;
                                    v48 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v49, *(uint16_u *)(v49 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v1 + 96)), *(uint128_u *)v1->f0xe0_64);
                                }
                            }
                            v50 = (uint32_t)v39 + 1;
                            v51 = (v50 == v37 ? 0 : v50) + v40;
                            v52 = *(uint16_u *)(*(uint64_u *)(v43 + (v51 >> 13 << 4)) + ((uint64_t)(v51 & 0x1fff) << 1));
                            if (__builtin_expect(!!(v45), 0)) {
                                v53 = (((uint32_t)v52 >> 1) * 0xc00d) >> 26;
                                v54 = *(ptr_u *)(*(uint64_u *)(v1->f0x70_64 + 16) + (v53 << 4));
                                if (__builtin_expect(!!(v54 == NULL), 0)) {
                                    v1 = *(ptr_u *)&local_578[48];
                                    v55 = *(uint128_t *)(v1->f0x78_64 + ((uint32_t)v52 << 4));
                                } else {
                                    v1 = *(ptr_u *)&local_578[48];
                                    v56 = v54 + (uint64_t)(v52 + v53 * 0xfffff556) * 6;
                                    v55 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v56, *(uint16_u *)(v56 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v1 + 96)), *(uint128_u *)v1->f0xe0_64);
                                }
                            } else {
                                v55 = *(uint128_t *)(v1->f0x78_64 + ((uint32_t)v52 << 4));
                            }
                            v57 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                            v58 = sub_144e9caa0(v48, v_shuffle32x4(v48, v48, 1, 1, 3, 3), v11, v32, (uint32_t)v18, v57);
                            if (f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v58)) > 0.05f) {
                                v39 = v50;
                            } else {
                                v59 = sub_144e9caa0(v55, v_shuffle32x4(v55, v55, 1, 1, 3, 3), v11, v32, (uint32_t)v18, v57);
                                if (f32_max_x86(as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v59)) > 0.05f) {
                                    v39 = v50;
                                } else {
                                    v60 = v_shuffle32x4(v_fmul32x4(v31, (uint128_t)(uint64_t)v_fsub32x4(v48, v11)), 0, 0, 1, 2, 7);
                                    v61 = v_shuffle32x4(v_fmul32x4(v31, (uint128_t)(uint64_t)v_fsub32x4(v55, v11)), 0, 0, 1, 2, 7);
                                    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                    v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v64) >= as_f32((uint32_t)v65)) {
                                        v39 = v50;
                                    } else {
                                        if (!(-0.01f >= as_f32((uint32_t)v64)) && !(-0.01f > as_f32((uint32_t)v65)) && !(as_f32((uint32_t)v64) >= v30) && !(as_f32((uint32_t)v65) >= v30)) {
                                            v66 = *(uint64_u *)&local_578[80];
                                            if (v66 == 15) {
                                                v67 = 15;
                                            } else {
                                                v68 = *(uint32_u *)&local_504[60];
                                                v69 = v_shuffle32x4(v64, v65, 0, 4, -1, -1);
                                                v70 = v66 + 1;
                                                *(uint32_u *)&local_4b8[960] = v70;
                                                v71 = (uint64_t)local_578 + ((int64_t)v66 << 6);
                                                *(ptr_u *)(v71 + 192) = v36;
                                                *(ptr_u *)(v71 + 200) = v42;
                                                *(uint128_t *)(v71 + 208) = v48;
                                                *(uint128_t *)(v71 + 224) = v55;
                                                *(uint64_u *)(v71 + 240) = v_fcmp_uge32x4(v69, 0) & v_fmin_x86_32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v69);
                                                v67 = v70;
                                            }
                                            *(uint64_u *)&local_578[80] = v67;
                                            if (v50 == v37) break;
                                            v39 = v50;
                                            continue;
                                        }
                                        v39 = v50;
                                    }
                                }
                            }
                        } else {
                            v1 = *(ptr_u *)&local_578[48];
                            v39 = (uint32_t)v39 + 1;
                        }
                        if ((uint32_t)v39 == v37) break;
                    }
                continue_b32:
                    v34 = v34 + 1;
                    v33 = *(uint64_u *)&local_578[80];
                } while (v34 < *(uint64_u *)&local_504[28]);
            }
            v72 = *(uint32_u *)&local_578[108];
            a2 = *(ptr_u *)&local_504[4];
            sub_144f0ed60((uint64_t)(v72 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(a2->f0x88_64 + 16) + ((v72 / 1365) << 4)), *(uint64_u *)&local_504[12], local_504, &local_508);
            v73 = *(uint32_u *)local_504;
            v74 = (struct s_145120510_43 *)sub_144f0eb80(v73, 0);
            if (v74 == NULL) {
                v3 = *(uint64_u *)&local_578[88];
                v4 = *(uint32_u *)&local_578[68];
                a4 = *(ptr_u *)&local_578[56];
                v1 = *(ptr_u *)&local_578[48];
            } else {
                v75 = local_508;
                v76 = *(ptr_u *)&local_578[96];
                v77 = (struct s_145120510_45 *)a2->f0x98_64;
                v78 = v76->f0x24_8;
                v79 = sub_145121450(v74, (uint64_t)(v75 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v74->f0x98_64 + 16) + ((v75 / 372) << 4)), a2->f0xc8_32, (uint32_t)(((uint64_t)v76 - *(uint64_u *)(v77->f0x10_64 + ((uint32_t)v78 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v77->f0x18_64 + ((uint64_t)v78 << 2)), *(uint64_u *)&local_578[56]);
                if (v79 == 0) {
                    v3 = *(uint64_u *)&local_578[88];
                    v4 = *(uint32_u *)&local_578[68];
                    a4 = *(ptr_u *)&local_578[56];
                    v1 = *(ptr_u *)&local_578[48];
                } else {
                    v80 = (struct s_145120510_47 *)sub_1451212d0(*(uint64_u *)&local_578[56], v79);
                    if (v80 != NULL) {
                        v81 = *(uint32_u *)&local_4b8[960];
                        if (v81 == 0) {
                            a4 = *(ptr_u *)&local_578[56];
                            v1 = *(ptr_u *)&local_578[48];
                            v80->f0x0_64 = 0xffffffffffff;
                            v3 = *(uint64_u *)&local_578[88];
                        } else {
                            qsort(local_4b8, (int64_t)v81, 64, sub_14257e830);
                            v82 = *(float_u *)&local_4b8[48];
                            v83 = *(uint32_u *)&local_4b8[960];
                            if (__builtin_expect(!!(v82 > 0.1f), 0)) {
                                if (v83 == 15) {
                                    v84 = 15;
                                } else {
                                    v85 = *(uint128_t *)&local_4b8[16];
                                    if (v83 < 1) {
                                        v86 = v83;
                                    } else {
                                        v87 = (uint64_t)local_578 + ((uint64_t)(uint32_t)v83 << 6) + 192;
                                        v88 = (uint64_t)(uint32_t)v83 + 1;
                                        do {
                                            v89 = v87 - 64;
                                            v90 = *(v256_u *)v89;
                                            v88 = v88 - 1;
                                            *(v256_u *)(v87 + 32) = *(v256_u *)(v87 - 32);
                                            *(v256_u *)v87 = v90;
                                            v87 = v89;
                                        } while (v88 > 1);
                                        v86 = *(uint32_u *)&local_4b8[960];
                                    }
                                    v91 = v86 + 1;
                                    *(uint32_u *)&local_4b8[960] = v91;
                                    *(uint64_u *)local_4b8 = 0;
                                    *(uint128_t *)&local_4b8[16] = v11;
                                    *(uint128_t *)&local_4b8[32] = v85;
                                    *(uint32_u *)&local_4b8[48] = 0;
                                    *(float_u *)&local_4b8[52] = v82;
                                    v84 = v91;
                                }
                            } else {
                                v84 = (uint32_t)v83;
                            }
                            if ((int32_t)v84 < 2) {
                                v92 = v84 - 1;
                            } else {
                                v93 = 0;
                                do {
                                    v94 = v93 + 1;
                                    v95 = (uint64_t)local_578 + (v93 << 6);
                                    v96 = *(float_u *)(v95 + 244);
                                    v97 = (uint64_t)local_578 + (v94 << 6);
                                    v98 = v97 + 240;
                                    v99 = *(float_u *)v98;
                                    if (!(v99 - v96 > 0.1f)) goto continue_b41;
                                    *(uint128_u *)&local_504[44] = *(uint128_u *)(v95 + 224);
                                    if ((uint32_t)v84 == 15) {
                                        v84 = 15;
                                    } else {
                                        v100 = v97 + 192;
                                        v101 = (int32_t)v84;
                                        v102 = *(uint128_t *)(v97 + 208);
                                        if (v94 < v101) {
                                            v103 = (uint64_t)local_578 + (v101 << 6) + 192;
                                            do {
                                                v104 = v103 - 64;
                                                v105 = *(v256_u *)v104;
                                                v101 = v101 - 1;
                                                *(v256_u *)(v103 + 32) = *(v256_u *)(v103 - 32);
                                                *(v256_u *)v103 = v105;
                                                v103 = v104;
                                            } while (v101 > v94);
                                            v84 = *(uint32_u *)&local_4b8[960];
                                        }
                                        v106 = *(uint128_u *)&local_504[36];
                                        v107 = *(uint64_u *)&local_504[52];
                                        v108 = (uint32_t)v84 + 1;
                                        *(uint32_u *)&local_4b8[960] = v108;
                                        *(uint64_u *)v100 = 0;
                                        *(uint64_u *)(v97 + 216) = v107;
                                        *(uint128_u *)(v97 + 200) = v106;
                                        *(uint128_t *)(v97 + 224) = v102;
                                        *(float_u *)v98 = v96;
                                        *(float_u *)(v97 + 244) = v99;
                                        v84 = v108;
                                    }
                                continue_b41:
                                    v109 = v84 - 1;
                                    v93 = v94;
                                } while (v93 < v109);
                                v92 = v109;
                            }
                            v110 = (uint64_t)local_578 + ((uint64_t)v92 << 6);
                            v111 = *(float_u *)(v110 + 244);
                            if (as_f32((uint32_t)*(uint128_t *)&local_504[60]) + -0.1f > v111) {
                                *(uint128_u *)&local_504[44] = *(uint128_u *)(v110 + 224);
                                if ((uint32_t)v84 == 15) {
                                    v84 = 15;
                                } else {
                                    v112 = *(uint128_u *)&local_504[36];
                                    v113 = v84 + 1;
                                    v114 = *(uint64_u *)&local_504[52];
                                    *(uint32_u *)&local_4b8[960] = v113;
                                    v115 = (uint64_t)local_578 + ((int64_t)(int32_t)v84 << 6);
                                    *(uint64_u *)(v115 + 192) = 0;
                                    *(uint64_u *)(v115 + 216) = v114;
                                    *(uint128_u *)(v115 + 200) = v112;
                                    *(uint128_t *)(v115 + 224) = v18;
                                    *(float_u *)(v115 + 244) = v111;
                                    v84 = v113;
                                }
                            }
                            v116 = *(ptr_u *)&local_578[56];
                            v117 = (struct s_145120510_48 *)sub_145121410(*(uint64_u *)&local_578[72], (uint32_t)v84 + 1, *(uint64_u *)&local_578[96], a2, v116);
                            if (v117 == NULL) {
                                return;
                            }
                            v118 = *(ptr_u *)&local_578[48];
                            v119 = v118->f0x78_64 + (((v117->f0x4_32 >> 4) & 0xfffff) << 4);
                            *(uint128_t *)v119 = v11;
                            v120 = (v117->f0x4_32 >> 4) & 0xfffff;
                            v121 = mulhi_u32(v120, 0x300301);
                            v122 = (struct s_145120510_51 *)sub_1451212d0(v116, (uint64_t)(v121 * 0xfffffaab + v120) * 12 + *(uint64_u *)(*(uint64_u *)(v118->f0x88_64 + 16) + (v121 << 4)));
                            if (v122 != NULL) {
                                v122->f0x0_32 = v73;
                                v122->f0x4_32 = v75;
                            }
                            v1 = *(ptr_u *)&local_578[48];
                            a4 = *(ptr_u *)&local_578[56];
                            v80->f0x0_32 = v1->f0xc8_32;
                            v123 = (struct s_145120510_52 *)v1->f0x98_64;
                            v124 = v117->f0x24_8;
                            v80->f0x4_32 = (uint32_t)(((uint64_t)v117 - *(uint64_u *)(v123->f0x10_64 + ((uint32_t)v124 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v123->f0x18_64 + ((uint64_t)v124 << 2));
                            v3 = *(uint64_u *)&local_578[88];
                            v125 = *(uint32_u *)&local_4b8[960];
                            if (__builtin_expect(!!(v125 >= 1), 1)) {
                                v126 = (uint32_t)-v125;
                                v127 = ((int64_t)v125 << 6) + (uint64_t)&local_504[44];
                                v128 = (void *)(v119 + 16);
                                v129 = 1;
                                for (;;) {
                                    v130 = (v117->f0x4_32 >> 4) & 0xfffff;
                                    *(uint128_t *)v128 = *(uint128_t *)v127;
                                    v131 = (uint32_t)(v129 + v130) / 1365;
                                    v132 = (struct s_145120510_53 *)sub_1451212d0(a4, (uint64_t)(v130 - v131 * 1365 + (uint32_t)v129) * 12 + *(uint64_u *)(*(uint64_u *)(v1->f0x88_64 + 16) + (v131 << 4)));
                                    if (v132 == NULL) goto continue_145120e6d;
                                    v133 = *(ptr_u *)(v127 - 32);
                                    if (__builtin_expect(!!(v133 == NULL), 0)) {
                                        v132->f0x0_32 = 0xffffffff;
                                        v134 = 0xffff;
                                    } else {
                                        v132->f0x0_32 = v1->f0xc8_32;
                                        v135 = (struct s_145120510_52 *)v1->f0x98_64;
                                        v136 = v133->f0x24_8;
                                        v132->f0x4_32 = (uint32_t)(((uint64_t)v133 - *(uint64_u *)(v135->f0x10_64 + ((uint32_t)v136 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v135->f0x18_64 + ((uint64_t)v136 << 2));
                                        v132 = (struct s_145120510_53 *)sub_1451212d0(a4, *(uint64_u *)(v127 - 24));
                                        if (v132 == NULL) goto continue_145120e6d;
                                        v132->f0x0_32 = v1->f0xc8_32;
                                        v138 = v117->f0x24_8;
                                        v137 = (struct s_145120510_52 *)v1->f0x98_64;
                                        v134 = (uint32_t)(((uint64_t)v117 - *(uint64_u *)(v137->f0x10_64 + ((uint32_t)v138 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v137->f0x18_64 + ((uint64_t)v138 << 2));
                                    }
                                    v132->f0x4_32 = v134;
                                continue_145120e6d:
                                    if (__builtin_expect(!!((uint32_t)(v126 + v129 + 1) != 1), 1)) {
                                        v127 = v127 - 64;
                                        v128 = v128 + 16;
                                        v129 = (uint32_t)v129 + 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v4 = *(uint32_u *)&local_578[68];
                        a2 = *(ptr_u *)&local_504[4];
                        continue;
                    }
                    v3 = *(uint64_u *)&local_578[88];
                    v4 = *(uint32_u *)&local_578[68];
                    a4 = *(ptr_u *)&local_578[56];
                    v1 = *(ptr_u *)&local_578[48];
                }
            }
        }
    } while ((uint32_t)v3 != v4);
    return;
}

int32_t sub_145121290(void *a1, struct s_145121290_1 *a2)
{
    uint32_t v1;
    struct s_145121290_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return *(uint32_u *)a1;
    }
    v2 = *(ptr_u *)(a2->f0x0_64 + (((uint64_t)a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_64 == (uint64_t)a1) {
            a1 = (void *)v2 + 8;
            break;
        }
    }
    return *(uint32_u *)a1;
}

void *sub_1451212d0(void *a1, uint64_t a2)
{
    struct s_1451212d0_32 *v1;
    uint32_t v2, v4, v6, v8, v12;
    void *v3, *v7, *v11;
    uint64_t v5, v14, v15;
    struct s_1451212d0_33 *v9;
    int32_t v10;
    struct s_1451212d0_34 *v13;

    v1 = *(ptr_u *)((uint64_t)a1 + 0x168050);
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((int32_t)v1->f0x10_32 > 16383) {
            return NULL;
        }
        v3 = (void *)((uint64_t)a1 + 0x1da6d8);
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = v1->f0x18_64;
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        v1->f0x38_8 = 1;
        v6 = v1->f0x10_32;
        v7 = (void *)v1 + 16;
        v8 = v4;
    } else {
        v9 = *(ptr_u *)(v1->f0x0_64 + ((a2 % v2) << 3));
        for (; v9 != NULL; v9 = v9->f0x10_64) {
            if (v9->f0x0_64 == a2) {
                return (void *)v9 + 8;
            }
        }
        v10 = v1->f0x10_32;
        if (v10 > 16383) {
            return NULL;
        }
        v11 = (void *)((uint64_t)a1 + 0x1da6d8);
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        v6 = v10;
        v7 = (void *)v1 + 16;
        v8 = v2;
    }
    v12 = v6 + 1;
    *(uint32_u *)v7 = v12;
    if (__builtin_expect(!!(v12 == v8), 0)) {
        sub_142579410(v1);
        v8 = v1->f0x8_32;
    }
    v14 = (a2 % v8) << 3;
    v13 = (struct s_1451212d0_34 *)v1->f0x28_64;
    v15 = *(uint64_u *)(v1->f0x0_64 + v14);
    v13->f0x0_64 = a2;
    v1->f0x28_64 = v13->f0x0_64;
    sub_1451213f0((void *)v13 + 8);
    v13->f0x10_64 = v15;
    *(ptr_u *)(v1->f0x0_64 + v14) = v13;
    v9 = *(ptr_u *)(v1->f0x0_64 + v14);
    return (void *)v9 + 8;
}

void *sub_1451213f0(void *a1)
{
    *(uint64_u *)a1 = 0xffffffffffff;
    return a1;
}

struct s_145121410_16 *sub_145121410(struct s_14511fb70_0 *a1, uint32_t a2, struct s_14511fb70_3 *a3, void *a4, uint64_t a5)
{
    struct s_145121410_16 *v1;

    v1 = (struct s_145121410_16 *)sub_14511fb70(a1, 0, a2, a3, a4, a5);
    if (v1 != NULL) {
        v1->f0xa_8 = v1->f0xa_8 | 1;
    }
    return v1;
}

uint64_t sub_145121450(struct s_145121450_0 *a1, struct s_145121450_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10;
    void *v2, *v7;
    uint64_t v4;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x4_32;
    local_4c = a4;
    if (__builtin_expect(!!(((uint8_t)v1 & 0xf) == 0), 0)) {
        return 0;
    }
    v2 = (void *)a5;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (v3 >> 4) & 0xfffff;
        v6 = (uint32_t)(v4 + v5) / 1365;
        v7 = (void *)((uint64_t)(v5 - v6 * 1365 + (uint32_t)v4) * 12 + *(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 16) + (v6 << 4)));
        sub_144f0ed60(v7, *(uint64_u *)((uint64_t)v2 + 0x168050), &local_44, &local_48);
        v8 = local_44;
        if (__builtin_expect(!!(v8 != -1 && v8 == a3 && local_48 == local_4c), 1)) {
            return (uint64_t)v7;
        }
        v9 = a2->f0x4_32;
        v10 = (uint32_t)v4 + 1;
        v3 = v9;
        v4 = v10;
    } while (v10 < (v3 & 0xf));
    return 0;
}
