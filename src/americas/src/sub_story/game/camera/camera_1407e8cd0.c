#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e8cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e2b40.h"

void sub_1407e8cd0(struct s_1407e8cd0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v7, *v8, *v10, *v16;
    uint128_t v5, v11;
    v256_t v6, v9, v12;
    uint32_t v13;
    struct s_1453e2b40_0 *v14;
    uint64_t v15;
    uint8_t local_58[48];

    v1 = (void *)a1 + 64;
    *(uint128_t *)local_58 = *(uint128_t *)a1;
    v2 = (void *)a1 + 16;
    *(uint128_t *)&local_58[16] = *(uint128_t *)v2;
    v3 = (void *)a1 + 32;
    v4 = (void *)a1 + 48;
    v5 = *(uint128_t *)v4;
    *(uint128_t *)a1 = *(uint128_t *)v3;
    *(uint128_t *)v2 = v5;
    *(uint128_t *)v3 = *(uint128_t *)local_58;
    *(uint128_t *)v4 = *(uint128_t *)&local_58[16];
    v6 = *(v256_u *)v1;
    v7 = (void *)a1 + 80;
    *(v256_u *)&local_58[16] = *(v256_u *)v7;
    *(v256_u *)local_58 = v6;
    v8 = (void *)a1 + 112;
    v9 = *(v256_u *)v8;
    v10 = (void *)a1 + 128;
    *(v256_u *)v7 = *(v256_u *)v10;
    *(v256_u *)v1 = v9;
    v11 = *(uint128_u *)local_58;
    v12 = *(v256_u *)&local_58[16];
    *(uint128_u *)v10 = *(uint128_u *)&local_58[16];
    *(uint128_u *)v8 = v11;
    *(v256_u *)v10 = v12;
    v13 = a1->f0xa4_32;
    if (v13 != 0) {
        v14 = (struct s_1453e2b40_0 *)a1->f0xa8_64;
        v15 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6);
        do {
            sub_1453e2b40(v14, v1);
            v14 = (void *)v14 + 96;
            v15 = v15 - 96;
        } while (v15 != 0);
    }
    v16 = (void *)a1->f0xb0_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_1407e8de0(v16, v1); return;
    }
    return;
}

void sub_1407e8de0(void *a1, struct s_1407e8de0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = *(uint128_t *)(a1 + 80);
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = a2->f0x20_32;
    v14 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    v15 = a2->f0x24_32;
    v16 = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v17 = a2->f0x28_32;
    v18 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    v19 = *(uint128_t *)(a1 + 64);
    v20 = v_fmul32x4(v_fadd32x4(v9, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_fmul32x4(v_fsub32x4(v9, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = (uint32_t)v20;
    v23 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16))));
    v24 = (uint32_t)v21;
    v25 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 32) = v_fsub32x4(v23, v25);
    *(uint128_t *)(a1 + 48) = v_fadd32x4(v25, v23);
    return;
}
