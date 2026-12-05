#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140112f90.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400f2140.h"
#include "unsorted/14017dc60.h"
#include "unsorted/140299f30.h"
#include "unsorted/144f97130.h"
#include "unsorted/145034e00.h"

void sub_140112f90(void *a1, struct s_140112f90_1 *a2, void *a3)
{
    int32_t v1;
    struct class_14667b510 *v2, *v5, *v15, *v22, *v38;
    uint32_t v3, v8, v21, v36, v37, v39;
    uint8_t v4;
    uint128_t v6, v9, v10, v13, v14, v16, v17, v19, v20, v27, v28, v29, v31, v32, v33;
    void *v7, *v11, *v18, *v24, *v25, *v30, *v34;
    uint64_t v12, v26, v35;
    bool v23;
    uint8_t local_50[16];

    v1 = a2->f0x8_32;
    v2 = *(ptr_u *)a1;
    v3 = v1 + 1;
    if (v2 != NULL) {
        if (v2->f0xd0_32 == v3) {
            v4 = 0;
            goto L_b3;
        }
        sub_14017dc60(v2, 1);
        *(uint64_u *)a1 = 0;
    }
    v5 = (struct class_14667b510 *)sub_144f97130(304);
    class_14667b510__ctor(v5);
    *(ptr_u *)a1 = v5;
    sub_145034e00(v5, v3, 0, 1, v1, 0);
    v2 = *(ptr_u *)a1;
    v4 = 1;
L_b3:
    v6 = *(uint128_t *)a3;
    if (v_fcmp_ole32x4(0, v6) == 0) {
        v2->f0x2c_32 = 0x3d23d70a;
    } else {
        v7 = (void *)v2 + 32;
        *(uint128_t *)v7 = v_shuffle32x4(v6, *(uint128_u *)v7, 4, 5, 6, 3);
    }
    v8 = a2->f0x8_32;
    if (v8 == 0) {
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v11 = (void *)a2->f0x0_64;
        v12 = 0;
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v13 = *(uint128_t *)(v11 + v12);
            v12 = v12 + 16;
            v9 = v_fmin_x86_32x4(v13, v9);
            v10 = v_fmax_x86_32x4(v13, v10);
        } while ((uint64_t)v8 << 4 != v12);
    }
    v14 = *(uint128_t *)a3;
    v15 = *(ptr_u *)a1;
    v16 = v_fsub32x4(v9, v14);
    v17 = v_fadd32x4(v14, v10);
    *(uint64_u *)v15->f0xf0_64 = 0;
    v15->f0x30_64 = v16;
    v15->f0x38_32 = (uint32_t)(v16 >> 64);
    v18 = (void *)v15 + 32;
    v19 = v_shuffle32x4(v17, *(uint128_u *)v18, 0, 1, 2, 7);
    *(uint128_t *)v18 = v19;
    v20 = v_fmul32x4(v_fadd32x4(v19, *(uint128_u *)&v15->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)v15 + 160) = v20;
    *(uint128_t *)((void *)v15 + 144) = v_fmul32x4(v_fsub32x4(v19, v20), u128(0x3800010038000100, 0x3800010038000100));
    v21 = a2->f0x8_32;
    v22 = *(ptr_u *)a1;
    v23 = v21 == 0;
    if (v23) {
        v24 = (void *)v22->f0xb0_64;
    } else {
        v24 = (void *)v22->f0xb0_64;
        v25 = (void *)a2->f0x0_64;
        v26 = 0;
        do {
            v27 = *(uint128_t *)((void *)v22 + 144);
            v28 = rcpps(v27);
            v29 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fsub32x4(*(uint128_t *)((void *)v22 + 160), *(uint128_u *)v25), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v30 = v24 + v26;
            *(uint32_u *)v30 = v_shuffle16x8(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)(v30 + 4) = (uint16_t)(v29 >> 64);
            v26 = v26 + 6;
            v25 = v25 + 16;
        } while (((uint64_t)v21 << 1) + ((uint64_t)v21 << 2) != v26);
    }
    v31 = *(uint128_t *)((void *)v22 + 144);
    v32 = rcpps(v31);
    v33 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)((void *)v22 + 160), v_fmul32x4(v_fadd32x4(v16, v17), u128(0x3f0000003f000000, 0x3f0000003f000000))), v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v34 = v24 + (int64_t)v1 * 6;
    *(uint32_u *)v34 = v_shuffle16x8(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7);
    *(uint16_u *)(v34 + 4) = (uint16_t)(v33 >> 64);
    if (v4 == 0) {
        return;
    }
    if (!v23) {
        v35 = 0;
        v36 = v21;
        do {
            v37 = v35 + 1;
            *(uint16_u *)&local_50[8] = 0;
            *(uint64_u *)local_50 = 0;
            *(uint16_u *)&local_50[14] = 0xffff;
            *(uint32_u *)&local_50[10] = 0xffffffff;
            sub_1401132d0(local_50, (uint16_t)v35, (uint16_t)(v37 == v36 ? 0 : v37), (uint16_t)v1);
            *(uint8_t *)&local_50[3] = *(uint8_t *)&local_50[3] & 0xf8;
            sub_1400f2140(((int64_t)(int32_t)v35 << 4) + *(uint64_u *)(*(uint64_u *)a1 + 136), local_50);
            v38 = *(ptr_u *)a1;
            v38->vt->vf30(v38, (uint32_t)v35, 0);
            v39 = a2->f0x8_32;
            v35 = v37;
            v36 = v39;
        } while (v37 < v36);
        v22 = *(ptr_u *)a1;
    }
    v22->vt->vf3(v22); return;
}

void sub_1401132d0(struct s_1401132d0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    a1->f0x4_16 = a2;
    a1->f0x6_16 = a3;
    a1->f0x8_16 = a4;
    return;
}
