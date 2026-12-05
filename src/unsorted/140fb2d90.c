#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb2d90.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140178600.h"
#include "unsorted/140238170.h"
#include "unsorted/140fb3160.h"
#include "unsorted/140fb3210.h"
#include "unsorted/14107ff30.h"
#include "unsorted/1418b26d0.h"

int32_t sub_140fb2d90(struct s_140fb2d90_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1, v2, v3, v15, v20, v22, v24, v32;
    int32_t v4, v23;
    uint128_t v5, v6, v7, v8, v14, v16, v17, v18, v19, v25, v26, v27, v28, v33;
    float v9, v10, v11, v29, v30, v35;
    struct s_140fb2d90_33 *v12;
    void *v13;
    uint32_t v21;
    struct s_140fb2d90_34 *v31, *v34, *v36;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[64];

    if (a1->f0x8_16 == a3) {
        return 0;
    }
    v1 = a3;
    v2 = a1->f0x38_64 + (v1 << 2);
    if ((~*(uint8_t *)(v2 + 1) & 3) != 0) {
        return 0;
    }
    v3 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v2 * 608;
    v4 = *(uint32_u *)(v3 + 404);
    if (v4 < 1) {
        return 0;
    }
    v5 = *(uint128_t *)(a2 + 80);
    v6 = *(uint128_t *)(a2 + 128);
    v7 = *(uint128_t *)(a2 + 96);
    v8 = *(uint128_t *)(a2 + 112);
    v9 = as_f32(a5);
    v10 = as_f32(a9);
    v11 = as_f32(a6);
    v12 = *(ptr_u *)(a1->f0x0_64 + 120);
    v13 = (void *)(v3 + 10);
    v14 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v15 = v12->f0xf0_64;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)a4);
    v18 = v_shuffle32x4(v5, v8, 0, 4, 1, 5);
    local_130 = popcnt32((uint32_t)*(uint16_u *)v13);
    v19 = (uint32_t)v17;
    local_138 = v15 + (uint64_t)*(uint16_u *)(v12->f0x30_64 + v1 * 22 + 16) * 360 + 336;
    v20 = 0;
    v21 = 0;
    v22 = 128;
    do {
        if (((uint32_t)*(uint16_u *)v13 >> ((uint32_t)v20 & 0x1f)) & 1) goto continue_b9;
        v23 = v4 - ((uint32_t)local_130 + v21);
        if (!f32_lessgreater(v10, 0.0f) && !f32_unordered(v10, 0.0f) && v23 <= (int32_t)a8) goto continue_b9;
        v24 = *(uint64_u *)local_138;
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_128 = 0x3f800000;
        *(uint32_u *)&local_128[20] = 0x3f800000;
        *(uint32_u *)&local_128[40] = 0x3f800000;
        sub_140fb3160(v12->f0x30_64, v12->f0x60_64, v24 + v22, *(uint64_u *)(a1->f0x0_64 + 320), local_128);
        v25 = v_fsub32x4(*(uint128_t *)&local_128[48], v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v8, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v14, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v14, 0, 4, 1, 5)))));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (!(v9 * v9 > as_f32((uint32_t)v28))) goto continue_b9;
        if (a7 == 0) {
            v29 = v11;
        } else {
            v30 = f32_sqrt(as_f32((uint32_t)v28)) * (1.0f / (v9 + 1e-6f));
            v29 = v11 * as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v30)), 0, 32)));
        }
        if (v23 <= (int32_t)a8) {
            v29 = v29 * v10;
        }
        v31 = (struct s_140fb2d90_34 *)a1->f0x28_64;
        v32 = v3 + (v20 << 2) + 408;
        ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v31->f0x230_64, *(uint64_u *)(v31->f0x2f8_64 + 8), *(uint32_u *)v32,   &v33);
        v34 = (struct s_140fb2d90_34 *)a1->f0x28_64;
        v35 = f32_max_x86(as_f32((uint32_t)v33) - v29, 0.0f);
        sub_140fb3210(v34->f0x230_64, *(uint64_u *)(v34->f0x2f8_64 + 8), *(uint32_u *)v32, insert128(v33, as_u32(v35), 0, 32));
        if (v35 == 0.0f) {
            *(uint16_u *)v13 = *(uint16_u *)v13 | (uint16_t)((uint32_t)1 << ((uint8_t)v20 & 0x1f));
            v21 = v21 + 1;
        }
    continue_b9:
        v20 = v20 + 1;
        v22 = v22 + 336;
    } while ((uint64_t)v4 != v20);
    if ((int32_t)v21 > 0) {
        v36 = (struct s_140fb2d90_34 *)a1->f0x28_64;
        sub_1418b28c0(v36->f0x108_64, *(uint64_u *)(v36->f0x2f8_64 + 8), *(uint32_u *)(v3 + 12));
    }
    return v21;
}
