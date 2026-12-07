#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"

void sub_144fcb040(struct s_144fcb040_0 *a1, void *a2, struct s_144fcb040_2 *a3)
{
    uint16_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    struct s_144fcb040_35 *v8;
    uint64_t v24;
    v256_t v25;
    uint8_t local_c8[64];

    v1 = a1->f0x4a_16;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        v2 = *(uint128_t *)a1;
        v3 = a1->f0xc_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = a1->f0x10_32;
        v6 = a1->f0x14_32;
        v7 = a1->f0x18_32;
        v8 = *(ptr_u *)(a3->f0x18_64 + 24);
        v9 = v_fadd32x4(v2, v2);
        v10 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v4), v13, v_fmul32x4(v10, v9));
        v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v4));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_144f4f860(v8->f0x28_64, v8->f0x38_64, (uint32_t)*(int16_u *)(a3->f0x20_64 + (int64_t)(int16_t)a1->f0x48_16 * 112 + 16), local_c8);
        v17 = *(uint128_t *)local_c8;
        v18 = *(uint128_t *)&local_c8[16];
        v19 = (uint32_t)v16;
        v20 = *(uint128_t *)&local_c8[32];
        v21 = (uint32_t)v14;
        v22 = (uint32_t)v15;
        v23 = v_fmuladd32x4(v20, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_c8[48])));
        *(uint128_t *)a2 = v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 48) = v23;
    } else {
        v24 = *(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 32) + 120) + ((uint32_t)v1 << 6);
        v25 = *(v256_u *)v24;
        *(v256_u *)(a2 + 32) = *(v256_u *)(v24 + 32);
        *(v256_u *)a2 = v25;
    }
    return;
}
