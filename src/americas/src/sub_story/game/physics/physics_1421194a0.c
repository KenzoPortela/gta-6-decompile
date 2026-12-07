#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421194a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/physics/physics_142118ad0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_1421194a0(void *a1, struct s_1421194a0_1 *a2, struct s_1421194a0_2 *a3, uint8_t a4)
{
    void *v1, *v2, *v11, *v13;
    uint128_t v3, v5, v6, v7, v8, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_1421194a0_32 *v4;
    v256_t v9;
    uint64_t v10;
    struct s_1421194a0_33 *v16;
    uint8_t local_78[48];

    v1 = a1 + 1;
    v2 = (void *)a2 + 80;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xf8) + 1;
    *(uint8_t *)(a1 + 2) = a4;
    if (__builtin_expect(!!((a3->f0x26e_8 & 2) != 0), 0)) {
        v3 = *(uint128_t *)((void *)a3 + 192);
        v4 = *(ptr_u *)((void *)a3 + ((uint64_t)a4 << 3) + 784);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3), *(uint128_u *)((void *)v4 + 48));
    } else {
        v7 = *(uint128_t *)((void *)a3 + 192);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = (void *)a3 + 144;
        v6 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    }
    v9 = *(v256_u *)v4;
    a2->f0x70_64 = v4->f0x20_64;
    v10 = v4->f0x28_64;
    *(v256_u *)v2 = v9;
    a2->f0x78_64 = v10;
    *(uint128_t *)((void *)a2 + 128) = v6;
    if (__builtin_expect(!!((a3->f0x26e_8 & 2) != 0), 0)) {
        v11 = *(ptr_u *)((void *)a3 + ((uint64_t)a4 << 3) + 784);
        v12 = *(uint128_t *)(v11 + 48);
        v13 = v11 + 224;
        v14 = *(uint128_t *)v13;
        v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7), *(uint128_u *)(v11 + 208)));
    } else {
        v15 = *(uint128_t *)((void *)a3 + 208);
        v13 = (void *)a3 + 224;
    }
    *(uint128_t *)((void *)a2 + 144) = v15;
    *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)v13;
    if (__builtin_expect(!!((a3->f0x26e_8 & 2) != 0), 0)) {
        v16 = *(ptr_u *)((void *)a3 + ((uint64_t)a4 << 3) + 784);
        v17 = *(uint128_t *)v16;
        v18 = *(uint128_t *)&v16->f0x10_32;
        v19 = *(uint128_t *)&v16->f0x20_32;
        v20 = v16->f0x28_32;
        v21 = (uint128_t)as_u32(1.0f / v16->f0x110_f32);
        v22 = (uint128_t)as_u32(1.0f / v16->f0x114_f32);
        v23 = (uint128_t)as_u32(1.0f / v16->f0x118_f32);
        v24 = v_fmul32x4(v17, 0);
        v25 = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v18, 0, v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17)));
        v26 = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v24));
        v27 = v16->f0x10_32;
        v28 = v16->f0x20_32;
        v29 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v18, 0, v24));
        v30 = v16->f0x0_32;
        v31 = v16->f0x24_32;
        v32 = v16->f0x4_32;
        v33 = v16->f0x14_32;
        v34 = v16->f0x8_32;
        v35 = v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        v36 = v16->f0x18_32;
        v37 = v_fmuladd32x4(v29, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v38 = v_shuffle32x4(v_shuffle32x4(v37, v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))), v35, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v16->f0x11c_f32), 0, 32), 0, 1, 2, 4);
        v39 = v_shuffle32x4(v35, v37, 0, 0, 5, 4);
    } else {
        v40 = a3->f0x2c_32;
        sub_1451987d0(a3, local_78);
        v41 = *(uint128_t *)&local_78[16];
        v37 = *(uint128_t *)&local_78[32];
        v38 = v_shuffle32x4(v_shuffle32x4(v37, v_shuffle32x4(v41, *(uint128_u *)local_78, 4, 1, 6, 7), 4, 5, 2, 3), v40, 0, 1, 2, 4);
        v39 = v_shuffle32x4(v41, v37, 0, 0, 5, 4);
    }
    *(uint128_t *)((void *)a2 + 208) = v38;
    *(uint128_t *)((void *)a2 + 224) = v_shuffle32x4(v37, v39, 1, 0, 4, 6);
    *(uint64_u *)((void *)a2 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a2 + 24) = 0;
    *(uint64_u *)((void *)a2 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 40) = 0;
    *(uint64_u *)((void *)a2 + 48) = 0;
    *(uint64_u *)((void *)a2 + 56) = 0x3f800000;
    *(uint128_t *)((void *)a2 + 64) = 0;
    memcpy((void *)a2 + 240, v2, 160);
    a2->f0xc_32 = 0;
    a2->f0x8_16 = 0;
    a2->f0x224_32 = 0;
    a2->f0x1d8_32 = 0;
    return 0;
}
