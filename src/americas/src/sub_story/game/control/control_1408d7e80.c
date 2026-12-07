#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d7e80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d7f90.h"
#include "americas/src/sub_story/game/control/control_1408d7fc0.h"

void sub_1408d7e80(void *a1, struct s_1408d7e80_1 *a2, void *a3, struct s_1408d7e80_3 *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(v256_u *)(a1 + 80);
    *(v256_u *)a4 = *(v256_u *)(a1 + 48);
    *(v256_u *)&a4->f0x20_32 = v1;
    v2 = *(uint128_t *)a3;
    v3 = a4->f0x0_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a4->f0x4_32;
    v6 = *(uint128_t *)(a3 + 32);
    v7 = a4->f0x8_32;
    v8 = a4->f0x18_32;
    v9 = a4->f0x28_32;
    v10 = a4->f0x38_32;
    v11 = a4->f0x10_32;
    v12 = a4->f0x14_32;
    v13 = a4->f0x20_32;
    v14 = a4->f0x24_32;
    v15 = a4->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v17 = a4->f0x34_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&a4->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)&a4->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)&a4->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    sub_1408d7fc0(a2, a4);
    sub_1408d7f90(a2->f0x9c_32, a4); return;
}
