#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ba2a60.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

void sub_143ba2a60(struct s_143ba2a60_0 *a1, struct s_143ba2a60_1 *a2)
{
    uint128_t xmm5;
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)((void *)a2 + 8) = 0;
    v1 = (void *)a2 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = (void *)a2 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    *(uint128_t *)((void *)a2 + 48) = 0;
    a2->f0x34_32 = a1->f0xcc_32;
    a2->f0x38_f32 = (a1->f0xbc_f32 + a1->f0xc0_f32 + a1->f0xd0_f32) * 0.5f;
    v3 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(xmm5, xmm5)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v4 = v_shuffle32x4(v3, v3, 3, 2, 5, 7);
    v5 = v_fmul32x4(v4, 0);
    v6 = v_fmul32x4(v4, u128(0x3f800000, 0x0));
    v7 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v_fadd32x4(0x3f800000, v5), 64, 64), v_fsub32x4(v5, 0x3f800000), 0, 1, 6, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v7, v7, 0, 2, 7, 7);
    v8 = v_fmul32x4(v4, 0x3f80000000000000);
    v9 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(0x3f80000000000000, v6), 64, 64), v_fsub32x4(v6, 0x3f80000000000000), 0, 1, 6, 3);
    v10 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(u128(0x3f800000, 0x0), v8), 64, 64), v_fsub32x4(v8, u128(0x3f800000, 0x0)), 0, 1, 6, 3);
    *(uint128_t *)v1 = v_shuffle32x4(v9, v9, 0, 2, 7, 7);
    *(uint128_t *)v2 = v_shuffle32x4(v10, v10, 0, 2, 7, 7);
    return;
}
