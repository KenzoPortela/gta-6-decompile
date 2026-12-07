#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d6e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_1450680e0.h"

uint64_t sub_14249d6e0(struct s_14249d7d0_0 *a1, struct s_14249d6e0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v7;
    void *v2, *v3;
    uint32_t v6, v8;
    uint64_t v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = rcpps(v1);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), *(uint128_u *)((void *)a2 + 16));
    local_58 = *(uint128_t *)v2;
    v6 = a2->f0x40_32;
    v7 = v_fmin_x86_32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_78 = v7;
    sub_14249d7d0(a1, &local_98, v6, &local_78, &local_58);
    *(uint128_t *)a4 = local_98;
    local_68 = *(uint128_t *)v2;
    v8 = a2->f0x40_32;
    local_88 = v7;
    v9 = sub_14249d860(a1, &local_98, v8, &local_88, &local_68);
    *(uint128_t *)v3 = local_98;
    return v9;
}

uint64_t sub_14249d7d0(struct s_14249d7d0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7;
    uint64_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)a3 * 12 + 24);
    v2 = (uint32_t)(a3 + 1) % a1->f0x78_32;
    v3 = v2 * 3;
    v4 = *(uint128_t *)a5;
    v5 = *(uint32_u *)((void *)a1 + v2 * 12 + 24);
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = v4;
    local_68 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_1450680e0(&local_38, &local_48, &local_58, &local_68);
    v6 = a1->f0x10_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v7, local_38)), *(uint128_u *)a4, v7);
    return v3;
}

uint64_t sub_14249d860(struct s_14249d860_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7;
    uint64_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)a3 * 12 + 28);
    v2 = (uint32_t)(a3 + 1) % a1->f0x78_32;
    v3 = v2 * 3;
    v4 = *(uint128_t *)a5;
    v5 = *(uint32_u *)((void *)a1 + v2 * 12 + 28);
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = v4;
    local_68 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_1450680e0(&local_38, &local_48, &local_58, &local_68);
    v6 = a1->f0x14_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(local_38, v7), *(uint128_u *)a4, v7);
    return v3;
}
