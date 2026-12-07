#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14506e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"

struct s_14506e0a0_16 *sub_14506e0a0(struct s_14506e0a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v22, v23, v24,
        v25, v26, v27;
    void *v3, *v6, *v21;
    struct s_14506e0a0_16 *v15;
    uint32_t v17;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x11d0_32;
    v3 = a2 + 16;
    v4 = *(uint128_t *)v3;
    v5 = a1->f0x11d4_32;
    v6 = a2 + 32;
    v7 = *(uint128_t *)v6;
    v8 = a1->f0x11d8_32;
    v9 = a1->f0x11e8_32;
    v10 = a1->f0x11f8_32;
    v11 = a1->f0x11e0_32;
    v12 = a1->f0x11e4_32;
    v13 = a1->f0x11f0_32;
    v14 = a1->f0x11f4_32;
    *(uint128_t *)((void *)a1 + 4624) = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1)));
    *(uint128_t *)((void *)a1 + 4640) = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v1)));
    *(uint128_t *)((void *)a1 + 4656) = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v1)));
    v15 = (struct s_14506e0a0_16 *)a1->f0x1180_64;
    v16 = *(uint128_t *)((void *)a1 + 2464);
    v17 = v15->f0x64_32;
    local_58 = *(uint128_t *)((void *)v15 + 16);
    local_48 = v16;
    sub_14506e250(&local_48, &local_58, local_68, v17);
    v18 = *(uint32_u *)local_68;
    v19 = *(uint32_u *)&local_68[4];
    v20 = *(uint32_u *)&local_68[8];
    v21 = a2 + 48;
    *(uint128_t *)((void *)a1 + 4672) = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v21)));
    v22 = a1->f0x11c0_32;
    v23 = a1->f0x11c4_32;
    v24 = a1->f0x11c8_32;
    *(uint128_t *)((void *)a1 + 4704) = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v3, v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)a2)));
    v25 = a1->f0x990_32;
    v26 = a1->f0x994_32;
    v27 = a1->f0x998_32;
    *(uint128_t *)((void *)a1 + 4720) = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v3, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)v21)));
    return v15;
}
