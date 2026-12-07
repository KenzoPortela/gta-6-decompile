#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c1e0d0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"

void sub_144c1e0d0(struct s_144c1e0d0_0 *a1)
{
    uint64_t v1, v4, v7, v10, v13, v22;
    bool v2, v5, v8, v11, v14, v23;
    uint32_t v3, v6, v9, v12, v15, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39;
    uint128_t v16, v19;
    uint32_t local_338;
    uint64_t local_330;
    uint32_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint32_t local_310;
    uint64_t local_308;
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[600];

    v1 = a1->f0x98_64;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + 8);
    }
    local_2c0 = v3;
    v4 = a1->f0x88_64;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(v4 + 8);
    }
    v7 = a1->f0x80_64;
    v8 = v7 == 0;
    if (v8) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(v7 + 8);
    }
    local_2c8 = v9;
    v10 = a1->f0x78_64;
    v11 = v10 == 0;
    if (v11) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)(v10 + 8);
    }
    v13 = a1->f0x70_64;
    local_2c4 = v12;
    v14 = v13 == 0;
    if (v14) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(v13 + 8);
    }
    local_2bc = v6;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v17 = a1->f0x68_32;
    local_2e4 = a1->f0xa0_32;
    local_2e0 = a1->f0x90_32;
    local_2cc = a1->f0x64_32;
    v18 = a1->f0x60_32;
    local_2a8 = v16;
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_2d0 = v18;
    local_2b8 = v19;
    v20 = a1->f0x34_32;
    v21 = a1->f0x30_32;
    v22 = a1->f0x18_64;
    local_2d4 = a1->f0x38_32;
    local_2d8 = v20;
    local_2dc = v21;
    v23 = v22 == 0;
    if (v23) {
        v24 = 0;
    } else {
        v24 = *(uint32_u *)(v22 + 8);
    }
    v25 = a1->f0x10_32;
    v26 = a1->f0x8_32;
    v27 = a1->f0x4_32;
    v28 = a1->f0x0_32;
    v29 = a1->f0xc_32;
    local_320 = v5 ? v4 : v4 + 40;
    v30 = local_2c8;
    local_308 = v2 ? v1 : v1 + 40;
    v31 = local_2bc;
    v32 = local_2e4;
    local_330 = v8 ? v7 : v7 + 40;
    local_328 = v30;
    v33 = local_2cc;
    local_318 = v31;
    v34 = local_2c4;
    local_2f8 = v32;
    v35 = local_2c0;
    v36 = local_2d4;
    local_338 = v34;
    v37 = local_2d0;
    local_300 = v35;
    v38 = local_2dc;
    v39 = local_2d8;
    local_310 = local_2e0;
    ((struct class_1462036f0 *)((struct class_1462036f0 *)local_298))->ctor(v28, v27, v26, v29, v25, v23 ? v22 : v22 + 40, v24, ((uint64_t)(((char *)((void *)a1)) + 32)), v38, v39, v36, ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), v37, v33, v17, v14 ? v13 : v13 + 40, v15, v11 ? v10 : v10 + 40, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
    sub_141894c10(local_298);
    return;
}
