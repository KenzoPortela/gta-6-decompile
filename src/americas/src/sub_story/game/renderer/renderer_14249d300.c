#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d300.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14249d300(struct s_14249d4d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14249d3f0_1 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14249d3f0_1 *)a8;
    v2 = (void *)a5;
    v3 = (void *)a6;
    local_68 = *(uint128_t *)a7;
    sub_14249d3f0(a1, v1, &local_68, &local_58, &local_48);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a4;
    v6 = local_58;
    v7 = local_48;
    local_88 = *(uint128_t *)v2;
    local_78 = v5;
    local_98 = v4;
    local_b8 = v7;
    local_a8 = v6;
    sub_144e17260(a2, a3, &local_78, &local_88, &local_98, &local_a8, &local_b8);
    return;
}

void sub_14249d3f0(struct s_14249d4d0_0 *a1, struct s_14249d3f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v5, v7;
    void *v2, *v4;
    uint32_t v6, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    v3 = rcpps(v1);
    v4 = (void *)a2 + 48;
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)((void *)a2 + 16));
    local_48 = *(uint128_t *)v4;
    v6 = a2->f0x40_32;
    v7 = v_fmin_x86_32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_68 = v7;
    sub_14249d4d0(a1, &local_88, v6, &local_68, &local_48);
    *(uint128_t *)a4 = local_88;
    local_58 = *(uint128_t *)v4;
    v8 = a2->f0x40_32;
    local_78 = v7;
    sub_14249d560(a1, &local_88, v8, &local_78, &local_58);
    *(uint128_t *)v2 = local_88;
    return;
}

void sub_14249d4d0(struct s_14249d4d0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)a3 * 12 + 24);
    v2 = (void *)a5;
    v3 = *(uint32_u *)((void *)a1 + (uint64_t)((uint32_t)(a3 + 1) % a1->f0x78_32) * 12 + 24);
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_68 = *(uint128_t *)v2;
    sub_144e16cd0(&local_38, &local_68, &local_58, &local_48);
    v4 = a1->f0x10_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v5, local_38)), *(uint128_u *)a4, v5);
    return;
}

void sub_14249d560(struct s_14249d560_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)a3 * 12 + 28);
    v2 = (void *)a5;
    v3 = *(uint32_u *)((void *)a1 + (uint64_t)((uint32_t)(a3 + 1) % a1->f0x78_32) * 12 + 28);
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_68 = *(uint128_t *)v2;
    sub_144e16cd0(&local_38, &local_68, &local_58, &local_48);
    v4 = a1->f0x14_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(local_38, v5), *(uint128_u *)a4, v5);
    return;
}
