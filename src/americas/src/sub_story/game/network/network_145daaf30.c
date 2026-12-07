#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daaf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_145daaf30(struct s_145daaf30_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_145daaf30_32 *v3;
    struct s_145daaf30_33 *v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v9;
    uint8_t local_98[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daaf30_32 *)sub_140c51680(local_98);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145daaf30_33 *)v3->f0x38_64;
    if (v4 == NULL) {
        *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v3, local_98);
        *(uint128_t *)a2 = *(uint128_t *)local_98;
        v5 = *(uint128_t *)&local_98[16];
    } else {
        v6 = *(uint128_t *)((void *)v4 + 128);
        v7 = *(uint128_t *)((void *)v4 + 96);
        v8 = *(uint128_t *)((void *)v4 + 112);
        v9 = *(ptr_u *)(v4->f0x8_64 + 32);
        v10 = *(uint128_t *)(v9 + 32);
        v11 = v_fmul32x4(v_fadd32x4(v10, *(uint128_u *)(v9 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = *(uint128_t *)((void *)v4 + 80);
        v13 = v_fsub32x4(v10, v11);
        v14 = (uint32_t)v13;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = (uint32_t)v11;
        v17 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v18 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v6))));
        *(uint128_t *)a2 = v_fsub32x4(v18, v17);
        v5 = v_fadd32x4(v18, v17);
    }
    *(uint128_t *)a3 = v5;
    return;
}
