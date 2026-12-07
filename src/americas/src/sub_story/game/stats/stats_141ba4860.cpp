#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/physics/physics_140a04590.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/system/system_14574f5d0.h"
#include "americas/src/sub_story/game/physics/physics_14574f730.h"
#include "americas/src/sub_story/game/network/network_145895b20.h"

void sub_141ba4860(uint32_t a1)
{
    struct s_141ba4a70_0 *v1;
    struct s_141ba49b0_0 *v2;
    uint32_t v3, v5, v6, v7, v10;
    uint64_t v4, v9;
    struct s_141ba4860_32 *v8;

    sub_14574f5d0();
    sub_145895b20(((struct class_1466e1e30 *)(*(uint64_u *)&g_14a95c7b0)));
    if (*(uint16_u *)&g_14a9586b0 < a1) {
        sub_141ba4b30(a1, *(uint16_u *)&g_14a9586a8);
    }
    *(uint16_u *)&g_14a9586a8 = a1;
    v1 = (struct s_141ba4a70_0 *)sub_144f97130(56);
    if (v1 != NULL) {
        sub_141ba4a70(v1, a1);
    }
    *(ptr_u *)&g_14a9586c8 = v1;
    v2 = (struct s_141ba49b0_0 *)sub_144f97130(56);
    if (v2 != NULL) {
        sub_141ba49b0(v2, a1);
    }
    v3 = *(uint32_u *)&g_14a95d0a0;
    *(ptr_u *)&g_14a9586d0 = v2;
    v4 = a1 + 1;
    v5 = *(uint16_u *)&g_14a95d0a4;
    v6 = v3 + 1;
    do {
        v7 = v4 - 2;
        v8 = (struct s_141ba4860_32 *)sub_141ba4960(v7);
        v9 = sub_141ba4990(v7);
        v8->f0x408_16 = 0xffff;
        v8->f0x40a_16 = v5;
        if ((uint16_t)v5 != 0xffff) {
            *(uint16_u *)(((char *)(sub_141ba4960(v5))) + 1032) = v9;
        }
        *(uint32_u *)&g_14a95d0a0 = v6;
        v10 = (uint32_t)v4 - 1;
        *(uint16_u *)&g_14a95d0a4 = v9;
        v4 = v10;
        v5 = v9;
        v6 = v6 + 1;
    } while (v10 > 1);
    *(uint32_u *)&g_14a95dbf0 = 0;
    return;
}

void *sub_141ba4960(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_141ba4980(a1);
    return (void *)((uint64_t)(uint32_t)v1 * 1040 + *(uint64_u *)&g_14a9586a0);
}

int16_t sub_141ba4980(uint32_t a1)
{
    return (int16_t)a1 > -1 ? a1 : 0xffff;
}

uint32_t sub_141ba4990(uint32_t a1)
{
    return (int32_t)a1 < 0 ? 0xffff : (*(uint16_u *)&g_14a9586b0 > a1 ? a1 : 0xffff);
}

struct s_141ba49b0_0 *sub_141ba49b0(struct s_141ba49b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6, v7, v8;

    v1 = a2;
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v2 = sub_144f97130((uint32_t)((v1 << 2) + 4));
    a1->f0x10_64 = v2;
    v4 = v1 * 112;
    v3 = v1 << 1;
    a1->f0x18_64 = v2 + v3 + 2;
    a1->f0x20_16 = 0;
    a1->f0x26_16 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x8_64 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_14551d260())), v4, 8)));
    v5 = (void *)a1->f0x10_64;
    v6 = a2 - 1;
    if (a2 != 1) {
        v7 = 0;
        do {
            v8 = v7 + 1;
            *(uint16_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v7 << 1)) = v8;
            v7 = v8;
        } while (v6 > (uint16_t)v7);
    }
    *(uint16_u *)(((char *)(v5)) + ((uint64_t)v6 << 1)) = 0xffff;
    *(uint16_u *)(((char *)(v5)) + v3) = a2;
    *(uint16_u *)(a1->f0x18_64 + v3) = a2;
    a1->f0x22_32 = 0xffffffff;
    return a1;
}

struct s_141ba4a70_0 *sub_141ba4a70(struct s_141ba4a70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6, v7, v8;

    v1 = a2;
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v2 = sub_144f97130((uint32_t)((v1 << 2) + 4));
    a1->f0x10_64 = v2;
    v4 = v1 * 560;
    v3 = v1 << 1;
    a1->f0x18_64 = v2 + v3 + 2;
    a1->f0x20_16 = 0;
    a1->f0x24_16 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x8_64 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_14551d260())), v4, 16)));
    v5 = (void *)a1->f0x10_64;
    v6 = a2 - 1;
    if (a2 != 1) {
        v7 = 0;
        do {
            v8 = v7 + 1;
            *(uint16_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v7 << 1)) = v8;
            v7 = v8;
        } while (v6 > (uint16_t)v7);
    }
    *(uint16_u *)(((char *)(v5)) + ((uint64_t)v6 << 1)) = 0xffff;
    *(uint16_u *)(((char *)(v5)) + v3) = a2;
    *(uint16_u *)(a1->f0x18_64 + v3) = a2;
    a1->f0x22_16 = 0xffff;
    return a1;
}

void sub_141ba4b30(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v19, *v23;
    uint64_t v2, v3, v4, v5, v7, v20, v22;
    v256_t v14, v15, v16, v17, v18;
    struct s_141ba4b30_32 *v21;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_14a9586a0;
    v2 = (uint64_t)a1 * 1040;
    v3 = sub_144d9c140(16, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 * 1040;
        v6 = ((char *)(v1)) + 816;
        local_68 = (uint64_t)v6;
        local_60 = v5;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v6)) + v7;
                memcpy(v8, ((char *)(v9)) - 816, 272);
                v10 = ((char *)(v9)) - 544;
                *(uint64_u *)(((char *)(v8)) + 272) = *(uint64_u *)v10;
                v11 = ((char *)(v9)) - 536;
                *(uint32_u *)(((char *)(v8)) + 280) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = ((char *)(v9)) - 528;
                *(uint64_u *)(((char *)(v8)) + 288) = *(uint64_u *)v12;
                v13 = ((char *)(v9)) - 520;
                *(uint32_u *)(((char *)(v8)) + 296) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
                v14 = *(v256_u *)(((char *)(v9)) - 512);
                v15 = *(v256_u *)(((char *)(v9)) - 480);
                *(v256_u *)(((char *)(v8)) + 356) = *(v256_u *)(((char *)(v9)) - 460);
                *(v256_u *)(((char *)(v8)) + 336) = v15;
                *(v256_u *)(((char *)(v8)) + 304) = v14;
                *(uint64_u *)(((char *)(v8)) + 388) = *(uint64_u *)(((char *)(v9)) - 428);
                *(uint64_u *)(((char *)(v8)) + 396) = *(uint64_u *)(((char *)(v9)) - 420);
                *(uint64_u *)(((char *)(v8)) + 404) = *(uint64_u *)(((char *)(v9)) - 412);
                *(uint64_u *)(((char *)(v8)) + 412) = *(uint64_u *)(((char *)(v9)) - 404);
                *(uint64_u *)(((char *)(v8)) + 420) = *(uint64_u *)(((char *)(v9)) - 396);
                *(uint64_u *)(((char *)(v8)) + 428) = *(uint64_u *)(((char *)(v9)) - 388);
                *(uint64_u *)(((char *)(v8)) + 436) = *(uint64_u *)(((char *)(v9)) - 380);
                *(uint64_u *)(((char *)(v8)) + 444) = *(uint64_u *)(((char *)(v9)) - 372);
                *(uint64_u *)(((char *)(v8)) + 452) = *(uint64_u *)(((char *)(v9)) - 364);
                *(uint64_u *)(((char *)(v8)) + 460) = *(uint64_u *)(((char *)(v9)) - 356);
                *(uint64_u *)(((char *)(v8)) + 468) = *(uint64_u *)(((char *)(v9)) - 348);
                *(uint64_u *)(((char *)(v8)) + 476) = *(uint64_u *)(((char *)(v9)) - 340);
                *(uint64_u *)(((char *)(v8)) + 484) = *(uint64_u *)(((char *)(v9)) - 332);
                *(uint64_u *)(((char *)(v8)) + 492) = *(uint64_u *)(((char *)(v9)) - 324);
                *(uint64_u *)(((char *)(v8)) + 500) = *(uint64_u *)(((char *)(v9)) - 316);
                *(uint64_u *)(((char *)(v8)) + 508) = *(uint64_u *)(((char *)(v9)) - 308);
                *(uint64_u *)(((char *)(v8)) + 516) = *(uint64_u *)(((char *)(v9)) - 300);
                *(uint64_u *)(((char *)(v8)) + 524) = *(uint64_u *)(((char *)(v9)) - 292);
                *(uint64_u *)(((char *)(v8)) + 532) = *(uint64_u *)(((char *)(v9)) - 284);
                *(uint64_u *)(((char *)(v8)) + 540) = *(uint64_u *)(((char *)(v9)) - 276);
                *(uint64_u *)(((char *)(v8)) + 548) = *(uint64_u *)(((char *)(v9)) - 268);
                *(uint64_u *)(((char *)(v8)) + 556) = *(uint64_u *)(((char *)(v9)) - 260);
                *(uint64_u *)(((char *)(v8)) + 564) = *(uint64_u *)(((char *)(v9)) - 252);
                *(uint64_u *)(((char *)(v8)) + 572) = *(uint64_u *)(((char *)(v9)) - 244);
                *(uint64_u *)(((char *)(v8)) + 580) = *(uint64_u *)(((char *)(v9)) - 236);
                *(uint64_u *)(((char *)(v8)) + 588) = *(uint64_u *)(((char *)(v9)) - 228);
                *(uint64_u *)(((char *)(v8)) + 596) = *(uint64_u *)(((char *)(v9)) - 220);
                *(uint64_u *)(((char *)(v8)) + 604) = *(uint64_u *)(((char *)(v9)) - 212);
                *(uint64_u *)(((char *)(v8)) + 612) = *(uint64_u *)(((char *)(v9)) - 204);
                *(uint64_u *)(((char *)(v8)) + 620) = *(uint64_u *)(((char *)(v9)) - 196);
                v16 = *(v256_u *)(((char *)(v9)) - 188);
                v17 = *(v256_u *)(((char *)(v9)) - 156);
                v18 = *(v256_u *)(((char *)(v9)) - 124);
                *(v256_u *)(((char *)(v8)) + 712) = *(v256_u *)(((char *)(v9)) - 104);
                *(v256_u *)(((char *)(v8)) + 692) = v18;
                *(v256_u *)(((char *)(v8)) + 660) = v17;
                *(v256_u *)(((char *)(v8)) + 628) = v16;
                v19 = ((char *)(v9)) - 72;
                *(uint64_u *)(((char *)(v8)) + 744) = *(uint64_u *)v19;
                *(uint64_u *)v19 = 0;
                *(uint64_u *)(((char *)(v8)) + 760) = *(uint64_u *)(((char *)(v9)) - 56);
                *(uint32_u *)(((char *)(v8)) + 768) = *(uint32_u *)(((char *)(v9)) - 48);
                *(ptr_u *)(((char *)(v8)) + 752) = (void *)&g_1466e1f70;
                *(uint64_u *)(((char *)(v8)) + 808) = *(uint64_u *)(((char *)(v9)) - 8);
                *(v256_u *)(((char *)(v8)) + 776) = *(v256_u *)(((char *)(v9)) - 40);
                memcpy(((char *)(v8)) + 816, v9, 220);
            }
            v7 = v7 + 1040;
            if (v5 == v7) break;
        }
    }
    if (a2 != a1) {
        v20 = v4 * 1040;
        v21 = (struct s_141ba4b30_32 *)(v20 + v3 + 752);
        v22 = v2 - v20;
        do {
            v23 = ((char *)((void *)v21)) - 752;
            if ((uint64_t)v21 != 752) {
                sub_141ba5070(((struct s_141ba5070_0 *)(v23)));
                ((struct class_1466e1f70 *)((struct class_1466e1f70 *)v21))->ctor_2();
                *(uint128_t *)(((char *)((void *)v21)) + 64) = 0;
                v21->f0x50_64 = 0xffffffff00000000;
                *(v256_u *)(((char *)((void *)v21)) + 88) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v21)) + 104) = v256(0, 0, 0, 0);
                v21->f0x98_64 = 0xffffffffffffffff;
                v21->f0xa0_16 = 256;
                v21->f0x118_32 = 0xffffffff;
                v21->f0xa8_64 = (uint64_t)sub_144bab290;
                v21->f0xb4_16 = 4096;
                v21->f0xb0_32 = 0;
                v21->f0xc8_64 = (uint64_t)v23;
                v21->f0xb4_8 = 4;
            }
            v21 = ((struct s_141ba4b30_32 *)(((char *)((void *)v21)) + 1040));
            v22 = v22 - 1040;
        } while (v22 != 0);
    }
    sub_14574f730(v1, *(uint16_u *)&g_14a9586b0);
    *(uint16_u *)&g_14a9586b0 = a1;
    *(uint64_u *)&g_14a9586a0 = v3;
    return;
}

struct s_141ba5070_0 *sub_141ba5070(struct s_141ba5070_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f8000003f800000;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe4_16 = 0;
    a1->f0xe6_8 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 252) = v256(0, 0, 0, 0);
    a1->f0x130_64 = 0x3f8000003f800000;
    a1->f0x138_32 = 0;
    a1->f0x150_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x160_8 = 1;
    a1->f0x2d0_32 = 0;
    a1->f0x2e8_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    return a1;
}
