#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f35700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_145f35700(struct s_145f35700_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145f35700_32 *v3;
    void *v6, *v12;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    v256_t v25;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v2 = (uint32_t)v2 * v3->f0x8_32;
                        v7 = a1->f0x24_32;
                        v8 = a1->f0x28_32;
                        v9 = a1->f0x38_32;
                        v10 = a1->f0x48_32;
                        v11 = a1->f0x58_32;
                        v12 = v6 + v2;
                        v13 = *(uint128_t *)(v12 + 96);
                        v14 = *(uint128_t *)(v12 + 112);
                        v15 = *(uint128_t *)(v12 + 64);
                        v16 = *(uint128_t *)(v12 + 80);
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v18 = a1->f0x20_32;
                        v19 = a1->f0x30_32;
                        v20 = a1->f0x34_32;
                        v21 = a1->f0x40_32;
                        v22 = a1->f0x44_32;
                        v23 = a1->f0x50_32;
                        v24 = a1->f0x54_32;
                        *(uint128_t *)a2 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
                        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15)));
                        *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15)));
                        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v14))));
                        return v2;
                    }
                }
            }
        }
    }
    v25 = *(v256_u *)&a1->f0x20_32;
    *(v256_u *)(a2 + 32) = *(v256_u *)&a1->f0x40_32;
    *(v256_u *)a2 = v25;
    return v2;
}
