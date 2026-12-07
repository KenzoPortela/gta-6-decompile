#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da440.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/network/network_14190d380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_1430da440(struct s_1430da440_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v4;
    uint64_t v2, v6;
    uint32_t v3;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_148[64];
    uint8_t local_108[60];
    uint8_t local_c8[88];

    v1 = (void *)a1 + 208;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[64] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    sub_14061ae30(v1, 0.0, local_c8, local_148);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    *(uint32_u *)&local_c8[40] = 0x3f800000;
    v2 = sub_14190c070(v1, local_c8);
    v3 = a1->f0x60_32;
    v4 = (void *)a1 + 16;
    sub_140cf6da0(local_148, v1, *(uint64_u *)(*(uint64_u *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x0_64) + 128) + 64), v4, v3, local_c8, (uint8_t)v2, 0);
    ((void (*)(FD_ANYARGS))sub_14190d170)(a1->f0xe8_64, a1->f0x190_64,   &v5);
    v6 = sub_14190d380(local_108, v1, *(uint64_u *)(*(uint64_u *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x0_64) + 128) + 64), a3, 0x7e58c0a0, 0x103ca38a, (uint32_t)v5, 1);
    v7 = *(uint128_t *)local_148;
    v8 = *(uint32_u *)local_108;
    v9 = *(uint128_t *)&local_148[16];
    v10 = *(uint32_u *)&local_108[4];
    v11 = *(uint128_t *)&local_148[32];
    v12 = *(uint32_u *)&local_108[8];
    v13 = *(uint32_u *)&local_108[24];
    v14 = *(uint32_u *)&local_108[40];
    v15 = *(uint32_u *)&local_108[56];
    v16 = *(uint32_u *)&local_108[16];
    v17 = *(uint32_u *)&local_108[20];
    *(uint128_t *)a2 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    v18 = *(uint32_u *)&local_108[32];
    v19 = *(uint32_u *)&local_108[36];
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v20 = *(uint32_u *)&local_108[48];
    v21 = v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_148[48]);
    v22 = *(uint32_u *)&local_108[52];
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21));
    return v6;
}
