#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559e330.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"

void sub_14559e330(void *a1, struct s_14559e330_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;
    void *v16, *v17, *v32;
    uint128_t local_148;
    uint8_t local_138[144];

    local_148 = 0;
    sub_1451f08b0(a2, local_138, &local_148);
    v1 = *(uint128_t *)&local_138[112];
    v2 = *(uint128_t *)&local_138[96];
    v3 = *(uint128_t *)&local_138[128];
    v4 = a2->f0xe0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_138[48];
    v7 = a2->f0xe4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_138[64];
    v10 = *(uint128_t *)&local_138[80];
    v11 = *(uint128_t *)local_138;
    v12 = *(uint128_t *)&local_138[16];
    v13 = *(uint128_t *)&local_138[32];
    v14 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    v16 = a1 + 192;
    v17 = a1 + 208;
    v18 = a2->f0xd0_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = a2->f0xe8_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v6, v10, 0, 4, 1, 5);
    v24 = a2->f0xd8_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v11, v13, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v28 = a2->f0xd4_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v6, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v29, v_shuffle32x4(v23, v22, 2, 6, 3, 7), v_fmuladd32x4(v19, v_shuffle32x4(v23, v22, 0, 4, 1, 5), v_fmuladd32x4(v21, v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v8, v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmuladd32x4(v5, v_shuffle32x4(v14, v15, 0, 4, 1, 5), *(uint128_u *)v16))))));
    *(uint128_t *)v17 = v_fmuladd32x4(v25, v_shuffle32x4(v_shuffle32x4(v11, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v29, v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_fmuladd32x4(v19, v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_fmuladd32x4(v21, v10, v_fmuladd32x4(v8, v9, v_fmuladd32x4(v5, v6, *(uint128_t *)v17))))));
    v31 = a2->f0x11c_32;
    *(uint128_t *)v16 = v30;
    v32 = a1 + 240;
    *(uint128_t *)v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_t *)((void *)a2 + 48), *(uint128_u *)v32);
    return;
}
