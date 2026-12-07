#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7ed0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd790.h"
#include "americas/src/sub_story/game/task/ai_143652080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145ee1520.h"

int8_t sub_1459e9de0(void)
{
    sub_1459e9df0();
    return 1;
}

void sub_1459e9df0(void)
{
    struct s_1459e9e30_0 *v1;

    if (*(uint64_u *)&g_149feefc8 == 0) {
        v1 = (struct s_1459e9e30_0 *)sub_144f97130(440);
        if (v1 != NULL) {
            sub_1459e9e30(v1);
        }
        *(ptr_u *)&g_149feefc8 = v1;
    }
    return;
}

struct s_1459e9e30_0 *sub_1459e9e30(struct s_1459e9e30_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    sub_1459e9f20((void *)a1 + 128);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    sub_1459e9f20((void *)a1 + 176);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    sub_1459e9f20((void *)a1 + 224);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    sub_1459e9f20((void *)a1 + 272);
    a1->f0x1a0_64 = 0;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 320) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    sub_1459e9f20((void *)a1 + 424);
    sub_1459ea000(a1);
    return a1;
}

struct s_141cbd790_0 *sub_1459e9f20(struct s_141cbd790_0 *a1)
{
    *(uint128_u *)a1 = 0;
    sub_141cbd790(a1, *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12));
    return a1;
}

void sub_1459e9f50(struct s_1459e9f50_0 *a1, uint32_t a2)
{
    struct s_143652080_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_143652080_0 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_143652080_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_143652080(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_145ee1520(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1459ea000(void *a1)
{
    sub_1459ea200(a1);
    sub_1459ea230(a1);
    sub_1459ea260(a1);
    sub_1459ea290(a1);
    sub_1459ea2c0(a1);
    sub_1459ea2f0(a1);
    sub_1459ea320(a1);
    sub_1459ea350(a1);
    sub_1459ea380(a1);
    sub_1459ea3b0(a1);
    sub_1459ea3e0(a1);
    sub_1459ea410(a1);
    sub_1459ea440(a1);
    sub_1459ea140(a1);
    sub_1459ea170(a1);
    sub_1459ea470(a1);
    sub_1459ea4a0(a1);
    sub_1459ea4d0(a1);
    sub_1459ea500(a1);
    sub_1459ea530(a1);
    sub_1459ea560(a1);
    sub_1459ea590(a1);
    sub_1459ea5c0(a1);
    sub_1459ea5f0(a1);
    sub_1459ea620(a1);
    sub_1459ea650(a1);
    sub_1459ea680(a1);
    sub_1459ea6b0(a1);
    sub_1459ea6e0(a1);
    sub_1459ea710(a1);
    sub_1459ea740(a1);
    sub_1459ea770(a1);
    sub_1459ea7a0(a1);
    sub_1459ea1a0(a1);
    sub_1459ea7d0(a1);
    sub_1459ea1d0(a1);
    sub_1459ea800(a1); return;
}

void sub_1459ea140(uint64_t a1)
{
    struct s_1459ea140_32 *v1;

    v1 = *(ptr_u *)&g_148ef8d08;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea140_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea170(uint64_t a1)
{
    struct s_1459ea170_32 *v1;

    v1 = *(ptr_u *)&g_148ef8d70;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea170_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea1a0(uint64_t a1)
{
    struct s_1459ea1a0_32 *v1;

    v1 = *(ptr_u *)&g_148ef96b8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea1a0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea1d0(uint64_t a1)
{
    struct s_1459ea1d0_32 *v1;

    v1 = *(ptr_u *)&g_148ef9778;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea1d0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea200(uint64_t a1)
{
    struct s_1459ea200_32 *v1;

    v1 = *(ptr_u *)&g_148efbd00;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea200_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea230(uint64_t a1)
{
    struct s_1459ea230_32 *v1;

    v1 = *(ptr_u *)&g_149aa0850;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea230_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea260(uint64_t a1)
{
    struct s_1459ea260_32 *v1;

    v1 = *(ptr_u *)&g_148efb5b8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea260_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea290(uint64_t a1)
{
    struct s_1459ea290_32 *v1;

    v1 = *(ptr_u *)&g_149aa03d8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea290_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea2c0(uint64_t a1)
{
    struct s_1459ea2c0_32 *v1;

    v1 = *(ptr_u *)&g_149aa0440;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea2c0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea2f0(uint64_t a1)
{
    struct s_1459ea2f0_32 *v1;

    v1 = *(ptr_u *)&g_149aa0508;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea2f0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea320(uint64_t a1)
{
    struct s_1459ea320_32 *v1;

    v1 = *(ptr_u *)&g_149aa0540;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea320_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea350(uint64_t a1)
{
    struct s_1459ea350_32 *v1;

    v1 = *(ptr_u *)&g_149aa05d8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea350_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea380(uint64_t a1)
{
    struct s_1459ea380_32 *v1;

    v1 = *(ptr_u *)&g_149aa06a0;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea380_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea3b0(uint64_t a1)
{
    struct s_1459ea3b0_32 *v1;

    v1 = *(ptr_u *)&g_149aa0778;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea3b0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea3e0(uint64_t a1)
{
    struct s_1459ea3e0_32 *v1;

    v1 = *(ptr_u *)&g_149aa07e0;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea3e0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea410(uint64_t a1)
{
    struct s_1459ea410_32 *v1;

    v1 = *(ptr_u *)&g_149aa0818;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea410_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea440(uint64_t a1)
{
    struct s_1459ea440_32 *v1;

    v1 = *(ptr_u *)&g_149aa08f8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea440_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea470(uint64_t a1)
{
    struct s_1459ea470_32 *v1;

    v1 = *(ptr_u *)&g_149a9e940;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea470_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea4a0(uint64_t a1)
{
    struct s_1459ea4a0_32 *v1;

    v1 = *(ptr_u *)&g_149a9e8c8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea4a0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea4d0(uint64_t a1)
{
    struct s_1459ea4d0_32 *v1;

    v1 = *(ptr_u *)&g_149a9e890;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea4d0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea500(uint64_t a1)
{
    struct s_1459ea500_32 *v1;

    v1 = *(ptr_u *)&g_149a9e9a8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea500_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea530(uint64_t a1)
{
    struct s_1459ea530_32 *v1;

    v1 = *(ptr_u *)&g_149a9e900;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea530_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea560(uint64_t a1)
{
    struct s_1459ea560_32 *v1;

    v1 = *(ptr_u *)&g_148efb958;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea560_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea590(uint64_t a1)
{
    struct s_1459ea590_32 *v1;

    v1 = *(ptr_u *)&g_148efbc90;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea590_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea5c0(uint64_t a1)
{
    struct s_1459ea5c0_32 *v1;

    v1 = *(ptr_u *)&g_149a9d660;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea5c0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea5f0(uint64_t a1)
{
    struct s_1459ea5f0_32 *v1;

    v1 = *(ptr_u *)&g_149aa1a08;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea5f0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea620(uint64_t a1)
{
    struct s_1459ea620_32 *v1;

    v1 = *(ptr_u *)&g_149feed98;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea620_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea650(uint64_t a1)
{
    struct s_1459ea650_32 *v1;

    v1 = *(ptr_u *)&g_149feeed0;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea650_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea680(uint64_t a1)
{
    struct s_1459ea680_32 *v1;

    v1 = *(ptr_u *)&g_149feef18;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea680_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea6b0(uint64_t a1)
{
    struct s_1459ea6b0_32 *v1;

    v1 = *(ptr_u *)&g_149feef50;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea6b0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea6e0(uint64_t a1)
{
    struct s_1459ea6e0_32 *v1;

    v1 = *(ptr_u *)&g_149feef88;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea6e0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea710(uint64_t a1)
{
    struct s_1459ea710_32 *v1;

    v1 = *(ptr_u *)&g_149a9df80;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea710_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea740(uint64_t a1)
{
    struct s_1459ea740_32 *v1;

    v1 = *(ptr_u *)&g_149a9dfb8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea740_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea770(uint64_t a1)
{
    struct s_1459ea770_32 *v1;

    v1 = *(ptr_u *)&g_149a9e050;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea770_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea7a0(uint64_t a1)
{
    struct s_1459ea7a0_32 *v1;

    v1 = *(ptr_u *)&g_149a9e088;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea7a0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea7d0(uint64_t a1)
{
    struct s_1459ea7d0_32 *v1;

    v1 = *(ptr_u *)&g_148efbcc8;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea7d0_32 *)v1->f0x10_64;
    }
    return;
}

void sub_1459ea800(uint64_t a1)
{
    struct s_1459ea800_32 *v1;

    v1 = *(ptr_u *)&g_1492e09f0;
    while (v1 != NULL) {
        sub_1415b7ed0(v1, a1);
        v1 = (struct s_1459ea800_32 *)v1->f0x10_64;
    }
    return;
}
