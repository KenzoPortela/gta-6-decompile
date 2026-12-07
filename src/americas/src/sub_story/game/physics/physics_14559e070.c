#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559e070.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"

void sub_14559e070(void *a1, struct s_14559e070_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v42;
    void *v18, *v19, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[144];

    local_158 = 0;
    sub_1451f08b0(a2, local_148, &local_158);
    v1 = *(uint128_t *)&local_148[112];
    v2 = *(uint128_t *)&local_148[128];
    v3 = *(uint128_t *)&local_148[96];
    v4 = a2->f0xe0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_148[48];
    v7 = a2->f0xe4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_148[64];
    v10 = a2->f0xe8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)&local_148[80];
    v13 = *(uint128_t *)local_148;
    v14 = *(uint128_t *)&local_148[16];
    v15 = *(uint128_t *)&local_148[32];
    v16 = v_shuffle32x4(v3, v2, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v1, 0, 0, 4, 1, 5);
    local_168 = v2;
    local_178 = v1;
    v18 = a1 + 160;
    v19 = a1 + 176;
    v20 = v_shuffle32x4(v6, v12, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v23 = a2->f0xd0_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
    v26 = a2->f0xd4_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = a2->f0xd8_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v_shuffle32x4(v6, v12, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v27, v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_fmuladd32x4(v24, v_shuffle32x4(v20, v22, 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v_shuffle32x4(v3, v2, 2, 6, 3, 7), v_shuffle32x4(v1, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v8, v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_fmuladd32x4(v5, v_shuffle32x4(v16, v17, 0, 4, 1, 5), *(uint128_u *)v18))))));
    *(uint128_t *)v19 = v_fmuladd32x4(v29, v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v27, v_shuffle32x4(v25, v21, 2, 6, 3, 7), v_fmuladd32x4(v24, v_shuffle32x4(v25, v21, 0, 4, 1, 5), v_fmuladd32x4(v11, v12, v_fmuladd32x4(v8, v9, v_fmuladd32x4(v5, v6, *(uint128_t *)v19))))));
    *(uint128_t *)v18 = v30;
    v31 = a2->f0x11c_32;
    v32 = a1 + 224;
    *(uint128_t *)v32 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_t *)((void *)a2 + 48), *(uint128_u *)v32);
    v33 = a1 + 16;
    *(uint128_t *)v33 = v_fadd32x4(v13, *(uint128_u *)v33);
    v34 = a1 + 32;
    *(uint128_t *)v34 = v_fadd32x4(v14, *(uint128_u *)v34);
    v35 = a1 + 48;
    *(uint128_t *)v35 = v_fadd32x4(v15, *(uint128_u *)v35);
    v36 = a1 + 64;
    *(uint128_t *)v36 = v_fadd32x4(v6, *(uint128_u *)v36);
    v37 = a1 + 80;
    *(uint128_t *)v37 = v_fadd32x4(v9, *(uint128_u *)v37);
    v38 = a1 + 96;
    *(uint128_t *)v38 = v_fadd32x4(v12, *(uint128_u *)v38);
    v39 = a1 + 112;
    *(uint128_t *)v39 = v_fadd32x4(v3, *(uint128_u *)v39);
    v40 = a1 + 128;
    *(uint128_t *)v40 = v_fadd32x4(local_178, *(uint128_u *)v40);
    v41 = a1 + 144;
    *(uint128_t *)v41 = v_fadd32x4(local_168, *(uint128_u *)v41);
    v42 = a2->f0x11c_32;
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)a1);
    return;
}
