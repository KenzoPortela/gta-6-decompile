#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_145083020.h"

void sub_1420ef860(struct s_1420ef860_0 *a1, struct s_145083020_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint16_t a9, uint64_t a10, uint64_t a11)
{
    struct s_1420ef860_32 *v1;
    uint128_t v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44,
        v45, v46, v47;
    struct s_1420ef860_33 *v5;
    uint32_t v7;
    struct s_145083020_1 *v8;
    void *v9;
    v256_t v43;
    uint8_t local_150[32];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_1420ef860_32 *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(a3 + 16);
    v4 = *(uint128_t *)(a3 + 32);
    v5 = (struct s_1420ef860_33 *)a6;
    v6 = ((uint128_t)a11 << 64) | a10;
    v7 = a9;
    v8 = (struct s_145083020_1 *)a8;
    v9 = (void *)a7;
    v10 = v1->f0x0_32;
    v11 = v1->f0x4_32;
    v12 = v1->f0x8_32;
    v13 = v1->f0x18_32;
    v14 = v1->f0x28_32;
    v15 = v1->f0x38_32;
    v16 = v1->f0x10_32;
    v17 = v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v18 = v1->f0x14_32;
    v19 = v1->f0x20_32;
    v20 = v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v21 = v1->f0x24_32;
    v22 = v1->f0x30_32;
    v23 = v_fmuladd32x4(v2, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v24 = v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v25 = v1->f0x34_32;
    *(uint128_t *)local_d8 = v17;
    *(uint128_t *)&local_d8[16] = v20;
    *(uint128_t *)&local_d8[32] = v24;
    v26 = v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23));
    *(uint128_t *)&local_d8[48] = v26;
    v27 = *(uint128_t *)a4;
    v28 = v5->f0x0_32;
    v29 = *(uint128_t *)(a4 + 16);
    v30 = v5->f0x4_32;
    v31 = *(uint128_t *)(a4 + 32);
    v32 = v5->f0x8_32;
    v33 = v5->f0x18_32;
    v34 = v5->f0x28_32;
    v35 = v5->f0x38_32;
    v36 = v5->f0x10_32;
    v37 = v5->f0x14_32;
    v38 = v5->f0x20_32;
    v39 = v5->f0x24_32;
    v40 = v5->f0x30_32;
    v41 = v_fmuladd32x4(v27, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(a4 + 48));
    v42 = v5->f0x34_32;
    *(uint128_t *)local_118 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27)));
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v27)));
    *(uint128_t *)&local_118[32] = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v27)));
    v43 = *(v256_u *)local_d8;
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41));
    *(v256_u *)a1 = v43;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_d8[32];
    a1->f0x40_64 = (uint64_t)v8;
    a1->f0xc_32 = v7;
    a1->f0x1c_32 = 0xffff;
    a1->f0x2c_32 = 1;
    *(uint128_u *)((void *)a1 + 72) = v6;
    a1->f0x58_64 = (uint64_t)v8;
    a1->f0x3c_32 = 0xbf800000;
    v44 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v45 = v_fsub32x4(*(uint128_t *)v9, v26);
    v46 = v_shuffle32x4(v17, v24, 0, 4, 1, 5);
    v47 = (uint32_t)v45;
    local_128 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v24, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v46, v44, 2, 6, 3, 7), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v46, v44, 0, 4, 1, 5))));
    *(v256_u *)local_150 = v256(0, 0, 0, 0);
    sub_145083020(a2, v8, local_d8, local_118, &local_128, 1, 0, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
    return;
}
