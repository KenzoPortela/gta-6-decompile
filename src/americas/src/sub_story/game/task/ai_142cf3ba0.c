#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3ba0.h"
#include "americas/src/sub_story/game/task/ai_140c40f00.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"

void sub_142cf3ba0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint128_t v1, v2, v10, v22, v23;
    v256_t v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v8, v25, v26, v27;
    uint64_t v24;

    v1 = *(uint128_t *)&g_147c2a740;
    v2 = *(uint128_t *)&g_147c2a750;
    v3 = concat256_128(ymm3h, a4);
    v4 = v_eq32x8(v3, v3);
    v5 = zext256_16(*(uint16_u *)&g_147c2a780);
    v6 = zext256_16(*(uint16_u *)&g_147c2a790);
    v7 = v_sub32x8(v_zext16to32x8(*(uint128_u *)&g_147c2a6e0), v4);
    v8 = *(uint16_u *)&g_147c2a7e0;
    v9 = v_sub32x8(v_zext16to32x8(*(uint128_u *)&g_147c2a6f0), v4);
    v10 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(v1, (uint16_t)(v1 >> 64), 16, 16), (uint16_t)v2, 32, 16), (uint16_t)(v2 >> 64), 48, 16), *(uint16_u *)&g_147c2a760, 64, 16), *(uint16_u *)&g_147c2a768, 80, 16), *(uint16_u *)&g_147c2a770, 96, 16), *(uint16_u *)&g_147c2a778, 112, 16);
    v11 = zext256_16(*(uint16_u *)&g_147c2a788);
    v12 = zext256_16(*(uint16_u *)&g_147c2a798);
    v13 = zext256_16(*(uint16_u *)&g_147c2a7b0);
    v14 = zext256_16(*(uint16_u *)&g_147c2a7a0);
    v15 = zext256_16(*(uint16_u *)&g_147c2a7a8);
    v16 = zext256_16(*(uint16_u *)&g_147c2a7b8);
    v17 = v_sgt32x8(v_zext16to32x8(extract128_256(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle16x16(v_shuffle32x8(zext256_128(v10), *(v256_u *)&g_147c2a740, 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle16x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 16, 1, 2, 3, 4, 5, 6, 7, 24, 9, 10, 11, 12, 13, 14, 15), v_shuffle16x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 17, 2, 3, 4, 5, 6, 7, 8, 25, 10, 11, 12, 13, 14, 15), v_shuffle16x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 18, 3, 4, 5, 6, 7, 8, 9, 26, 11, 12, 13, 14, 15), v_shuffle16x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 19, 4, 5, 6, 7, 8, 9, 10, 27, 12, 13, 14, 15), v_shuffle16x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 20, 5, 6, 7, 8, 9, 10, 11, 28, 13, 14, 15), v_shuffle16x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 21, 6, 7, 8, 9, 10, 11, 12, 29, 14, 15), v_shuffle16x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 22, 7, 8, 9, 10, 11, 12, 13, 30, 15), v_shuffle16x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 23, 8, 9, 10, 11, 12, 13, 14, 31), 128)), v9);
    v18 = concat256_128(v_truncsats32to16x8(v17), v_truncsats32to16x8(v_sgt32x8(v_zext16to32x8(v10), v7)));
    v19 = v_shuffle64x4(v18, v18, 0, 2, 1, 3);
    v20 = concat256_128(v_truncsatsu32to16x8(v_shuffle16x16(v9, v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31)), v_truncsatsu32to16x8(v_shuffle16x16(v7, v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31)));
    v21 = and256(v19, v_shuffle64x4(v20, v20, 0, 2, 1, 3));
    *(v256_t *)&g_147c2a6e0 = v_shuffle64x4(v21, v21, 0, 2, 1, 3);
    v22 = *(uint128_t *)&g_147c2a7c0;
    v23 = v_sub32x4(v_zext16to32x4(*(uint64_u *)&g_147c2a700), v_eq32x4(trunc128_256(v19), trunc128_256(v19)));
    v24 = v_truncsats32to16x4(v_sgt32x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128(v22, (uint16_t)(v22 >> 64), 16, 16), *(uint16_u *)&g_147c2a7d0, 32, 16), *(uint16_u *)&g_147c2a7d8, 48, 16)), v23));
    *(uint64_u *)&g_147c2a700 = v_select8x16(((uint128_t)v24 << 64) | v24, pshufb(v23, 0xd0c090805040100), 0);
    v25 = (uint32_t)*(uint16_u *)&g_147c2a708 + 1;
    v26 = *(uint16_u *)&g_147c2a7e8;
    *(uint16_u *)&g_147c2a708 = v25 >= v8 ? 0 : v25;
    v27 = (uint32_t)*(uint16_u *)&g_147c2a70a + 1;
    *(uint16_u *)&g_147c2a70a = v27 >= v26 ? 0 : v27;
    return;
}
