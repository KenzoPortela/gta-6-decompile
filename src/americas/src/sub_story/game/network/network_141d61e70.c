#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d61e70.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_141d61e70(void)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;

    *(uint64_u *)&g_14a92ea68 = 127;
    *(uint64_u *)&g_14a92ea60 = 0xffffffff00000000;
    *(uint32_u *)&g_14a92ea70 = 0;
    *(uint32_u *)&g_14a92ea7c = 1000;
    sub_141d62050(&g_14a92ea80);
    sub_141d62050(&g_14a92fa90);
    sub_141d620e0(&g_14a930aa0);
    sub_141d620e0(&g_14a931ab0);
    sub_141d62170(&g_14a932ac0);
    sub_141d62170(&g_14a933ad0);
    sub_141d62200(&g_14a934ae0);
    sub_141d62200(&g_14a938af0);
    *(uint32_u *)&g_14a93cb00 = 0;
    *(uint16_u *)&g_14a93cb04 = 0xffff;
    *(uint16_u *)&g_14a93cb06 = 0;
    *(ptr_u *)&g_14a93cb08 = (void *)&g_14a93cb18;
    *(uint64_u *)&g_14a93cb10 = 0x1000000200;
    *(uint32_u *)&g_14a93cb00 = 0;
    *(uint16_u *)&g_14a93cb04 = 0;
    *(uint16_u *)&g_14a93cb06 = 512;
    v1 = 0xfffffffffffffe01;
    v2 = (void *)&g_14a93cb18;
    do {
        *(uint16_u *)v2 = v1 + 512;
        v2 = v2 + 16;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(uint32_u *)&g_14a93eb18 = 0;
    *(uint16_u *)&g_14a93eb1c = 0xffff;
    *(uint16_u *)&g_14a93eb1e = 0;
    *(ptr_u *)&g_14a93eb20 = (void *)&g_14a93eb30;
    *(uint64_u *)&g_14a93eb28 = 0x1000000200;
    *(uint32_u *)&g_14a93eb18 = 0;
    *(uint16_u *)&g_14a93eb1c = 0;
    *(uint16_u *)&g_14a93eb1e = 512;
    v3 = 0xfffffffffffffe01;
    v4 = (void *)&g_14a93eb30;
    do {
        *(uint16_u *)v4 = v3 + 512;
        v4 = v4 + 16;
        v3 = v3 + 1;
    } while (v3 != 0);
    *(uint16_u *)v4 = 0xffff;
    *(uint32_u *)&g_14a940b30 = 0;
    *(uint16_u *)&g_14a940b34 = 0xffff;
    *(uint16_u *)&g_14a940b36 = 0;
    *(ptr_u *)&g_14a940b38 = (void *)&g_14a940b48;
    *(uint64_u *)&g_14a940b40 = 0x1000000200;
    *(uint32_u *)&g_14a940b30 = 0;
    *(uint16_u *)&g_14a940b34 = 0;
    *(uint16_u *)&g_14a940b36 = 512;
    v5 = 0xfffffffffffffe01;
    v6 = (void *)&g_14a940b48;
    do {
        *(uint16_u *)v6 = v5 + 512;
        v6 = v6 + 16;
        v5 = v5 + 1;
    } while (v5 != 0);
    *(uint16_u *)v6 = 0xffff;
    return;
}

struct s_141d62050_0 *sub_141d62050(struct s_141d62050_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 112;
    do {
        v2 = (void *)a1 + v1;
        *(ptr_u *)(v2 - 96) = (void *)&g_1466d25d8;
        *(v256_u *)(v2 - 80) = v256(0, 0, 0, 0);
        *(uint64_u *)(v2 - 48) = 0;
        *(uint16_u *)(v2 - 40) = 255;
        *(uint8_t *)(v2 - 38) = 0;
        *(uint32_u *)(v2 - 32) = 0;
        *(uint16_u *)(v2 - 28) = 0;
        *(uint32_u *)(v2 - 16) = 0xffff;
        *(ptr_u *)(v2 - 112) = (void *)&g_1466d25c8;
        *(uint8_t *)v2 = 0;
        v1 = v1 + 128;
    } while (v1 != 4208);
    a1->f0x1000_64 = 0;
    a1->f0x1008_16 = 0xffff;
    return a1;
}

struct s_141d620e0_0 *sub_141d620e0(struct s_141d620e0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 112;
    do {
        v2 = (void *)a1 + v1;
        *(ptr_u *)(v2 - 96) = (void *)&g_1466d25d8;
        *(v256_u *)(v2 - 80) = v256(0, 0, 0, 0);
        *(uint64_u *)(v2 - 48) = 0;
        *(uint16_u *)(v2 - 40) = 255;
        *(uint8_t *)(v2 - 38) = 0;
        *(uint32_u *)(v2 - 32) = 0;
        *(uint16_u *)(v2 - 28) = 1;
        *(uint32_u *)(v2 - 16) = 0xffff;
        *(ptr_u *)(v2 - 112) = (void *)&g_1466d25e8;
        *(uint32_u *)v2 = 0x3f800000;
        v1 = v1 + 128;
    } while (v1 != 4208);
    a1->f0x1000_64 = 0;
    a1->f0x1008_16 = 0xffff;
    return a1;
}

struct s_141d62170_0 *sub_141d62170(struct s_141d62170_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 112;
    do {
        v2 = (void *)a1 + v1;
        *(ptr_u *)(v2 - 96) = (void *)&g_1466d25d8;
        *(v256_u *)(v2 - 80) = v256(0, 0, 0, 0);
        *(uint64_u *)(v2 - 48) = 0;
        *(uint16_u *)(v2 - 40) = 255;
        *(uint8_t *)(v2 - 38) = 0;
        *(uint32_u *)(v2 - 32) = 0;
        *(uint16_u *)(v2 - 28) = 2;
        *(uint32_u *)(v2 - 16) = 0xffff;
        *(ptr_u *)(v2 - 112) = (void *)&g_1466d25c8;
        *(uint8_t *)v2 = 0;
        v1 = v1 + 128;
    } while (v1 != 4208);
    a1->f0x1000_64 = 0;
    a1->f0x1008_16 = 0xffff;
    return a1;
}

struct s_141d62200_0 *sub_141d62200(struct s_141d62200_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 116;
    do {
        v2 = (void *)a1 + v1;
        *(ptr_u *)(v2 - 100) = (void *)&g_1466d25d8;
        *(v256_u *)(v2 - 84) = v256(0, 0, 0, 0);
        *(uint64_u *)(v2 - 52) = 0;
        *(uint16_u *)(v2 - 44) = 255;
        *(uint8_t *)(v2 - 42) = 0;
        *(uint32_u *)(v2 - 36) = 0;
        *(uint16_u *)(v2 - 32) = 3;
        *(uint32_u *)(v2 - 20) = 0xffff;
        *(ptr_u *)(v2 - 116) = (void *)&g_1466d25f8;
        *(uint32_u *)(v2 - 4) = 0;
        *(uint8_t *)v2 = 0;
        v1 = v1 + 128;
    } while (v1 != 0x4074);
    a1->f0x4000_64 = 0;
    a1->f0x4008_16 = 0xffff;
    return a1;
}
