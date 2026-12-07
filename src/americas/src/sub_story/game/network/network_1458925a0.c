#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c30b0.h"
#include "americas/src/sub_story/game/audio/audio_141b9ea00.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"
#include "americas/src/sub_story/game/audio/audio_141b9ecd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1458925a0(struct s_1458925a0_0 *a1, struct s_1458925a0_1 *a2, struct s_1458925a0_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint8_t a12, uint8_t a13)
{
    uint64_t v1, v12, v14, v15, v21;
    uint8_t v2, v4, v6, v7, v8, v16, v17;
    uint32_t v3, v10, v11;
    v256_t v5;
    void *v9, *v18, *v19, *v20, *v22;
    uint128_t v13;
    uint32_t local_18c;
    uint64_t local_188;
    uint8_t local_180[16];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[147];

    if (a2->f0x0_32 == 0) {
        return 0xffffffff;
    }
    sub_141b9ec40(&local_188, a3);
    v1 = local_188;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a13;
    v3 = a11;
    v4 = a12;
    sub_14086e840(local_e8, v1, a5);
    v5 = *(v256_u *)a4;
    v6 = 2 - a7;
    v7 = 2;
    *(v256_u *)&local_e8[32] = *(v256_u *)(a4 + 32);
    *(v256_u *)local_e8 = v5;
    v8 = *(uint8_t *)&local_e8[145];
    *(uint8_t *)&local_e8[64] = v6;
    if (a3->f0xa_8 == 0 && (a3->f0x14_32 == 0 || a3->f0x18_32 == 0)) {
        v7 = a3->f0xb_8 << 1;
    }
    v9 = (void *)a1 + 120;
    *(uint32_u *)&local_e8[108] = v3;
    *(uint8_t *)&local_e8[146] = (*(uint8_t *)&local_e8[146] & 0xfe) | v4;
    *(uint8_t *)&local_e8[145] = (v2 << 7) | ((v8 & 0x7c) | v7) | 1;
    sub_140004b40(v9);
    v10 = a1->f0x98_16;
    *(uint32_u *)&local_e8[132] = v10;
    local_18c = v10;
    sub_141b9ea00((void *)a1 + 104, local_180, &local_18c);
    v11 = *(uint32_u *)&local_180[12];
    v12 = (uint64_t)(v11 >> 4) * 1040 + *(uint64_u *)local_180;
    a1->f0x98_16 = a1->f0x98_16 + 1;
    v13 = *(uint128_u *)a3;
    v14 = ((v11 & 0xf) << 6) + v12;
    *(uint128_u *)(v14 + 36) = *(uint128_u *)((void *)a3 + 12);
    *(uint128_u *)(v14 + 24) = v13;
    *(uint64_u *)(v14 + 52) = a2->f0x0_64;
    *(uint32_u *)(v14 + 60) = a2->f0x8_32;
    v15 = sub_141b9ecd0(a3);
    v16 = a7;
    v17 = a6;
    *(uint8_t *)(v14 + 76) = v15;
    *(uint8_t *)(v14 + 77) = v16;
    *(uint8_t *)(v14 + 78) = 0;
    *(uint8_t *)(v14 + 79) = v17;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v9, v16);
    v18 = (void *)a10;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v19 = (void *)a9;
    *(v256_u *)local_128 = *(v256_u *)v18;
    v20 = (void *)a8;
    *(v256_u *)local_148 = *(v256_u *)v19;
    *(v256_u *)local_168 = *(v256_u *)v20;
    v21 = sub_141276fa0(local_e8, local_168, local_148, local_128, local_108);
    v22 = (void *)(v14 + 72);
    *(uint32_u *)v22 = v21;
    if ((uint32_t)v21 == -1) {
        sub_1417c36b0(a1, *(uint32_u *)&local_e8[132]);
        v21 = *(uint32_u *)v22;
    }
    return v21;
}
