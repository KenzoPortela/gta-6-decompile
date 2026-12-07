#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7600.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_142cf7600(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1, v3, v4, v6, v7, v19;
    void *v2, *v14, *v15, *v16, *v17, *v18, *v20, *v21, *v28, *v30;
    uint64_t v5;
    uint128_t v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27;
    struct s_142cf7600_32 *v29;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[32];

    local_a0 = a4;
    v1 = a3 - 1;
    v2 = (void *)a5;
    *(uint64_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[16] = v1;
    v3 = v1 >> 1;
    local_a8 = a2;
    if (v3 > a2) {
        v4 = local_a8;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            sub_144fa06a0(a1 + v4 * 224 + 256, local_88);
            v8 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)v2);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            sub_144fa06a0(a1 + v7 * 112 + 32, &local_98);
            v11 = v_fsub32x4(local_98, *(uint128_u *)v2);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            a2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) ? v7 : v6;
            v14 = a1 + v4 * 112;
            v15 = a1 + a2 * 112;
            *(v256_u *)v14 = *(v256_u *)v15;
            *(uint128_t *)(v14 + 32) = *(uint128_t *)(v15 + 32);
            *(uint64_u *)(v14 + 45) = *(uint64_u *)(v15 + 45);
            sub_1453c60b0(v14 + 56, v15 + 56);
            *(uint64_u *)(v14 + 80) = *(uint64_u *)(v15 + 80);
            sub_1452a3c20(v14 + 96, *(uint64_u *)(v15 + 96));
            v4 = a2;
        } while (v4 < v3);
    }
    if ((*(uint8_t *)&local_88[24] & 1) == 0 && a2 == v3) {
        a2 = *(uint64_u *)&local_88[16];
        v16 = a1 + v3 * 112;
        v17 = a1 + a2 * 112;
        *(v256_u *)v16 = *(v256_u *)v17;
        *(uint128_t *)(v16 + 32) = *(uint128_t *)(v17 + 32);
        *(uint64_u *)(v16 + 45) = *(uint64_u *)(v17 + 45);
        sub_1453c60b0(v16 + 56, v17 + 56);
        *(uint64_u *)(v16 + 80) = *(uint64_u *)(v17 + 80);
        sub_1452a3c20(v16 + 96, *(uint64_u *)(v17 + 96));
    }
    if (a2 > (int64_t)local_a8) {
        v18 = (void *)(local_a0 + 32);
        for (;;) {
            v19 = (a2 - 1) >> 1;
            v20 = a1 + v19 * 112;
            v21 = v20 + 32;
            sub_144fa06a0(v21, local_88);
            v22 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)v2);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            sub_144fa06a0(v18, &local_98);
            v25 = v_fsub32x4(local_98, *(uint128_u *)v2);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) break;
            v28 = a1 + a2 * 112;
            *(v256_u *)v28 = *(v256_u *)v20;
            *(uint128_t *)(v28 + 32) = *(uint128_t *)v21;
            *(uint64_u *)(v28 + 45) = *(uint64_u *)(v20 + 45);
            sub_1453c60b0(v28 + 56, v20 + 56);
            *(uint64_u *)(v28 + 80) = *(uint64_u *)(v20 + 80);
            sub_1452a3c20(v28 + 96, *(uint64_u *)(v20 + 96));
            if (v19 <= (int64_t)local_a8) goto L_b12;
            a2 = v19;
        }
    }
    v19 = a2;
L_b12:
    v29 = (struct s_142cf7600_32 *)local_a0;
    v30 = a1 + v19 * 112;
    *(v256_u *)v30 = *(v256_u *)v29;
    *(uint128_t *)(v30 + 32) = *(uint128_t *)((void *)v29 + 32);
    *(uint64_u *)(v30 + 45) = v29->f0x2d_64;
    sub_1453c60b0(v30 + 56, (void *)v29 + 56);
    *(uint64_u *)(v30 + 80) = v29->f0x50_64;
    sub_1452a3c20(v30 + 96, v29->f0x60_64); return;
}
