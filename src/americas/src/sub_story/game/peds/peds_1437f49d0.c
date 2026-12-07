#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437f49d0.h"

void sub_1437f49d0(struct s_1437f49d0_0 *a1, float a2, float a3, struct s_1437f49d0_3 *a4)
{
    uint64_t v1;
    float v2, v3;
    uint128_t v4;

    if (a1 == NULL) {
        a4->f0x40_32 = 0;
        *(v256_u *)((void *)a4 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a4 = v256(0, 0, 0, 0);
        v1 = 0;
    } else {
        a4->f0x4_32 = a1->f0x0_32;
        v2 = a1->f0x50_f32;
        a4->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(-v2, v2, a2)), (uint128_t)a1->f0x4_32, 0x3f800000);
        a4->f0xc_32 = a1->f0x8_32;
        v3 = a1->f0x54_f32;
        a4->f0x10_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(-v3, v3, a3)), (uint128_t)a1->f0xc_32, 0x3f800000);
        v4 = *(uint128_u *)((void *)a1 + 16);
        *(v256_u *)((void *)a4 + 20) = v_shuffle64x4(concat256_128((uint128_t)a1->f0x20_64, v4), concat256_128((uint128_t)a1->f0x30_64, v4), 0, 5, 2, 6);
        *(uint128_u *)((void *)a4 + 52) = *(uint128_u *)((void *)a1 + 56);
        v1 = a1->f0x48_64;
    }
    a4->f0x44_64 = v1;
    return;
}
