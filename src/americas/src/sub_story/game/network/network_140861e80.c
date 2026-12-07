#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140861e80.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/peds/peds_1408239a0.h"

void sub_140861e80(struct s_140861e80_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v7, v10, v13, v16;
    uint128_t v3, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18;
    uint128_t local_28;

    a1->f0x4_32 = a3;
    v1 = (void *)a5;
    v2 = a6;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)a2;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_t *)(a2 + 16);
    *(uint128_u *)((void *)a1 + 40) = *(uint128_t *)(a2 + 32);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_t *)(a2 + 48);
    *(uint128_u *)((void *)a1 + 72) = *(uint128_t *)(a2 + 64);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_t *)(a2 + 80);
    *(uint128_u *)((void *)a1 + 104) = *(uint128_t *)(a2 + 96);
    *(uint128_u *)((void *)a1 + 120) = *(uint128_t *)(a2 + 112);
    *(uint128_u *)((void *)a1 + 136) = *(uint128_t *)(a2 + 128);
    *(uint128_u *)((void *)a1 + 152) = *(uint128_t *)(a2 + 144);
    *(uint128_u *)((void *)a1 + 168) = *(uint128_t *)(a2 + 160);
    *(uint128_u *)((void *)a1 + 184) = *(uint128_t *)(a2 + 176);
    *(uint128_u *)((void *)a1 + 200) = *(uint128_t *)(a2 + 192);
    *(uint128_u *)((void *)a1 + 216) = *(uint128_t *)(a2 + 208);
    *(uint128_u *)((void *)a1 + 232) = *(uint128_t *)(a2 + 224);
    *(uint128_u *)((void *)a1 + 248) = *(uint128_t *)(a2 + 240);
    v3 = *(uint128_t *)(a4 + 16);
    v4 = *(uint128_t *)(a4 + 32);
    v5 = v_shuffle32x4(*(uint128_t *)a4, v3, 0, 1, 2, 4);
    *(v256_u *)((void *)a1 + 288) = v_shuffle64x4(concat256_128(v_shuffle32x4(v3, v3, 1, 2, 6, 7), v5), concat256_128(v4, v5), 0, 5, 2, 6);
    a1->f0x140_32 = (uint32_t)(v4 >> 64);
    v6 = *(uint128_t *)v1;
    a1->f0x108_64 = v6;
    a1->f0x110_32 = (uint32_t)(v6 >> 64);
    a1->f0x184_32 = 4;
    a1->f0x0_32 = 0xbf800000;
    v7 = sub_1408622e0(0);
    *(uint128_u *)((void *)a1 + 392) = *(uint128_t *)(v7 + 1376);
    *(uint128_u *)((void *)a1 + 408) = *(uint128_t *)(v7 + 1392);
    *(uint128_u *)((void *)a1 + 424) = *(uint128_t *)(v7 + 1408);
    *(uint128_u *)((void *)a1 + 440) = *(uint128_t *)(v7 + 1424);
    *(uint128_u *)((void *)a1 + 456) = *(uint128_t *)(v7 + 1440);
    *(uint128_u *)((void *)a1 + 472) = *(uint128_t *)(v7 + 1456);
    sub_140862310(&local_28, 0);
    *(uint128_u *)((void *)a1 + 488) = local_28;
    ((void (*)(FD_ANYARGS))sub_140862280)(0, 0,   &v8);
    a1->f0x1f8_32 = v8;
    ((void (*)(FD_ANYARGS))sub_1408622b0)(0,   &v9);
    a1->f0x1fc_32 = v9;
    v10 = sub_1408622e0(1);
    *(uint128_u *)((void *)a1 + 512) = *(uint128_t *)(v10 + 1376);
    *(uint128_u *)((void *)a1 + 528) = *(uint128_t *)(v10 + 1392);
    *(uint128_u *)((void *)a1 + 544) = *(uint128_t *)(v10 + 1408);
    *(uint128_u *)((void *)a1 + 560) = *(uint128_t *)(v10 + 1424);
    *(uint128_u *)((void *)a1 + 576) = *(uint128_t *)(v10 + 1440);
    *(uint128_u *)((void *)a1 + 592) = *(uint128_t *)(v10 + 1456);
    sub_140862310(&local_28, 1);
    *(uint128_u *)((void *)a1 + 608) = local_28;
    ((void (*)(FD_ANYARGS))sub_140862280)(1, 1,   &v11);
    a1->f0x270_32 = v11;
    ((void (*)(FD_ANYARGS))sub_1408622b0)(1,   &v12);
    a1->f0x274_32 = v12;
    v13 = sub_1408622e0(2);
    *(uint128_u *)((void *)a1 + 632) = *(uint128_t *)(v13 + 1376);
    *(uint128_u *)((void *)a1 + 648) = *(uint128_t *)(v13 + 1392);
    *(uint128_u *)((void *)a1 + 664) = *(uint128_t *)(v13 + 1408);
    *(uint128_u *)((void *)a1 + 680) = *(uint128_t *)(v13 + 1424);
    *(uint128_u *)((void *)a1 + 696) = *(uint128_t *)(v13 + 1440);
    *(uint128_u *)((void *)a1 + 712) = *(uint128_t *)(v13 + 1456);
    sub_140862310(&local_28, 2);
    *(uint128_u *)((void *)a1 + 728) = local_28;
    ((void (*)(FD_ANYARGS))sub_140862280)(2, 2,   &v14);
    a1->f0x2e8_32 = v14;
    ((void (*)(FD_ANYARGS))sub_1408622b0)(2,   &v15);
    a1->f0x2ec_32 = v15;
    v16 = sub_1408622e0(3);
    *(uint128_u *)((void *)a1 + 752) = *(uint128_t *)(v16 + 1376);
    *(uint128_u *)((void *)a1 + 768) = *(uint128_t *)(v16 + 1392);
    *(uint128_u *)((void *)a1 + 784) = *(uint128_t *)(v16 + 1408);
    *(uint128_u *)((void *)a1 + 800) = *(uint128_t *)(v16 + 1424);
    *(uint128_u *)((void *)a1 + 816) = *(uint128_t *)(v16 + 1440);
    *(uint128_u *)((void *)a1 + 832) = *(uint128_t *)(v16 + 1456);
    sub_140862310(&local_28, 3);
    *(uint128_u *)((void *)a1 + 848) = local_28;
    ((void (*)(FD_ANYARGS))sub_140862280)(3, 3,   &v17);
    a1->f0x360_32 = v17;
    ((void (*)(FD_ANYARGS))sub_1408622b0)(3,   &v18);
    a1->f0x364_32 = v18;
    a1->f0x3a4_64 = v2;
    return;
}

void sub_140862280(uint64_t a1)
{
    return;
}

void sub_1408622b0(uint64_t a1)
{
    return;
}

void *sub_1408622e0(uint32_t a1)
{
    return (void *)g_1484dc9c0 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + (uint64_t)a1 * 1888 + 0x3f50;
}

void sub_140862310(void *a1, uint32_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_1484dc9c0 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + ((uint64_t)a2 << 4) + 0x5cd0);
    return;
}
