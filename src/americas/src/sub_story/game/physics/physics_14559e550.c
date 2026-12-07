#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559e550.h"
#include "americas/src/sub_story/game/scene/scene_1451ef640.h"

int8_t sub_14559e550(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[144];

    v1 = sub_1451ef640(a1 + 16, local_148);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(uint128_t *)&local_148[48];
        v5 = *(uint128_t *)&local_148[64];
        v6 = *(uint128_t *)&local_148[80];
        v7 = *(uint128_t *)local_148;
        v8 = *(uint128_t *)&local_148[16];
        v9 = *(uint128_t *)&local_148[32];
        v10 = v_fsub32x4(*(uint128_t *)(a1 + 176), *(uint128_u *)(a1 + 208));
        v11 = v_fsub32x4(*(uint128_t *)(a1 + 160), *(uint128_u *)(a1 + 192));
        v12 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
        v13 = (uint32_t)v10;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v16 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v17 = (uint32_t)v11;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        local_168 = v15;
        local_158 = v16;
        v20 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
        v21 = *(uint128_t *)&local_148[128];
        v22 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
        v24 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        v25 = *(uint128_t *)&local_148[96];
        v26 = *(uint128_t *)&local_148[112];
        v27 = v_shuffle32x4(v25, v21, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
        v2 = v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v23, v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_fmuladd32x4(v18, v_shuffle32x4(v20, v22, 0, 4, 1, 5), v_fmuladd32x4(v16, v6, v_fmuladd32x4(v15, v5, v_fmul32x4(v4, v14))))));
        v3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v21, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), local_158, v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), local_168, v_fmuladd32x4(v14, v_shuffle32x4(v27, v28, 0, 4, 1, 5), v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v4, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v23, v_shuffle32x4(v12, v19, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v12, v19, 0, 4, 1, 5), v18))))));
    }
    *(uint128_t *)(a2 + 16) = v2;
    *(uint128_t *)a2 = v3;
    return v1;
}
