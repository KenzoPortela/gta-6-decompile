#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b02760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140ec77f0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

struct s_140b02760_0 *sub_140b02760(struct s_140b02760_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_140b02820((void *)a1 + 4);
    sub_140b028a0((void *)a1 + 124);
    sub_140b027b0((void *)a1 + 504);
    sub_140b027d0((void *)a1 + 528);
    sub_140b02990(a1);
    return a1;
}

struct s_140b027b0_0 *sub_140b027b0(struct s_140b027b0_0 *a1)
{
    *(uint64_u *)a1 = 0x3ffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct s_140b027d0_0 *sub_140b027d0(struct s_140b027d0_0 *a1)
{
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0x5e7ebc6f;
    a1->f0x0_32 = 0xce7f7450;
    a1->f0x8_32 = 0xa91c068d;
    a1->f0x58_64 = 0x8541e929aecfe23;
    a1->f0x68_32 = 0x564bd921;
    return a1;
}

struct s_140b02820_0 *sub_140b02820(struct s_140b02820_0 *a1)
{
    a1->f0x0_16 = 257;
    a1->f0x2_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 1;
    a1->f0x11_32 = 0;
    a1->f0x15_8 = 0;
    a1->f0x16_32 = 1;
    a1->f0x1a_8 = 1;
    *(uint128_u *)((void *)a1 + 27) = 0;
    a1->f0x29_64 = 0;
    a1->f0x31_8 = 1;
    *(uint128_u *)((void *)a1 + 50) = 0;
    *(uint128_u *)((void *)a1 + 65) = 0;
    a1->f0x51_8 = 1;
    a1->f0x5a_16 = 0;
    a1->f0x52_64 = 0;
    a1->f0x5c_64 = 0x1000101000001;
    a1->f0x64_16 = 0;
    a1->f0x66_8 = 1;
    a1->f0x67_64 = 0;
    a1->f0x6f_16 = 256;
    a1->f0x71_32 = 0;
    a1->f0x74_32 = 0;
    return a1;
}

struct s_140b028a0_0 *sub_140b028a0(struct s_140b028a0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5;

    v1 = *(v256_t *)&g_146167420;
    v2 = *(v256_t *)&g_146167440;
    *(uint64_u *)a1 = 0x41a0000042200000;
    *(uint64_u *)((void *)a1 + 8) = 0x4040000040c00000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    a1->f0x3c_64 = 0;
    a1->f0x44_64 = 0x4120000041200000;
    a1->f0x4c_32 = 0x41200000;
    a1->f0x60_64 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    *(v256_u *)((void *)a1 + 104) = v1;
    *(v256_u *)((void *)a1 + 136) = v2;
    v3 = *(v256_t *)&g_146167480;
    *(v256_u *)((void *)a1 + 168) = *(v256_t *)&g_146167460;
    *(v256_u *)((void *)a1 + 200) = v3;
    v4 = *(v256_t *)&g_1461674c0;
    *(v256_u *)((void *)a1 + 232) = *(v256_t *)&g_1461674a0;
    *(v256_u *)((void *)a1 + 264) = v4;
    v5 = *(v256_t *)&g_146167500;
    *(v256_u *)((void *)a1 + 296) = *(v256_t *)&g_1461674e0;
    *(v256_u *)((void *)a1 + 328) = v5;
    *(uint64_u *)((void *)a1 + 360) = 0x417000003f000000;
    *(uint64_u *)((void *)a1 + 368) = 0x40a0000040000000;
    a1->f0x178_32 = 0xbf800000;
    return a1;
}

void sub_140b02990(struct s_140b02990_0 *a1)
{
    uint32_t v1, v2;

    v1 = 0;
    do {
        sub_140b02b60(a1, v1, 0, 0);
        v1 = v1 + 1;
    } while (v1 != 120);
    v2 = 0;
    do {
        sub_140b02bb0(a1, v2, 0.0, 0);
        v2 = v2 + 1;
    } while (v2 != 95);
    sub_140b02c10(a1, 0);
    sub_140b02c10(a1, 1);
    sub_140b02c10(a1, 2);
    sub_140b02c10(a1, 3);
    sub_140b02c10(a1, 4);
    sub_140b02c20(a1, 0);
    sub_140b02c20(a1, 1);
    sub_140b02c20(a1, 2);
    sub_140b02c20(a1, 3);
    sub_140b02c20(a1, 4);
    sub_140b02c20(a1, 5);
    sub_140b02c20(a1, 6);
    sub_140b02c20(a1, 7);
    sub_140b02c20(a1, 8);
    sub_140b02c20(a1, 9);
    sub_140b02c20(a1, 10);
    sub_140b02c20(a1, 11);
    sub_140b02c20(a1, 12);
    sub_140b02c20(a1, 13);
    sub_140b02c20(a1, 14);
    sub_140b02c20(a1, 15);
    sub_140b02c20(a1, 16);
    sub_140b02c20(a1, 17);
    sub_140b02c20(a1, 18);
    sub_140b02c20(a1, 19);
    sub_140b02c20(a1, 20);
    sub_140b02c20(a1, 22);
    sub_140b02c20(a1, 23);
    sub_140b02c20(a1, 24);
    a1->f0x268_64 = 0;
    a1->f0x280_32 = 0;
    return;
}

void sub_140b02b60(struct s_140b02b60_0 *a1, int32_t a2, uint8_t a3, struct s_140b02b60_3 *a4)
{
    struct s_140ec7fc0_0 *v1;

    *(uint8_t *)((void *)a1 + a2 + 4) = a3;
    if (__builtin_expect(!!(((a2 != 66) | (a4 == NULL)) == 0), 0)) {
        v1 = (struct s_140ec7fc0_0 *)sub_1450f21c0(a4->f0x9c_32);
        sub_140ec7fc0(v1, a1->f0x46_8, 66); return;
    }
    return;
}

void sub_140b02bb0(void *a1, int32_t a2, float a3, struct s_140b02bb0_3 *a4)
{
    struct s_140b02bb0_32 *v1;
    uint64_t v2;

    *(float_u *)(a1 + ((int64_t)a2 << 2) + 124) = a3;
    if (__builtin_expect(!!(a4 != NULL && a2 == 6), 0)) {
        if (a3 > 0.0f) {
            v1 = *(ptr_u *)&g_14ab760a0;
            v2 = sub_144fab120(a4->f0x9c_32);
            sub_1410257f0(*(uint64_u *)(v1->f0x440_64 + 680), v2); return;
        }
    }
    return;
}

void sub_140b02c10(void *a1, uint32_t a2)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 504) = 0;
    return;
}

void sub_140b02c20(struct s_140b02c20_0 *a1, uint32_t a2)
{
    if (a2 > 24) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x210_32 = 0;
        return;
    case 1:
        a1->f0x214_32 = 0;
        return;
    case 2:
        a1->f0x218_32 = 0;
        return;
    case 3:
        a1->f0x21c_32 = 0;
        return;
    case 4:
        a1->f0x220_32 = 0;
        return;
    case 5:
        a1->f0x224_32 = 0;
        return;
    case 6:
        a1->f0x228_32 = 0;
        return;
    case 7:
        a1->f0x22c_32 = 0;
        return;
    case 8:
        a1->f0x230_32 = 0;
        return;
    case 9:
        a1->f0x234_32 = 0;
        return;
    case 10:
        a1->f0x238_32 = 0;
        return;
    case 11:
        a1->f0x23c_32 = 0;
        return;
    case 12:
        a1->f0x240_32 = 0;
        return;
    case 13:
        a1->f0x244_32 = 0;
        return;
    case 14:
        a1->f0x248_32 = 0;
        return;
    case 15:
        a1->f0x24c_32 = 0;
        return;
    case 16:
        a1->f0x250_32 = 0;
        return;
    case 17:
        a1->f0x254_32 = 0;
        return;
    case 18:
        a1->f0x258_32 = 0;
        return;
    case 19:
        a1->f0x25c_32 = 0;
        return;
    case 20:
        a1->f0x260_32 = 0;
        return;
    case 21:
        break;
    case 22:
        a1->f0x270_32 = 0;
        return;
    case 23:
        a1->f0x274_32 = 0;
        return;
    case 24:
        a1->f0x278_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}
