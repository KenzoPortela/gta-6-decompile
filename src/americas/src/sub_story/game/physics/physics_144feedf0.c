#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feedf0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"

struct s_144feedf0_16 *sub_144feedf0(struct s_144feedf0_0 *a1, struct s_144feedf0_1 *a2, struct s_144feedf0_2 *a3, struct s_144feedf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144feedf0_16 *v1;
    void *v2, *v9, *v11, *v19, *v20;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v12, v14, v15, v16, v17, v21, v22, v23;
    uint64_t v13, v18;

    v1 = (struct s_144feedf0_16 *)a7;
    v2 = (void *)a6;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    v6 = a2->f0x8_32;
    v7 = *(uint128_t *)a5;
    v8 = *(uint128_t *)v1;
    v9 = (void *)v1 + 16;
    v10 = *(uint128_t *)v9;
    v11 = (void *)v1 + 32;
    v12 = *(uint128_t *)v11;
    v13 = v1->f0x60_64;
    v14 = a2->f0x0_32;
    v15 = v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 48));
    v16 = v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    v17 = a2->f0x4_32;
    a1->f0x2a_8 = 1;
    v18 = v1->f0x48_64;
    a1->f0x20_64 = v18;
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15)), *(uint128_u *)a1, 0, 1, 2, 7);
    v19 = (void *)a1 + 16;
    *(uint128_t *)v19 = v_shuffle32x4(v16, *(uint128_u *)v19, 0, 1, 2, 7);
    a1->f0x2c_32 = *(uint32_u *)v2;
    v20 = (void *)a1 + 48;
    *(uint128_t *)v20 = v_shuffle32x4(v16, v7, 0, 1, 2, 7);
    a1->f0xc_32 = (uint32_t)(v13 >> 32);
    a1->f0x1c_32 = v13;
    a1->f0x28_16 = v1->f0x50_16;
    v21 = a4->f0x0_32;
    v22 = a4->f0x4_32;
    v23 = a4->f0x8_32;
    *(uint128_t *)v20 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v9, v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v1))), v7, 0, 1, 2, 7);
    return v1;
}
