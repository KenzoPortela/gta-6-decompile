#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408885b0.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"

void sub_1408885b0(struct s_1408885b0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v9;
    uint8_t v6;
    uint32_t v7;
    bool v8;
    int32_t v10, v11, v12, v13;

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
    v8 = as_f32((uint32_t)v5) < 0.0f;
    if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
        v9 = 0x3f800000;
    } else {
        v9 = v3;
    }
    *(uint32_u *)a4 = f32_to_i32_trunc(f32_round_floor(as_f32(~(int32_t)-(int32_t)v8 & v7) * (float)(int32_t)a1->f0xcc_32)) + a1->f0xc4_32;
    *(uint32_u *)v1 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & v9)) * (float)(int32_t)a1->f0xcc_32)) + a1->f0xc4_32;
    v10 = *(uint32_u *)a4;
    v11 = v10 > 190 ? 191 : v10;
    *(uint32_u *)a4 = ~(v11 >> 31) & v11;
    v12 = *(uint32_u *)v1;
    v13 = v12 < 191 ? v12 : 191;
    *(uint32_u *)v1 = ~(v13 >> 31) & v13;
    return;
}
