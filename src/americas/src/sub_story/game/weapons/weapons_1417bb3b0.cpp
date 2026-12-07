#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb3b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

struct s_1417bb3b0_16 *class_146699460::vf59(void *a2)
{
    struct s_1417bb3b0_32 *v1;
    struct s_1417bb3b0_16 *v2;
    struct s_1417bb3b0_33 *v3;
    void *v4, *v6;
    v256_t v5, v7;

    v1 = (struct s_1417bb3b0_32 *)this->f0x3b30_64;
    if ((uint8_t)sub_14069e270(((void *)(v1->f0x10_64))) == 0) {
        return ((struct s_1417bb3b0_16 *)(((struct class_146698b60 *)((struct class_146698b60 *)this))->vf59(a2)));
    }
    if ((this->f0x3b40_8 & 1) == 0) {
        return ((struct s_1417bb3b0_16 *)(((struct class_146698b60 *)((struct class_146698b60 *)this))->vf59(a2)));
    }
    v2 = (struct s_1417bb3b0_16 *)sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64)));
    v3 = (struct s_1417bb3b0_33 *)v2->f0x30_64;
    v4 = ((char *)((void *)v3)) + 496;
    if ((v3->f0x1e0_8 & 1) != 0) {
        v5 = *(v256_u *)v4;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v3)) + 528);
        *(v256_u *)a2 = v5;
        return v2;
    }
    v6 = ((char *)((void *)v3)) + 448;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    if ((v3->f0x1e0_8 & 1) == 0) {
        ((struct class_146698b60 *)((struct class_146698b60 *)this))->vf59(v4);
        v3->f0x1e0_8 = v3->f0x1e0_8 | 1;
    }
    v7 = *(v256_u *)v4;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v3)) + 528);
    *(v256_u *)a2 = v7;
    return ((struct s_1417bb3b0_16 *)(sub_144d9dab0(((struct s_140004b40_0 *)(v6)))));
}

uint64_t class_146698b60::vf59(void *a2)
{
    uint64_t v1, v4, v11, v14;
    struct s_144e05fa0_0 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x3b30_64 + 16) + 128))), 0x8133de19);
    this->vt->vf62(this, &local_c8);
    local_b8 = local_c8;
    v2 = (struct s_144e05fa0_0 *)this->f0x8_64;
    if ((uint32_t)v1 == (uint32_t)sub_144e05fa0(v2)) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = this->vt->vf30(this, (uint32_t)v1);
        this->vt->vf33(this, (uint32_t)v4, local_88);
        v3 = *(uint128_t *)local_88;
        v2 = (struct s_144e05fa0_0 *)this->f0x8_64;
    }
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
    v8 = v_fadd32x4(v7, v7);
    local_a8 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    sub_1416700e0(&local_98, &local_a8, &local_b8);
    v9 = local_98;
    v10 = local_c8;
    v11 = sub_144e05fa0(v2);
    if ((uint32_t)v1 == (uint32_t)v11) {
        v12 = v10;
        v13 = 0;
    } else {
        v14 = this->vt->vf30(this, (uint32_t)v1);
        v11 = this->vt->vf33(this, (uint32_t)v14, local_88);
        v12 = local_c8;
        v13 = *(uint128_t *)&local_88[16];
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0x3f800000);
    *(uint128_t *)a2 = v19;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(a2)) + 32) = v12;
    *(uint128_t *)(((char *)(a2)) + 48) = v13;
    return v11;
}
