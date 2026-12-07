#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1ca0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"

uint128_t class_146530210::vf3(void *a2, void *a3, void *a4)
{
    uint128_t xmm2;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14;
    float v10, v11;

    v1 = ((char *)(a2)) + 48;
    *(uint128_t *)v1 = 0;
    v2 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(xmm2, xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v3 = v_shuffle32x4(v2, v2, 3, 2, 5, 7);
    v4 = v_fmul32x4(v3, 0);
    v5 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v_fadd32x4(0x3f800000, v4), 64, 64), v_fsub32x4(v4, 0x3f800000), 0, 1, 6, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v5, v5, 0, 2, 7, 7);
    v6 = v_fmul32x4(v3, u128(0x3f800000, 0x0));
    v7 = v_fmul32x4(v3, 0x3f80000000000000);
    v8 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(0x3f80000000000000, v6), 64, 64), v_fsub32x4(v6, 0x3f80000000000000), 0, 1, 6, 3);
    v9 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(u128(0x3f800000, 0x0), v7), 64, 64), v_fsub32x4(v7, u128(0x3f800000, 0x0)), 0, 1, 6, 3);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v8, v8, 0, 2, 7, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v9, v9, 0, 2, 7, 7);
    v10 = this->f0xa0_f32 - this->f0x94_f32;
    v11 = (v10 - this->f0x28_f32) * 0.5f;
    *(uint128_t *)v1 = v_shuffle32x4((uint128_t)this->f0xb0_32, v_shuffle32x4(0, (uint128_t)as_u32(v11), 4, 1, 2, 3), 1, 0, 4, 5);
    v12 = this->f0xd0_32;
    *(uint128_t *)a3 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v13 = (uint128_t)as_u32(v10 - v11);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)a4 = v14;
    return v14;
}
