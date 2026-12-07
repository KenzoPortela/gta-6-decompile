#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454491d0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"

void sub_1454491d0(struct s_1454491d0_0 *a1, void *a2, struct s_1454491d0_2 *a3)
{
    uint32_t v1, v17;
    uint128_t v2, v3, v4, v8, v12, v13, v14, v15, v18, v19, v20, v24, v28, v29, v30, v31;
    void *v5, *v6, *v11, *v16, *v21, *v22, *v27, *v32;
    uint64_t v7, v9, v10, v23, v25, v26;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = *(uint128_u *)((void *)a3 + 144);
        v5 = (void *)a1->f0x30_64;
        v6 = *(ptr_u *)a2;
        v7 = (uint64_t)v1 << 2;
        v8 = *(uint128_u *)((void *)a3 + 160);
        v9 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v10 = v9 + 4;
            v11 = v6 + (uint64_t)*(uint32_u *)(v5 + v9) * 6;
            v12 = insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16);
            v13 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v12, v12, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v8, v8, 0, 1, 2, 0))));
            v2 = v_fmin_x86_32x4(v2, v13);
            v3 = v_fmax_x86_32x4(v3, v13);
            v9 = v10;
        } while (v7 != v9);
    }
    v14 = a3->f0x2c_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (void *)a1 + 16;
    *(uint128_t *)v16 = v_shuffle32x4(v_fsub32x4(v2, v15), *(uint128_u *)v16, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 32) = v_fadd32x4(v15, v3);
    v17 = a1->f0x9c_32;
    if (v17 == 0) {
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v19 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v20 = *(uint128_u *)((void *)a3 + 144);
        v21 = (void *)a1->f0x90_64;
        v22 = *(ptr_u *)a2;
        v23 = (uint64_t)v17 << 2;
        v24 = *(uint128_u *)((void *)a3 + 160);
        v25 = 0;
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v19 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v26 = v25 + 4;
            v27 = v22 + (uint64_t)*(uint32_u *)(v21 + v25) * 6;
            v28 = insert128((uint128_t)*(uint32_u *)v27, *(uint16_u *)(v27 + 4), 32, 16);
            v29 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v20, v20, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v28, v28, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v24, v24, 0, 1, 2, 0))));
            v18 = v_fmin_x86_32x4(v18, v29);
            v19 = v_fmax_x86_32x4(v19, v29);
            v25 = v26;
        } while (v23 != v25);
    }
    v30 = a3->f0x2c_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (void *)a1 + 112;
    *(uint128_t *)v32 = v_shuffle32x4(v_fsub32x4(v18, v31), *(uint128_u *)v32, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 128) = v_fadd32x4(v31, v19);
    return;
}
