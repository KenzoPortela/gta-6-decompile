#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f4f520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/network/network_144f4f800.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

int8_t sub_144f4f520(struct s_144f4f520_0 *a1, struct s_144f4f520_1 *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint64_t v9, v11;
    struct s_144f4f7c0_1 *v10;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (a2->f0x30_8 != 3) {
        v1 = *(uint128_t *)((void *)a2 + 80);
        v2 = *(uint128_t *)((void *)a2 + 96);
        v3 = *(uint128_t *)((void *)a2 + 112);
        v4 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = a1->f0x0_32;
        v7 = a1->f0x4_32;
        v8 = a1->f0x8_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v4, v2), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v4, v1), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a2 + 64)), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3))));
    } else {
        v9 = *(uint64_u *)(a2->f0x0_64 + 168);
        if (v9 != (uint64_t)class_1462e6510__vf21) {
            v10 = (struct s_144f4f7c0_1 *)((fn_t)v9)(a2);
        } else {
            v10 = (struct s_144f4f7c0_1 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
        }
        if (v10 == NULL) {
            return 0;
        }
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_78[20] = 0x3f800000;
        *(uint32_u *)&local_78[40] = 0x3f800000;
        v11 = sub_144f4f800(a1, a2);
        if ((int32_t)v11 < 0) {
            v12 = *(uint128_t *)local_78;
            v13 = *(uint128_t *)&local_78[32];
            v14 = *(uint128_t *)&local_78[16];
            v15 = a1->f0x0_32;
            v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
            v18 = a1->f0x4_32;
            v19 = a1->f0x8_32;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_b8[20] = 0x3f800000;
            *(uint32_u *)&local_b8[40] = 0x3f800000;
            v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            v21 = 0;
            rax = 0x3f800000;
        } else {
            sub_144f4f7c0(local_78, v10, (uint32_t)v11);
            v22 = *(uint128_t *)local_78;
            v23 = *(uint128_t *)&local_78[32];
            v24 = *(uint128_t *)&local_78[16];
            v25 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_78[48]);
            v26 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
            v28 = (uint32_t)v25;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_b8[20] = 0x3f800000;
            *(uint32_u *)&local_b8[40] = 0x3f800000;
            ((void * (*)(FD_ANYARGS))sub_145026220)(v10, (uint32_t)v11, local_b8,   &rax);
            v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v21 = *(uint128_t *)&local_b8[48];
        }
        v29 = (uint32_t)v20;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_b8, v21)));
    }
    return 1;
}
