#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145080170.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_145083020.h"

void sub_145080170(struct s_145080170_0 *a1, struct s_145080170_1 *a2, struct s_145080170_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_145083020_0 *v1;
    void *v2, *v7, *v10, *v21;
    struct s_145083e10_1 *v3;
    uint64_t v4, v5, v22, v23;
    uint8_t v6, v9;
    v256_t v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24;
    uint32_t v25;
    uint128_t local_a0;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_145083020_0 *)a9;
    v2 = (void *)a8;
    v3 = (struct s_145083e10_1 *)a7;
    v4 = a6;
    v5 = a5;
    if (a3->f0x10_8 == 6) {
        v6 = a3->f0x78_64 != a3->f0x80_64;
    } else {
        v6 = 0;
    }
    a1->f0x88_64 = (uint64_t)a2;
    a1->f0x90_32 = a4;
    a1->f0x96_32 = 256;
    a1->f0x80_32 = 0;
    a1->f0x94_8 = 1;
    a1->f0xa0_64 = v5;
    a1->f0xa8_64 = v4;
    a1->f0x60_64 = (uint64_t)v1;
    v7 = (void *)a1 + 104;
    *(uint128_u *)v7 = 0;
    v8 = *(v256_u *)((void *)v3 + 32);
    v9 = (v3 != v2) | v6;
    *(v256_u *)a1 = *(v256_u *)v3;
    *(v256_u *)((void *)a1 + 32) = v8;
    a1->f0x40_64 = (uint64_t)a3;
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0xffff;
    a1->f0x2c_32 = v9;
    a1->f0x48_64 = v5;
    a1->f0x50_64 = v4;
    a1->f0x58_64 = (uint64_t)a3;
    a1->f0x3c_32 = 0xbf800000;
    if (a2 != NULL) {
        sub_144e43930(a2, &local_80);
        v10 = (void *)a2->f0x20_64;
        if (v10 == NULL) {
            v11 = *(uint128_t *)(*(uint64_u *)(a2->f0x8_64 + 32) + 80);
        } else {
            VCALL(v10, 34)(v10, &local_68, local_80);
            v12 = *(uint128_t *)((void *)a2 + 80);
            v13 = *(uint128_t *)((void *)a2 + 128);
            v14 = *(uint128_t *)((void *)a2 + 96);
            v15 = *(uint128_t *)((void *)a2 + 112);
            v16 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), local_68);
            v19 = v_shuffle32x4(v12, v15, 0, 4, 1, 5);
            v20 = (uint32_t)v18;
            v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v16, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v16, 0, 4, 1, 5))));
        }
        v1 = (struct s_145083020_0 *)a1->f0x60_64;
    } else {
        v11 = *(uint128_t *)((void *)a3 + 80);
    }
    if (v1 != NULL) {
        v21 = (void *)a12;
        v22 = a11;
        v23 = a10;
        if (v21 != NULL) {
            v11 = *(uint128_t *)v21;
        }
        v24 = *(uint128_u *)v7;
        v25 = a1->f0x80_32;
        local_78 = v11;
        local_a0 = v24;
        sub_145083020(v1, a3, v3, v2, &local_78, v9, v25, __unset(stack_40), __unset(stack_48), v23, v22);
    }
    return;
}
