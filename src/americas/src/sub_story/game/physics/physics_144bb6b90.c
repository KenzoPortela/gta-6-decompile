#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb6b90.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_144bb6b90(struct s_144bb6b90_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144bb6b90_32 *v1;
    struct s_144bb6b90_33 *v2;
    bool v3, v9;
    uint128_t v4, v7, v8, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24, v25;
    void *v5, *v6, *v10, *v11;
    int8_t v19, v23;
    uint8_t v22, v26;
    uint8_t local_88[32];

    v1 = (struct s_144bb6b90_32 *)a1->f0x0_64;
    v2 = (struct s_144bb6b90_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x198_8);
            v6 = v5 + 16;
        } else {
            v6 = (void *)v1 + 256;
            v5 = (void *)v1 + 240;
        }
        xmm6 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        xmm7 = *(uint128_t *)v5;
    }
    v9 = v2 == NULL;
    if (!v9) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v10 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0x199_8);
            v11 = v10 + 16;
        } else {
            v11 = (void *)v2 + 256;
            v10 = (void *)v2 + 240;
        }
        xmm8 = *(uint128_t *)v11;
        v12 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v4 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        xmm9 = *(uint128_t *)v10;
    }
    v14 = a1->f0x80_32;
    v15 = a1->f0x90_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4), *(uint128_u *)((void *)a1 + 112), v16), 0);
    v18 = v_fsub32x4(v17, v16);
    *(uint128_t *)&a1->f0x90_32 = v_shuffle32x4(v17, *(uint128_u *)&a1->f0x90_32, 0, 5, 6, 7);
    if (!v3) {
        v19 = v1->f0x26e_8;
        if (v19 >= 0) {
            v20 = v_fmuladd32x4(v18, *(uint128_u *)((void *)a1 + 32), xmm7);
            v21 = v_fmuladd32x4(v18, *(uint128_u *)((void *)a1 + 48), xmm6);
            if ((v19 & 2) != 0) {
                v22 = a1->f0x198_8;
                *(uint128_t *)local_88 = v20;
                *(uint128_t *)&local_88[16] = v21;
                sub_145032800((void *)v1 + 768, v22, local_88);
            } else {
                *(uint128_t *)((void *)v1 + 240) = v20;
                *(uint128_t *)((void *)v1 + 256) = v21;
            }
        }
    }
    if (v9) {
        return;
    }
    v23 = v2->f0x26e_8;
    if (v23 >= 0) {
        v24 = v_fmuladd32x4(v18, *(uint128_u *)((void *)a1 + 80), xmm9);
        v25 = v_fmuladd32x4(v18, *(uint128_u *)((void *)a1 + 96), xmm8);
        if ((v23 & 2) != 0) {
            v26 = a1->f0x199_8;
            *(uint128_t *)local_88 = v24;
            *(uint128_t *)&local_88[16] = v25;
            sub_145032800((void *)v2 + 768, v26, local_88);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v24;
            *(uint128_t *)((void *)v2 + 256) = v25;
        }
    }
    return;
}
