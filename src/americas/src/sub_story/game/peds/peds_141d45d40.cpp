#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141221c40.h"
#include "americas/src/sub_story/game/network/network_141472630.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ba0c0 *class_1463ba0c0::ctor(void *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1463ba0c0_vtbl *)((void *)&g_1463ba0c0));
    *(ptr_u *)v1 = (void *)&g_1463ba4e0;
    this->f0x108_64 = (uint64_t)&g_1463ba500;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_8 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x128_64 = (uint64_t)&g_1466dff70;
    this->f0x150_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x190_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 404) = 0;
    this->f0x1a4_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 428) = 0;
    this->f0x1bc_64 = 0x1ffff00000000;
    this->f0x1d4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    this->f0x1d8_32 = 0x1ffff;
    this->f0x210_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 476) = 0;
    this->f0x1ec_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x214_32 = 0;
    }
    this->f0x248_16 = 256;
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    this->f0x240_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x278_32 = 0;
    this->f0x250_64 = (uint64_t)&g_1462f9ce8;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    this->f0x2d8_32 = 0;
    this->f0x2b0_64 = (uint64_t)&g_1462f9ce8;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 255;
    this->f0x318_64 = 0;
    this->f0x328_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0x1ffff0001ffff;
    this->f0x350_64 = 0;
    this->f0x360_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x398_32 = 0x1ffff;
    this->f0x3bc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 924) = v256(0, 0, 0, 0);
    this->f0x3c0_32 = 0xffffffff;
    sub_14194ab40(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 976)));
    sub_14194ab40(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 1056)));
    sub_14194ab40(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 1136)));
    this->f0x4c8_64 = 0;
    sub_140438820(((char *)((void *)this)) + 1232);
    *(v256_u *)(((char *)((void *)this)) + 1248) = v256(0, 0, 0, 0);
    sub_14525fbb0(((char *)((void *)this)) + 1280);
    this->f0x508_16 = 0;
    this->f0x50c_64 = 0xf00000000;
    this->f0x514_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_64 = 0;
    this->f0x530_64 = 0x1ffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    this->f0x560_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1384) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1397) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1429) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1448)));
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1464)));
    v2 = ((char *)((void *)this)) + 1752;
    this->f0x5c4_32 = 0xfffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1480) = 0;
    this->f0x5d0_32 = 12;
    this->f0x608_64 = 12;
    this->f0x6d0_32 = 3;
    this->f0x6d4_8 = 0;
    sub_140e49850(((struct s_140003910_0 *)(v2)));
    sub_140e49850(((struct s_140003910_0 *)(((char *)((void *)this)) + 1800)));
    sub_140e49850(((struct s_140003910_0 *)(((char *)((void *)this)) + 1848)));
    sub_141221c40(((struct s_140003910_0 *)(v2)));
    this->f0x768_64 = 2;
    this->f0x778_64 = 2;
    this->f0x7a0_32 = 3;
    this->f0x7a4_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1960)));
    sub_141472630(((struct s_14001b020_1 *)(((char *)((void *)this)) + 1976)));
    this->f0x7c4_64 = 0;
    v3 = ((char *)((void *)this)) + 2288;
    *(uint64_u *)(((char *)((void *)this)) + 1996) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2004) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2016) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2028) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2048) = 0;
    this->f0x810_64 = 0;
    this->f0x818_64 = 0x20ffffffff;
    this->f0x820_32 = 0;
    this->f0x824_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2096) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2220) = 0;
    this->f0x8d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2240) = 0;
    this->f0x8d4_64 = 0xbf800000;
    this->f0x8dc_8 = 0;
    this->f0x8e0_64 = 0xffffffff00000000;
    this->f0x8e8_32 = 0;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2312) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2336) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2344) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0x940_32 = 0x1ffff;
    this->f0x944_64 = 0;
    this->f0x94c_16 = 255;
    this->f0x94e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2384) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2392) = 0x1ffff;
    this->f0x960_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2408) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2416) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v3)));
    this->f0x980_32 = 0x1ffff;
    this->f0x988_64 = 0;
    this->f0x990_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2456) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2468) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2488) = 0;
    this->f0x9c8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2512) = 0;
    this->f0x9e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2535) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2544) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x15c;
    if ((*(uint8_t *)&g_14a95503b & 0x10) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955038, 0x10000000);
    }
    if ((*(uint8_t *)&g_14a9550bb & 0x10) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550b8, 0x10000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
