#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_145300880.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145035af0(struct s_145035af0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_145035af0_32 *v1, *v10, *v11;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = (struct s_145035af0_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint128_t *)((void *)a1 + 32);
        v3 = *(uint128_t *)((void *)a1 + 48);
        *(uint128_t *)v1 = v3;
        *(uint128_t *)((void *)v1 + 16) = v2;
        v4 = v_fsub32x4(v2, v3);
        v5 = rcpps(u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
        v6 = rcpps(v4);
        *(uint128_t *)((void *)v1 + 32) = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)((void *)v1 + 48) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00));
        *(uint128_t *)((void *)v1 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x477ffe00477ffe00, 0x477ffe00477ffe00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4);
        v7 = (uint32_t)((uint64_t)a1->f0x9a_16 * 22 + 15) & 0x3ffff0;
        __chkstk();
        v8 = (uint64_t)&local_28 - v7;
        v9 = sub_145035d70(a1, v8, a2 ^ 1);
        if (a2 == 1) {
            v10 = (struct s_145035af0_32 *)a1->f0xa0_64;
            *(uint8_t *)(v8 - 16) = 0;
            sub_145035ff0(v10, v8, (uint16_t)v9, 1, __unset(stack_28));
        } else {
            v11 = (struct s_145035af0_32 *)a1->f0xa0_64;
            sub_145035c10(v11->f0x50_64, v11->f0x58_32, v8);
        }
    }
    return;
}

void sub_145035c10(void *a1, uint32_t a2, void *a3)
{
    sub_145035c20(a3, a1, a2); return;
}

void sub_145035c20(void *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    struct s_145035c20_32 *v2;
    uint8_t v4;
    uint128_t v5, v7, v8;
    bool v6;
    uint16_t v9;

    if (a3 < 1) {
        return;
    }
    v1 = (uint32_t)a3;
    v3 = v1 + 1;
    v2 = a2 + (v1 << 4) - 16;
    do {
        v4 = v2->f0xe_8;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v5 = *(uint128_u *)((void *)v2 + 16);
            v6 = v2->f0x1e_8 != 0;
            v7 = *(uint128_u *)((void *)v2 + ((v6 | (v6 ? 0 : (uint32_t)v2->f0x1c_16)) << 4) + 16);
            v8 = v_smax16x8(v5, v7);
            v2->f0x0_64 = v_shuffle16x8(v_smin16x8(v5, v7), v8, 0, 1, 2, 11, 4, 5, 6, 7);
            v2->f0x8_32 = (uint32_t)(v8 >> 64);
        } else {
            v9 = v2->f0xc_16;
            sub_145035cc0(a1, v9, v4 + (uint32_t)v9, v2);
        }
        v3 = v3 - 1;
        v2 = (void *)v2 - 16;
    } while (v3 >= 2);
    return;
}

void sub_145035cc0(void *a1, int32_t a2, int32_t a3, struct s_145035cc0_3 *a4)
{
    void *v1, *v6;
    uint32_t v2, v3, v10, v14;
    int16_t v4, v5;
    int32_t v7, v8, v12, v13;
    uint128_t v9, v11;

    v1 = a1 + (int64_t)a2 * 22;
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)(v1 + 16);
    v4 = *(uint16_u *)(v1 + 4);
    v5 = *(uint16_u *)(v1 + 20);
    if (__builtin_expect(!!(a2 + 1 < a3), 0)) {
        v6 = v1 + 42;
        v7 = v4;
        v8 = v5;
        v9 = v_sext16to32x4((uint64_t)v2);
        v10 = ~a2 + a3;
        v11 = v_sext16to32x4((uint64_t)v3);
        do {
            v12 = *(int16_u *)(v6 - 16);
            v7 = v7 < v12 ? v7 : v12;
            v13 = *(int16_u *)v6;
            v8 = v8 > v13 ? v8 : v13;
            v9 = v_smin32x4(v9, v_sext16to32x4((uint64_t)*(uint32_u *)(v6 - 20)));
            v11 = v_smax32x4(v11, v_sext16to32x4((uint64_t)*(uint32_u *)(v6 - 4)));
            v6 = v6 + 22;
            v10 = v10 - 1;
        } while (v10 != 0);
        v14 = v_shuffle16x8(v9, v9, 0, 2, 2, 3, 4, 5, 6, 7);
        v3 = v_shuffle16x8(v11, v11, 0, 2, 2, 3, 4, 5, 6, 7);
    } else {
        v14 = v2;
        v7 = (uint16_t)v4;
        v8 = (uint16_t)v5;
    }
    a4->f0x0_32 = v14;
    a4->f0x4_16 = v7;
    a4->f0x6_32 = v3;
    a4->f0xa_16 = v8;
    return;
}

int32_t sub_145035d70(struct s_145035d70_0 *a1, void *a2, uint8_t a3)
{
    uint16_t v1, v8;
    void *v2, *v3, *v5, *v7, *v19, *v20, *v22, *v24;
    uint64_t v4, v13;
    uint32_t v6;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v21, v23, v25, v26, v27, v28, v29, v30, v31;

    v1 = a1->f0x9a_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x70_64;
        v3 = (void *)a1->f0xa0_64;
        v4 = 0;
        v5 = (void *)(a1->f0x78_64 + 48);
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v2 + (v4 << 3));
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v8 = a3;
            } else {
                v9 = *(uint128_t *)(v7 + 32);
                v10 = *(uint128_t *)(v5 - 32);
                v11 = *(uint128_t *)(v5 - 16);
                v12 = *(uint128_t *)(v5 - 48);
                v13 = (uint64_t)(uint16_t)v6 * 22;
                v14 = v_fmul32x4(v_fadd32x4(v9, *(uint128_u *)(v7 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v15 = v_fsub32x4(v9, v14);
                v16 = (uint32_t)v15;
                v17 = (uint32_t)v14;
                v18 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v5);
                v19 = a2 + v13;
                v20 = v19 + 14;
                *(uint16_u *)v20 = 0xffff;
                v21 = v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmul32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 1, 1, 5, 5))));
                v22 = v3 + 32;
                v23 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v18));
                v24 = v3 + 48;
                v25 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v23, v_fadd32x4(v21, *(uint128_u *)v22)), *(uint128_u *)v24), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v26 = v_ftosi_rtz32x4(v25);
                *(uint32_u *)v19 = v_shuffle16x8(v26, v26, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)(v19 + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)));
                v27 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v21, v23), *(uint128_u *)v22), *(uint128_u *)v24), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v28 = v_ftosi_rtz32x4(v27);
                *(uint32_u *)(v19 + 16) = v_shuffle16x8(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)(v19 + 20) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)));
                v29 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v23, *(uint128_u *)v22), *(uint128_u *)v24), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000));
                v30 = v_shuffle64x2(v29, v29, 1, 2);
                v31 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29));
                *(uint32_u *)(v19 + 6) = v_shuffle16x8(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)(v19 + 10) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v30));
                *(uint16_u *)v20 = v4;
                v8 = 1;
            }
            v4 = v4 + 1;
            v6 = v8 + v6;
            if (__builtin_expect(!!(v1 == v4), 0)) {
                return v6;
            }
            v5 = v5 + 64;
        }
    }
    return 0;
}

void sub_145035ff0(struct s_145035ff0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = a5;
    a1->f0x58_32 = 0;
    v2 = a1->f0x5c_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x50_64;
        v4 = (int64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint8_t *)(v6 + 14) = 0;
            *(uint16_u *)(v6 + 12) = 1;
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (a3 >= 1) {
        sub_145300880(a1, a2, 0, (uint32_t)a3, a4, -(uint32_t)v1, 0xffffffff);
    }
    return;
}
