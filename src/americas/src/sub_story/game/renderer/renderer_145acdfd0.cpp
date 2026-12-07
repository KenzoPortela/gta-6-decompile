#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdfd0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace150.h"

int32_t class_1466e14f0::vf6(void *a2, struct s_1412eab00_33 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_145acdfd0_32 *v17;
    struct s_145acdfd0_33 *v18;
    uint32_t v19, v21;
    void *v20;
    uint8_t local_a8[96];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    *(uint128_t *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint32_u *)&local_a8[80] = 0x7f7fffff;
    *(uint64_u *)&local_a8[88] = 0;
    v1 = sub_141d2c0b0(this, ((struct s_141d2c210_0 *)(local_a8)), a3);
    if ((uint8_t)v1 == 0) {
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
        v5 = 0;
    } else {
        v6 = *(uint128_t *)&local_a8[32];
        v7 = *(uint32_u *)&local_a8[44];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fadd32x4(v6, v6);
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v2 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v3 = v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v4 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v5 = *(uint128_t *)&local_a8[16];
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    *(uint128_t *)(((char *)(a2)) + 32) = v4;
    *(uint128_t *)(((char *)(a2)) + 48) = v5;
    v17 = ((struct s_145acdfd0_32 *)(*(ptr_u *)&local_a8[88]));
    if (v17 == NULL) {
        return v1;
    }
    v18 = (struct s_145acdfd0_33 *)v17->f0x18_64;
    v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
    if (v19 == 1) {
        v20 = (void *)v17->f0x0_64;
        VTCALL(v20, 0)(v17, 1, v20);
        v1 = (uint32_t)v1;
    }
    if (v18 != NULL) {
        v21 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v18, 0)(v18, 1);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}
