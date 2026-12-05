#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408885b0.h"
#include "unsorted/140804d40.h"

void sub_1408885b0(struct s_1408885b0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v8;
    uint8_t v6;
    uint32_t v7;
    int32_t v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = (uint128_t)as_u32(1.0f / a1->f0x98_f32);
    v3 = v_fmul32x4(v_shuffle32x4(a3, a2, 0, 4, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v4 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
    v5 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v6 = movemask64x2(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
    if ((v6 & 2) != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = v5;
    }
    if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
        v8 = 0x3f800000;
    } else {
        v8 = v3;
    }
    *(uint32_u *)a4 = f32_to_i32_trunc(f32_round_floor(as_f32(~(int32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f) & v7) * (float)(int32_t)a1->f0xcc_32)) + a1->f0xc4_32;
    *(uint32_u *)v1 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & v8)) * (float)(int32_t)a1->f0xcc_32)) + a1->f0xc4_32;
    v9 = *(uint32_u *)a4;
    v10 = v9 > 190 ? 191 : v9;
    *(uint32_u *)a4 = ~(v10 >> 31) & v10;
    v11 = *(uint32_u *)v1;
    v12 = v11 < 191 ? v11 : 191;
    *(uint32_u *)v1 = ~(v12 >> 31) & v12;
    return;
}
