#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f52590.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"

void sub_144f52590(struct s_144f527c0_0 *a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_138[64];
    uint8_t local_f8[48];

    sub_144f527c0(a1, local_138, ((uint64_t)a3 & 0xffffffffffffff00) | 2, 0.0, 0);
    v1 = *(v256_u *)local_138;
    v2 = a3 + 32;
    *(v256_u *)v2 = *(v256_u *)&local_138[32];
    *(v256_u *)a3 = v1;
    sub_144f527c0(a1, local_138, 0, 0.0, 0);
    v3 = *(uint128_t *)local_138;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)(a3 + 16);
    v6 = *(uint128_t *)v2;
    v7 = *(uint128_t *)&local_138[16];
    v8 = *(uint128_t *)&local_138[32];
    v9 = v_fsub32x4(*(uint128_t *)&local_138[48], *(uint128_u *)(a3 + 48));
    v10 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v4, v8), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v5, v8), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v4, v9), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v5, v9), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 32) = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    sub_144f527c0(a1, local_f8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0.0, 0);
    *(uint128_t *)a4 = *(uint128_t *)&local_f8[32];
    return;
}
