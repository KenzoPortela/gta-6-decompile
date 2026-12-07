#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6cca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c8eea0.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf3a0.h"

void sub_141f6cca0(struct s_141f6cca0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v14;
    v256_t v2, v3, v6, v9, v15;
    uint128_t v4, v5, v7, v8, v10, v16, v17;
    uint32_t v11, v12, v13;
    uint32_t local_24;

    v1 = *(uint64_u *)&g_14ab45e98 + (uint64_t)*(uint32_u *)&g_14ab45e84 * 368;
    *(uint32_u *)v1 = a1->f0x0_32;
    v2 = *(v256_u *)((void *)a1 + 4);
    v3 = zext256_32(a1->f0x48_32);
    v4 = *(uint128_u *)&a1->f0x5c_32;
    *(v256_u *)(v1 + 4) = v_shuffle64x4(v_shuffle32x8(v2, v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(*(uint128_u *)((void *)a1 + 76), trunc128_256(v2)), 0, 5, 2, 6);
    *(uint64_u *)(v1 + 36) = a1->f0x54_64;
    *(uint32_u *)(v1 + 44) = a1->f0x5c_32;
    *(uint8_t *)(v1 + 48) = (uint8_t)(v4 >> 32);
    *(uint8_t *)(v1 + 49) = (uint8_t)(v4 >> 40);
    *(uint8_t *)(v1 + 50) = (uint8_t)(v4 >> 96);
    v5 = *(uint128_u *)((void *)a1 + 108);
    *(uint32_u *)(v1 + 80) = a1->f0x18_32;
    *(uint32_u *)(v1 + 96) = a1->f0x1c_32;
    *(uint32_u *)(v1 + 100) = a1->f0x20_32;
    *(uint32_u *)(v1 + 112) = a1->f0x24_32;
    *(uint32_u *)(v1 + 116) = a1->f0x28_32;
    *(uint32_u *)(v1 + 128) = a1->f0x2c_32;
    *(uint32_u *)(v1 + 132) = a1->f0x30_32;
    *(uint32_u *)(v1 + 144) = a1->f0x34_32;
    *(uint32_u *)(v1 + 148) = a1->f0x38_32;
    *(uint128_u *)(v1 + 52) = v_shuffle64x2(v_shuffle32x4(v5, (uint128_t)a1->f0x3c_32, 0, 4, 2, 3), *(uint128_u *)((void *)a1 + 64), 0, 2);
    v6 = *(v256_u *)((void *)a1 + 112);
    __unknown("unlifted vpermilps mem=read",   trunc128_256(v6),   extract128_256(v6, 128),   &v7,   &v8);
    *(v256_u *)(v1 + 160) = concat256_128(v7, v8);
    *(v256_u *)(v1 + 192) = *(v256_u *)((void *)a1 + 144);
    v9 = *(v256_u *)((void *)a1 + 176);
    *(v256_u *)(v1 + 224) = v_shuffle64x4(v_shuffle128x2(v9, *(v256_u *)((void *)a1 + 192), 0, 2), concat256_128(*(uint128_u *)((void *)a1 + 232), trunc128_256(v9)), 0, 5, 2, 6);
    *(uint128_t *)(v1 + 256) = *(uint128_u *)((void *)a1 + 240);
    *(uint32_u *)(v1 + 272) = a1->f0x100_32;
    v10 = *(uint128_u *)((void *)a1 + 260);
    *(uint128_u *)(v1 + 308) = v_shuffle32x4(v10, v10, 0, 1, 3, 3);
    *(uint64_u *)(v1 + 324) = a1->f0x114_64;
    *(uint32_u *)(v1 + 332) = a1->f0x11c_32;
    *(uint32_u *)(v1 + 336) = a1->f0x120_32;
    *(uint32_u *)(v1 + 340) = a1->f0x124_32;
    *(uint32_u *)(v1 + 344) = a1->f0x128_32;
    v11 = a1->f0x12c_32;
    v12 = v11 != 0 ? v11 : 0xe5b2e135;
    *(uint32_u *)(v1 + 348) = v12;
    *(uint64_u *)(v1 + 352) = sub_140c8eea0(v12);
    v13 = a1->f0x130_32;
    if (v13 != 0) {
        *(uint32_u *)(v1 + 360) = v13;
        v14 = v13;
    } else {
        *(uint32_u *)(v1 + 360) = 0x9654fca;
        v14 = 0x9654fca;
    }
    sub_140c8eef0(&local_24, v14, __noarg, a4);
    *(uint32_u *)(v1 + 364) = local_24;
    v15 = *(v256_u *)((void *)a1 + 200);
    __unknown("unlifted vpermilps mem=read",   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
    *(v256_u *)(v1 + 276) = concat256_128(v16, v17);
    *(uint32_u *)&g_14ab45e84 = *(uint32_u *)&g_14ab45e84 + 1;
    return;
}
