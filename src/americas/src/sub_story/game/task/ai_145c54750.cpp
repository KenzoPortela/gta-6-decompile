#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c54750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1409b2f10.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed9490.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145892f30.h"

struct s_145c54750_16 *sub_145c54750(void)
{
    struct s_145c54750_32 *v1;
    struct class_1465f71a0 *v2;
    struct class_1465f73a0 *v3;
    int64_t v4, v11;
    struct s_145c54750_33 *v5;
    struct class_1465f72c0 *v6;
    struct s_145c54750_16 *v7;
    struct class_1465f6fc0 *v8;
    struct class_1465f6fc0 *v9;
    struct class_1465f72c0 *v10;

    v1 = (struct s_145c54750_32 *)sub_1404fa7e0(&g_14aa341a0, 0);
    if (v1 != NULL) {
        sub_14083fcd0(v1->f0x7d4_32, 0, 1);
        v2 = (struct class_1465f71a0 *)sub_144f97130(1952);
        if (v2 != NULL) {
            ((struct class_1465f71a0 *)(v2))->ctor();
        }
        sub_14196b920(((struct s_14007ee40_0 *)(v1)), 0, ((struct class_1465fa390 *)(v2)), 15);
        sub_1452715f0(v1->f0x7d4_32, 0, 1000, 0xfd1c7f6a);
        v3 = (struct class_1465f73a0 *)sub_144f97130(1536);
        if (v3 == NULL) {
            v4 = 1;
            v3 = NULL;
        } else {
            ((struct class_1465f73a0 *)(v3))->ctor();
            v4 = 1;
        }
        sub_14196b920(((struct s_14007ee40_0 *)(v1)), v4, ((struct class_1465fa390 *)(v3)), 15);
    }
    v5 = (struct s_145c54750_33 *)sub_1404fa7e0(&g_14aa341a0, 1);
    if (v5 != NULL) {
        v6 = (struct class_1465f72c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1536, 32);
        if (v6 != NULL) {
            ((struct class_1465f72c0 *)(v6))->ctor();
        }
        sub_14196b920(((struct s_14007ee40_0 *)(v5)), 1, ((struct class_1465fa390 *)(v6)), 1);
        sub_1452715f0(v5->f0x7d4_32, 1, 605, 0);
        sub_145271620(v5->f0x7d4_32, 1, 600, 0.55f);
        sub_145271620(v5->f0x7d4_32, 1, 603, 0.2f);
        sub_145271620(v5->f0x7d4_32, 1, 601, 1.0f);
        sub_145271620(v5->f0x7d4_32, 1, 602, 0.0f);
    }
    v7 = (struct s_145c54750_16 *)sub_1404fa7e0(&g_14aa341a0, 2);
    if (v7 == NULL) {
        return v7;
    }
    v8 = (struct class_1465f6fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(864, 2);
    if (v8 != NULL) {
        ((struct class_1465f6fc0 *)(v8))->ctor();
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v7)), 0, ((struct class_1465fa390 *)(v8)), 1);
    sub_1452715f0(v7->f0x7d4_32, 0, 108, 0);
    sub_1452715f0(v7->f0x7d4_32, 0, 106, 2);
    sub_145271620(v7->f0x7d4_32, 0, 100, 200.0f);
    v9 = (struct class_1465f6fc0 *)sub_144f97130(864);
    if (v9 != NULL) {
        ((struct class_1465f6fc0 *)(v9))->ctor();
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v7)), 1, ((struct class_1465fa390 *)(v9)), 1);
    sub_1452715f0(v7->f0x7d4_32, 1, 108, 1);
    sub_1452715f0(v7->f0x7d4_32, 1, 106, 1);
    sub_145271620(v7->f0x7d4_32, 1, 100, 20000.0f);
    v10 = (struct class_1465f72c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1536, 32);
    if (v10 == NULL) {
        v11 = 3;
        v10 = NULL;
    } else {
        ((struct class_1465f72c0 *)(v10))->ctor();
        v11 = 3;
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v7)), v11, ((struct class_1465fa390 *)(v10)), 1);
    sub_1452715f0(v7->f0x7d4_32, 3, 605, 0);
    sub_145271620(v7->f0x7d4_32, 3, 600, 0.78f);
    sub_145271620(v7->f0x7d4_32, 3, 603, 0.7f);
    sub_145271620(v7->f0x7d4_32, 3, 601, 1.0f);
    return ((struct s_14007ee40_1 *)(sub_145271620(v7->f0x7d4_32, 3, 602, 0.0f)));
}

struct class_1465f73a0 *class_1465f73a0::ctor()
{
    this->vt = ((struct class_1465f73a0_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 13;
    this->vt = ((struct class_1465f73a0_vtbl *)((void *)&g_1465f73a0));
    memset(((char *)((void *)this)) + 32, 0, 1488);
    return this;
}

struct class_1465f71a0 *class_1465f71a0::ctor()
{
    this->vt = ((struct class_1465f71a0_vtbl *)((void *)&g_1465fa390));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_64 = 0;
    }
    this->f0x10_16 = 0xff00;
    this->f0x12_8 = 0;
    this->f0x14_64 = 1;
    this->f0x1c_32 = 12;
    this->vt = ((struct class_1465f71a0_vtbl *)((void *)&g_1465f71a0));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 960) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 968) = 0x3e05f2133e05f213;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0xc0000000c0000000;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0xc0000000c0000000;
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1152) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1160) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1184) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1192) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1216) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1224) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1248) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1256) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1280) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1288) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1312) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1320) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1344) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1352) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1440) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1448) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1472) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1480) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1520) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1504) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1512) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1584) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1616) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1624) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1600) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1664) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1672) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1712) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1720) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1696) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1776) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1760) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1744) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1888) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1792) = v256(0, 0, 0, 0);
    return this;
}
