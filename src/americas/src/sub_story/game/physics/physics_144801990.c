#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144801990.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14134a850.h"

void sub_144801990(struct s_14134a850_0 *a1, void *a2)
{
    void *v1, *v6, *v8;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    v256_t v31, v32;
    uint8_t local_d8[64];

    v1 = (void *)a1 + 112;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)((void *)a1 + 128);
    v5 = *(uint128_t *)(a2 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v2)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, v4)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 144), *(uint128_u *)(a2 + 32))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 160), *(uint128_u *)(a2 + 48))) & 7) == 0) {
                    return;
                }
            }
        }
    }
    v6 = a2 + 32;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a1 + 144;
    v9 = *(uint128_t *)v8;
    v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 160), *(uint128_u *)(a2 + 48));
    v11 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v9), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v7, v9), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v15, v12, 0, 2, 4, 6), v_shuffle32x4(v15, v12, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v17, v14, 0, 2, 4, 6), v_shuffle32x4(v17, v14, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v5, v10), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_d8 = v_fadd32x4(v_shuffle32x4(v16, v21, 0, 2, 4, 6), v_shuffle32x4(v16, v21, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v_shuffle32x4(v26, v22, 0, 2, 4, 6), v_shuffle32x4(v26, v22, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    *(uint128_t *)&local_d8[32] = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
    *(uint128_t *)&local_d8[48] = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    sub_14134a850(a1, local_d8);
    v31 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)v6;
    *(v256_u *)((void *)a1 + 176) = v31;
    v32 = *(v256_u *)a2;
    *(v256_u *)v8 = *(v256_u *)v6;
    *(v256_u *)v1 = v32;
    return;
}
