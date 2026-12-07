#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f57e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/task/ai_1434f5400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t sub_1434f57e0(struct class_146416460 *a1, struct s_1434f57e0_1 *a2)
{
    struct s_1434f57e0_32 *v1;
    uint32_t v2, v3, v16;
    struct s_1434f57e0_33 *v4;
    void *v5;
    v256_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[64];
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_1434f57e0_32 *)sub_145238d70(a2->f0x9c_32);
    v2 = v1->f0x58_32;
    v3 = v1->f0x5c_32;
    if (((v3 != 0xffff) & (v2 != -1)) == 1) {
        if (v2 != a1->f0x1d4_32 || v3 != a1->f0x1d8_32) {
            return 1;
        }
    }
    v4 = (struct s_1434f57e0_33 *)sub_141a2c9d0(a1);
    local_3bc = v4->f0x50_32;
    local_3b8 = *(uint128_t *)(((char *)((void *)v4)) + 96);
    v5 = (void *)v4->f0x70_64;
    if (v5 != NULL) {
        v6 = *(v256_u *)(((char *)(v5)) + 64);
        *(v256_u *)&local_368[16] = *(v256_u *)(((char *)(v5)) + 80);
        *(v256_u *)local_368 = v6;
        v7 = *(uint128_t *)(((char *)(v5)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_368[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        sub_1434f5400(((struct s_140005a50_0 *)(&local_3b8)), &local_3bc, local_368);
    }
    local_3a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_3a8, &local_388);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_3b8, local_388), v9), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 1.0f)) {
        return 1;
    }
    local_398 = local_3b8;
    v16 = v4->f0x30_32;
    *(uint32_u *)local_378 = v16;
    *(uint64_u *)&local_378[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_378)), v16);
    *(uint32_u *)&local_378[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), &local_398);
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_368)), 0);
    *(ptr_u *)local_368 = (void *)&g_1466e5460;
    v17 = (struct s_1450cb0e0_0 *)local_50;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_50);
    }
    local_50 = 0;
    v18 = (struct s_1450cb0e0_0 *)local_58;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_58);
    }
    return 0;
}
