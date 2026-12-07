#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"

void sub_1402bae50(struct s_1402bae50_0 *a1, struct s_1402bae50_1 *a2, void *a3, void *a4)
{
    struct s_1402bae50_32 *v1, *v2;
    float v3, v4;
    uint64_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    v1 = (struct s_1402bae50_32 *)a2->f0xf0_64;
    sub_1402bb610(((struct s_1402bb610_0 *)(a1)), ((struct s_1400044d0_16 *)(&local_28)), v1->f0xb0_32, v1->f0xb4_32, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = local_28;
    v2 = (struct s_1402bae50_32 *)a2->f0xf0_64;
    v3 = v2->f0xac_f32;
    v4 = v2->f0xa8_f32;
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0xf4_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v3 * 6.103702e-5f, v4 - v3);
    return;
}

int32_t sub_1402baf20(struct s_1402baf20_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33;
    uint8_t v6;
    bool v7, v34;
    struct s_1402baf20_32 *v31;
    uint8_t local_d8[20];
    uint8_t local_b8[16];
    uint8_t local_98[20];

    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
    *(uint32_u *)&local_98[12] = 0xffffffff;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_d8[12] = 0xffffffff;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint32_u *)&local_b8[12] = 0xffffffff;
    *(uint32_u *)&local_d8[16] = 0;
    if ((uint8_t)sub_1402bb1b0(((struct s_1402bb1b0_0 *)(((char *)((void *)a1)) + 32)), ((uint64_t)(local_98)), local_b8, ((uint64_t)(local_d8)))   == 0) {
        return 0;
    }
    v2 = v_shuffle32x4(0, *(uint128_u *)local_98, 4, 5, 2, 7);
    v3 = v_shuffle32x4(0, *(uint128_u *)local_b8, 4, 5, 2, 7);
    v4 = v_shuffle32x4(0, *(uint128_u *)local_d8, 4, 5, 2, 7);
    v5 = v_fcmp_oeq32x4(v2, v3);
    v6 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v4)) & 7;
    v7 = ((uint8_t)movemask32x4(v5) & 7) == 7;
    if (!v7) {
        v8 = v_fsub32x4(v3, v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v1, v2)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v5 = v_fmuladd32x4(v8, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v13) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    }
    if (v6 != 7) {
        v15 = v_fsub32x4(v4, v3);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v15, v_fsub32x4(v1, v3)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = rcpps(v20);
        v22 = v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
        if (v7 || (v23 = v_fsub32x4(v1, v22), v24 = v_fsub32x4(v1, v5), v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7), v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) == 0)) {
            v2 = v3;
            v5 = v22;
            v3 = v4;
        }
    }
    v29 = v_fsub32x4(v3, v2);
    v30 = v_fsub32x4(v1, v5);
    v31 = (struct s_1402baf20_32 *)a1->f0x8_64;
    v32 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 5, 5), v_shuffle32x4(v29, v29, 1, 2, 7, 4));
    v33 = v_fsub32x4(v32, v_shuffle32x4(v32, v32, 3, 3, 7, 7));
    if (__builtin_expect(!!(v31 == NULL || (v31->f0x4_32 & 0xc) != 4), 0)) {
        v34 = !(as_f32((uint32_t)v33) > 0.0f);
    } else {
        v34 = !(0.0f > as_f32((uint32_t)v33));
    }
    return (uint32_t)!v34;
}

uint64_t sub_1402bb1b0(struct s_1402bb1b0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2;

    v1 = a1->f0x14_32;
    if (v1 >= 3) {
        v2 = a1->f0x8c_32;
        if (v2 < v1) {
            *(v256_u *)a3 = *(v256_u *)(a1->f0x18_64 + ((uint64_t)v2 << 5));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, a1->f0x8c_32, a2)   != 0) {
                return VCALL(a1, 2)(a1, a1->f0x8c_32, a4);
            }
        }
    }
    return 0;
}

int8_t sub_1402bb230(struct s_1402bb230_0 *a1, int32_t a2, struct s_1402bb230_2 *a3)
{
    uint64_t v1;
    struct s_1402bb230_32 *v2;

    v1 = ((struct class_146683e60 *)((struct class_146683e60 *)a1))->vf1((uint32_t)a2, a3);
    if (__builtin_expect(!!((int32_t)a3->f0xc_32 < 0), 0)) {
        v2 = (struct s_1402bb230_32 *)a1->f0x90_64;
        if (v2 != NULL) {
            v1 = sub_140b50e30(v2->f0x14_32, ((void *)(v2->f0x18_64)), a3);
            a3->f0x10_32 = 1;
        }
    }
    return v1;
}

int8_t sub_1402bb280(struct s_1402bb280_0 *a1, int32_t a2, struct s_1402bb280_2 *a3)
{
    uint64_t v1;
    struct s_1402bb280_32 *v2;

    v1 = ((struct class_146683e60 *)((struct class_146683e60 *)a1))->vf2((uint32_t)a2, a3);
    if (__builtin_expect(!!((int32_t)a3->f0xc_32 < 0), 0)) {
        v2 = (struct s_1402bb280_32 *)a1->f0x98_64;
        if (v2 != NULL) {
            v1 = sub_140b50900(v2->f0x14_32, ((void *)(v2->f0x18_64)), a3);
            a3->f0x10_32 = 2;
        }
    }
    return v1;
}

int8_t class_146683e60::vf2(int32_t a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    if (__builtin_expect(!!((int32_t)(this->f0x14_32 - 1) <= a2), 0)) {
        if (a2 < 1) {
            return 0;
        }
        v1 = (void *)this->f0x18_64;
        v2 = ((char *)(v1)) + ((uint64_t)(uint32_t)a2 << 5);
        v3 = *(uint128_t *)v2;
        v4 = v_fsub32x4(v3, *(uint128_u *)(((char *)(v2)) - 32));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), v3), *(uint128_u *)a3, 0, 1, 2, 7);
    } else {
        v1 = (void *)this->f0x18_64;
        *(v256_u *)a3 = *(v256_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)(a2 + 1) << 5));
    }
    return 1;
}

int8_t class_146683e60::vf1(int32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a2 < 1), 0)) {
        if ((int32_t)(this->f0x14_32 - 1) <= a2) {
            return 0;
        }
        v1 = (void *)this->f0x18_64;
        v2 = *(uint128_t *)(((char *)(v1)) + ((uint64_t)(uint32_t)a2 << 5));
        v3 = v_fsub32x4(v2, *(uint128_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)(a2 + 1) << 5)));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v2), *(uint128_u *)a3, 0, 1, 2, 7);
    } else {
        v1 = (void *)this->f0x18_64;
        *(v256_u *)a3 = *(v256_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)a2 << 5) - 32);
    }
    return 1;
}

void sub_1402bb440(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_1402bb440_32 *v5;
    struct s_1402bb440_33 *v6;
    float v7;
    uint16_t v8;
    int32_t v9;
    int64_t v10, v11;
    uint32_t v12;
    uint128_t v13;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    v4 = *(uint64_u *)&g_14ab7ef38;
    for (;;) {
        v5 = ((struct s_1402bb440_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        v6 = (struct s_1402bb440_33 *)v5->f0xe8_64;
        if (v6->f0x0_8 == a3) {
            v7 = v6->f0x8_f32;
            if (!(v7 >= 1.0f)) {
                v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v4;
                if (!(v7 > (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f)) goto L_b9;
            }
            v8 = v6->f0x2_16;
            v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v9 = (uint64_t)((v6->f0x4_16 - (uint32_t)v8) << 1) * 5 + 1;
            *(uint64_u *)&g_14ab7ef38 = v4;
            v10 = (uint32_t)v4 & 0x7fffffff;
            v11 = v10 / v9;
            if ((int32_t)v11 != v11) __trap("de");
            v12 = (uint32_t)(a4 + (uint64_t)v8 * 10) + (uint32_t)(v10 % v9);
            if (v12 > v5->f0x160_32) {
                v5->f0x160_32 = v12;
                v13 = *(uint128_t *)v1;
                v5->f0x138_64 = v13;
                v5->f0x140_32 = (uint32_t)(v13 >> 64);
            }
        }
    L_b9:
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return;
}

uint64_t class_146683be0::vf15(void *a2)
{
    struct s_1402bb550_32 *v1;
    uint8_t v2, v5;
    float v3, v4, v13;
    uint128_t v6, v10, v11, v12;
    uint64_t v7;
    int32_t v8;
    void *v9;

    v1 = (struct s_1402bb550_32 *)this->f0x8_64;
    v2 = v1->f0x1b1_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0.0f;
        v4 = 100000000.0f;
        v5 = 0;
    } else {
        v6 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
        v1 = ((struct s_1402bb550_32 *)(((char *)((void *)v1)) + 444));
        v4 = 100000000.0f;
        v7 = 0;
        v8 = 0xffffffff;
        v3 = 0.0f;
        do {
            v9 = ((char *)((void *)v1)) - 8;
            v10 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v9, (uint128_t)*(uint32_u *)v9, 0, 1, 5, 4), v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v4 > v13), 0)) {
                v4 = v13;
                v8 = v7;
                v3 = 0.5f * v1->f0x0_f32;
            }
            v7 = v7 + 1;
            v1 = ((struct s_1402bb550_32 *)(((char *)((void *)v1)) + 12));
        } while (v2 != v7);
        v5 = v8 > -1;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v3 * v3 > v4) & v5);
}

void sub_1402bb610(struct s_1402bb610_0 *a1, struct s_1402bb610_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6;
    uint8_t v7, v8, v9;
    uint128_t v10, v11, v12, v13, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v29, v30, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v61, v62, v63, v64, v65;
    float v14, v18, v19, v20, v28, v31, v32, v33, v34, v35, v58, v59, v60, v66, v67;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a6;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (void *)a5;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = v4 >> 32;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + v5;
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = a1->f0x10e_8;
    if (__builtin_expect(!!(0.1f > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f), 0)) {
        v8 = v7 ^ 1;
        a1->f0x10e_8 = v8;
        v9 = v8;
    } else {
        v9 = v7;
    }
    v10 = *(uint128_t *)v3;
    v11 = *(uint128_t *)v1;
    v12 = v_shuffle32x4(v10, v11, 0, 1, 6, 3);
    v13 = v_fsub32x4(v12, v10);
    if ((v9 & 1) != 0) {
        v14 = 1.0f;
    } else {
        v14 = -1.0f;
    }
    v15 = v_fsub32x4(v12, v11);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = a1->f0xe4_f32;
    v19 = v18 * v18;
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v20 >= v19), 0)) {
        v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v10, v13) >> 64) & 1) == 0), 0)) {
            v14 = as_f32(as_u32(v14) ^ 0x80000000);
        }
        v26 = v_fmuladd32x4(v15, u128(0x4000000040000000, 0x4000000040000000), v11);
        v27 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v21), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    } else {
        v28 = v19 - v20;
        v29 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v28) & (uint128_t)as_u32(f32_sqrt(v28)))) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31));
        if (__builtin_expect(!!(!(v33 > -1.0f)), 0)) {
            v34 = -1.5707964f;
        } else if (!(1.0f > v33)) {
            v34 = 1.5707964f;
        } else {
            v34 = as_f32((uint32_t)as_u128(asinf(v33)));
        }
        v35 = v14 * v34;
        v36 = (uint128_t)as_u32(v35 * 0.63661975f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v44 = v39 & u128(0x100000001, 0x100000001);
        v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
        v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
        v48 = v_fmul32x4(v15, v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v49 = v_fmul32x4(v15, v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v50 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
        v51 = v_fadd32x4(v49, v50);
        v52 = v_fadd32x4(v11, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v49), v51, 0, 4, 1, 5), v_shuffle32x4(v15, v51, 2, 1, 5, 7), 2, 1, 4, 6));
        v53 = v_fsub32x4(v52, v12);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v26 = v_fmuladd32x4(v52, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v11));
        v27 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    }
    v58 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (a4 - a3) * 3.051851e-5f, a3);
    v59 = a1->f0xe8_f32;
    local_e8 = v26;
    local_d8 = v11;
    v60 = f32_fma(v59, v59, -v20);
    v61 = (uint32_t)-(int32_t)(0.0f < v60) & as_u32(f32_sqrt(v60));
    local_f8 = v_fmuladd32x4(v27, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v12);
    sub_1402bbb50(a2, &local_d8, &local_e8, &local_f8);
    v62 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v1);
    v63 = tanf(v58 * 0.017453292f);
    v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = as_f32(rsqrtss(as_u32(v66)));
    a2->f0x8_f32 = f32_fma(as_f32((uint32_t)v63), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66)), a2->f0x8_f32);
    return;
}

void sub_1402bbb50(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v5, v7;
    uint128_t v2, v3, v4, v8, v9;
    float v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a3, v2);
    v4 = v_fsub32x4(*(uint128_t *)a4, v2);
    v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v6 = (float)(int32_t)((uint32_t)v5 & 0x7fff);
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = (uint128_t)as_u32(v6 * 3.051851e-5f);
    v9 = (uint128_t)as_u32(f32_fma(v6, -9.313794e-10f, 3.051851e-5f) * (float)(int32_t)((uint32_t)v7 & 0x7fff));
    *(uint128_t *)a1 = v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2));
    return;
}
