#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb43c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_141cb43c0(struct s_141cb43c0_0 *a1, struct s_141cb43c0_1 *a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a1->f0x38_64;
    v2 = *(v256_u *)(v1 + 160);
    *(v256_u *)a2 = *(v256_u *)(v1 + 128);
    *(v256_u *)&a2->f0x20_32 = v2;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)((void *)a1 + 128);
    v7 = a2->f0x8_32;
    v8 = *(uint128_t *)((void *)a1 + 144);
    v9 = a2->f0x18_32;
    v10 = a2->f0x28_32;
    v11 = a2->f0x38_32;
    v12 = a2->f0x10_32;
    v13 = a2->f0x14_32;
    v14 = a2->f0x20_32;
    v15 = a2->f0x24_32;
    v16 = a2->f0x30_32;
    v17 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 160));
    v18 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4)));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
    return;
}
