#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8d0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef4340.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447ee8f0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/peds/peds_14526a6c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1418b26d0(struct s_1418b26d0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    void *v1, *v2, *v4;
    uint64_t v3, v6, v10, v11, v12, v14, v15, v16;
    struct s_1418b26d0_32 *v5;
    struct s_1418b26d0_35 *v7;
    uint16_t v8, v9, v13;
    struct s_1418b2f50_0 *v17, *v18;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    v1 = (void *)a1->f0x38_64;
    *(uint8_t *)&local_48[7] = a4;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 2);
    if ((~*(uint8_t *)(((char *)(v2)) + 1) & 3) != 0) {
        return;
    }
    v3 = *(uint8_t *)v2;
    v4 = (void *)a1->f0x48_64;
    v5 = (struct s_1418b26d0_32 *)sub_140db71e0(a1, a2);
    v6 = (uint64_t)v4 + v3 * 608 + 12;
    v7 = ((struct s_1418b26d0_35 *)(*(ptr_u *)(((char *)(sub_144f70230(((void *)(v5->f0x108_64)), ((void *)(*(uint64_u *)(v5->f0x2f8_64 + 8))), *(uint32_u *)v6))) + 24)));
    v8 = v7->f0x8_16;
    if (v8 == 0) {
        v9 = 0;
        v10 = (uint64_t)local_48;
        v11 = 0;
    } else {
        v12 = (uint32_t)v8 << 4;
        __chkstk();
        v10 = (uint64_t)local_48 - v12;
        if ((v7->f0x28_16 | v7->f0x18_16) != 0 && v7->f0x38_16 == 0 && v7->f0x48_16 == 0 && v7->f0x58_16 == 0 && v7->f0x78_16 == 0 && v7->f0x88_16 == 0) {
            v13 = v7->f0x98_16;
            if (v13 == 0) {
                v14 = v10;
                v15 = 0;
            } else {
                v16 = (uint32_t)v13 << 5;
                __chkstk();
                v14 = v10 - v16;
                v15 = v14;
            }
            v17 = (struct s_1418b2f50_0 *)a1->f0x0_64;
            *(uint64_u *)(v14 - 16) = v15;
            sub_1418b2f50(v17, a2, v8, ((void *)(v10)), __unset(stack_28));
            sub_1447ee8f0(v5, *(uint32_u *)v6, ((void *)(v15)), v7->f0x98_16);
            v11 = v10;
            goto L_b8;
        }
        v9 = v8;
        v11 = v10;
    }
    v18 = (struct s_1418b2f50_0 *)a1->f0x0_64;
    *(uint64_u *)(v10 - 16) = 0;
    sub_1418b2f50(v18, a2, v9, ((void *)(v11)), __unset(stack_28));
L_b8:
    sub_140ef4340(v5, *(uint32_u *)v6, ((void *)(v11)), v7->f0x8_16);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1418b28c0(((void *)(v5->f0x108_64)), ((void *)(*(uint64_u *)(v5->f0x2f8_64 + 8))), *(uint32_u *)v6);
    }
    if (*(uint8_t *)&local_48[7] != 0) {
        sub_140ef42f0(v5, *(uint32_u *)v6, 0x7fffffff); return;
    }
    return;
}

void sub_1418b28c0(void *a1, void *a2, uint32_t a3)
{
    struct s_1418b28c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    v1 = (struct s_1418b28c0_32 *)sub_144f70230(a1, a2, a3);
    v2 = v1->f0x6c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)((void *)v1)) + v4 + 112);
            if ((v1->f0x20_8 & 1) != 0) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   != 9) goto continue_b4;
            }
            VCALL(v5, 9)(v5, v1->f0x40_64);
        continue_b4:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1)   != 0 && (v1->f0x20_8 & 1) == 0) {
        v6 = (void *)v1->f0x128_64;
        if (v6 != NULL) {
            VCALL(v6, 9)(v6, v1->f0x40_64, v1->f0x118_64); return;
        }
    }
    return;
}

uint64_t class_14667c950::vf9(void *a2)
{
    uint64_t v1, v2, v4, v6, v7;
    struct s_1418b2960_32 *v3;
    void *v5, *v8, *v10;
    uint128_t v9, v12;
    float v11;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1401fc5c0_126 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 < 1) {
        return v4;
    }
    v5 = (void *)this->f0x28_64;
    v6 = 0;
    v7 = v4;
    do {
        v8 = ((char *)(v5)) + (v6 << 3);
        if ((*(uint8_t *)v8 & 1) == 0) {
            v9 = ((float (*)(FD_ANYARGS))sub_1418b2a10)(v3, a2,   &v7);
            v10 = ((char *)(v8)) + 4;
            v11 = v3->f0x20_f32;
            *(uint32_u *)v10 = v9;
            v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)v12)), 0, 32), v12, (uint128_t)as_u32(f32_min_x86(v11, as_f32((uint32_t)v9))));
        }
        v6 = v6 + 1;
        v3 = ((struct s_1401fc5c0_126 *)(((char *)((void *)v3)) + 40));
    } while ((uint32_t)v4 != v6);
    return v7;
}

float sub_1418b2a10(struct s_1418b2a10_0 *a1, void *a2)
{
    uint16_t v1, v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v41;
    float v10, v14, v34, v35, v39, v40, v42;

    v1 = a1->f0x0_16;
    v2 = a1->f0x2_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x4_16 << 4));
        v5 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x6_16 << 4));
        v6 = v_fadd32x4(v5, v4);
        v7 = v_fmul32x4(v_fsub32x4(v6, v_fadd32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)v1 << 4)), *(uint128_u *)(((char *)(a2)) + ((uint32_t)v2 << 4)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (v10 == 0.0f) {
            return 0.0f;
        }
        v11 = v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x8_16 << 4)), v6), *(uint128_u *)(((char *)(a2)) + ((uint32_t)a1->f0xa_16 << 4))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v14 == 0.0f) {
            return 0.0f;
        }
        v15 = v_fsub32x4(v5, v4);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v7), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fneg32x4(v20);
        v24 = v_fmuladd32x4(v23, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v7);
        v25 = v_shuffle32x4(v_fmul32x4(v20, v11), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fmuladd32x4(v23, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v11);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v24, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        v36 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v24, v24, 1, 2, 4, 7))), v15), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) * (v35 * -0.5f) * f32_fma(v35, v34 * v35, -3.0f), -1.0f), 1.0f);
        v40 = v39 + 1.0f;
        v41 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32) & 0x3f800000);
        if (v40 != 0.0f) {
            v42 = f32_sqrt(f32_max_x86(0.0f, (1.0f - v39) / v40) * 0.5f) * as_f32((uint32_t)v41);
        } else {
            v42 = as_f32((uint32_t)v41) * 3.4028235e38f;
        }
        v3 = as_u32(v42 - a1->f0x10_f32);
    }
    return as_f32(v3);
}

uint64_t class_14667c850::vf9(void *a2)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_1418b2d30_0 *v3;
    void *v5;
    uint128_t v7;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1418b2d30_0 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 >= 1) {
        v5 = (void *)this->f0x28_64;
        v6 = 0;
        do {
            v7 = ((float (*)(FD_ANYARGS))sub_1418b2d30)(v3, a2,   &v8);
            *(uint32_u *)(((char *)(v5)) + (v6 << 2)) = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v7))), 0, 32));
            v6 = v6 + 1;
            v3 = ((struct s_1418b2d30_0 *)(((char *)((void *)v3)) + 24));
        } while ((uint32_t)v4 != v6);
        v4 = v8;
    }
    return v4;
}

float sub_1418b2d30(struct s_1418b2d30_0 *a1, void *a2)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x8_f32;
    v2 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x2_16 << 4));
    v3 = as_f32(rsqrtss(as_u32(v1)));
    v4 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x6_16 << 4));
    v5 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x4_16 << 4));
    v6 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x0_16 << 4));
    v7 = v_fsub32x4(v2, v5);
    v8 = v_fsub32x4(v4, v6);
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v6, v_fadd32x4(v5, v2)), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) - a1->f0xc_f32) * (v3 * -0.5f * f32_fma(v3, v1 * v3, -3.0f));
}

uint64_t class_14667c550::vf9(void *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    struct s_1418b2e70_32 *v3;
    void *v4, *v10, *v12;
    uint128_t v8, v9, v11;
    uint8_t local_88[32];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_140057c80_38 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = *(ptr_u *)this->f0x40_64;
    v5 = this->vt->vf4(this);
    if ((int32_t)v5 >= 1) {
        v6 = (uint64_t)(uint32_t)v5 << 5;
        v7 = 0;
        do {
            v8 = v3->f0x1c_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = (void *)this->f0x28_64;
            v5 = sub_14526a8b0(((struct s_1410e79b0_0 *)(v3)), v4, a2, local_88);
            v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = ((char *)(v10)) + v7;
            *(uint128_t *)v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_88, v11), v9);
            *(uint128_t *)(((char *)(v12)) + 16) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_88[16], v11), v9);
            v7 = v7 + 32;
            v3 = ((struct s_140057c80_38 *)(((char *)((void *)v3)) + 36));
            v4 = ((char *)(v4)) + 80;
        } while (v6 != v7);
    }
    return v5;
}

void sub_1418b2f50(struct s_1418b2f50_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5)
{
    struct s_1418b2f50_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v10, v11, v12, v14;
    void *v4, *v8, *v9, *v13;
    uint8_t local_68[64];

    v1 = (struct s_1418b2f50_32 *)a1->f0x78_64;
    v2 = v1->f0x30_64 + (uint64_t)a2 * 22;
    v3 = v1->f0xf0_64 + (uint64_t)*(uint16_u *)(v2 + 16) * 360;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 296) != 0), 0)) {
        v4 = (void *)a5;
        if (a3 >= 1) {
            v5 = (uint32_t)a3;
            v6 = (v5 << 4) + (v5 << 6);
            v7 = 0;
            v8 = a4;
            do {
                v9 = (void *)a1->f0x140_64;
                v10 = *(uint64_u *)(v3 + 288) + v7;
                v7 = v7 + 80;
                *(uint128_t *)v8 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(v10 + 68) << 4)), *(uint128_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(v10 + 70) << 4))), *(uint128_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(v10 + 72) << 4))), *(uint128_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(v10 + 74) << 4))), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v8 = ((char *)(v8)) + 16;
            } while (v6 != v7);
        }
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_1447e5060(((struct s_140118050_0 *)(local_68)), (uint32_t)a3, a4, v4);
    } else {
        if (*(uint16_u *)(v3 + 312) == 0) {
            memcpy(a4, ((void *)(((uint32_t)*(uint16_u *)(v2 + 6) << 4) + a1->f0x140_64)), (uint64_t)(uint32_t)a3 << 4); return;
        }
        if (a3 >= 1) {
            v11 = (uint64_t)(uint32_t)a3 << 4;
            v12 = 0;
            do {
                v13 = (void *)a1->f0x140_64;
                v14 = *(uint64_u *)(v3 + 304) + (v12 << 1);
                *(uint128_t *)(((char *)(a4)) + v12) = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(v14 + 20) << 4)), *(uint128_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(v14 + 22) << 4))), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v12 = v12 + 16;
            } while (v11 != v12);
        }
    }
    return;
}
