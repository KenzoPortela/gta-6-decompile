#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a27d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"

void sub_143a27d20(struct s_143a27d20_0 *a1, struct s_143a27d20_1 *a2)
{
    v256_t v1, v2, v7, v8, v9;
    void *v3, *v4, *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v15;

    a1->f0x838_8 = a1->f0x838_8 | 1;
    v1 = *(v256_u *)((void *)a2 + 48);
    v2 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 96) = v2;
    *(v256_u *)((void *)a1 + 64) = v1;
    v3 = (void *)a1 + 160;
    v4 = (void *)a2 + 144;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)v4;
    }
    v5 = (void *)a1 + 192;
    v6 = (void *)a2 + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    v7 = *(v256_u *)((void *)a2 + 192);
    v8 = *(v256_u *)((void *)a2 + 224);
    v9 = *(v256_u *)((void *)a2 + 256);
    *(v256_u *)((void *)a1 + 288) = *(v256_u *)((void *)a2 + 272);
    *(v256_u *)((void *)a1 + 272) = v9;
    *(v256_u *)((void *)a1 + 240) = v8;
    *(v256_u *)((void *)a1 + 208) = v7;
    v10 = (void *)a1 + 336;
    v11 = (void *)a2 + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v10, *(uint128_u *)v11)) & 7) != 0) {
        *(uint128_t *)v10 = *(uint128_t *)v11;
    }
    v12 = (void *)a1 + 368;
    v13 = (void *)a2 + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) != 0) {
        *(uint128_t *)v12 = *(uint128_t *)v13;
    }
    *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 368);
    v14 = (void *)a1 + 432;
    v15 = (void *)a2 + 416;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v14, *(uint128_u *)v15)) & 7) != 0) {
        *(uint128_t *)v14 = *(uint128_t *)v15;
    }
    a1->f0x1d4_32 = a2->f0x1c4_32;
    a1->f0x1f4_32 = a2->f0x1e4_32;
    a1->f0x214_32 = a2->f0x204_32;
    a1->f0x234_32 = a2->f0x224_32;
    a1->f0x254_32 = a2->f0x244_32;
    a1->f0x274_32 = a2->f0x264_32;
    a1->f0x294_32 = a2->f0x284_32;
    a1->f0x2b4_32 = a2->f0x2a4_32;
    a1->f0x2d4_32 = a2->f0x2c4_32;
    a1->f0x2f4_32 = a2->f0x2e4_32;
    memcpy((void *)a1 + 768, (void *)a2 + 752, 403);
    a1->f0x494_32 = a2->f0x484_32;
    a1->f0x830_32 = *(uint32_u *)&g_14abbef40;
    return;
}
