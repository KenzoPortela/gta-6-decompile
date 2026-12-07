#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141c91710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/camera/camera_1433cdc40.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463fc300 *class_1463fc300::vf4()
{
    struct s_141c91710_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fc300 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463fc300 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463fc300 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463fc300 *class_1463fc300::ctor_2(struct class_1463fc300 *a2)
{
    void *v1, *v2, *v3, *v6, *v7, *v35;
    v256_t v4;
    uint64_t v5, v31, v33, v34;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    uint32_t v32;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor_2(a2);
    v1 = ((char *)((void *)this)) + 416;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 512;
    this->vt = ((struct class_1463fc300_vtbl *)((void *)&g_1463fc300));
    *(ptr_u *)v1 = (void *)&g_1463fc740;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_8 = 0;
    this->f0x1c0_32 = 0x1ffff;
    this->f0x1c4_32 = a2->f0x1c4_32;
    this->f0x1c8_32 = a2->f0x1c8_32;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e4_64 = 0xbf800000;
    this->f0x1ec_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    v3 = ((char *)((void *)this)) + 592;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    sub_145118560(((struct s_1401013c0_1 *)(v3)));
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = *(uint128_t *)(((char *)((void *)a2)) + 672);
    this->f0x2b0_8 = 0;
    this->f0x2c0_32 = a2->f0x2c0_32;
    *(uint128_t *)(((char *)((void *)this)) + 720) = *(uint128_t *)(((char *)((void *)a2)) + 720);
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = *(uint128_t *)(((char *)((void *)a2)) + 752);
    this->f0x300_8 = 0;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 784);
    *(v256_u *)(((char *)((void *)this)) + 816) = *(v256_u *)(((char *)((void *)a2)) + 816);
    *(v256_u *)(((char *)((void *)this)) + 784) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 848) = *(uint128_t *)(((char *)((void *)a2)) + 848);
    this->f0x360_32 = a2->f0x360_32;
    this->f0x364_32 = a2->f0x364_32;
    this->f0x368_32 = a2->f0x368_32;
    this->f0x36c_32 = a2->f0x36c_32;
    sub_145416810(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 896)));
    sub_145416810(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 1040)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (this->f0x4a0_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v6)), ((char *)((void *)this)) + 1184);
        }
    } else {
        this->f0x4a0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v5;
    if (v7 != NULL) {
        if (this->f0x4a8_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v7)), ((char *)((void *)this)) + 1192);
        }
    } else {
        this->f0x4a8_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 1200) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1208) = 0xfffffff0fffffff;
    this->f0x4c0_32 = 0;
    this->f0x4c8_64 = a2->f0x4c8_64;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_32 = a2->f0x4e0_32;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    this->f0x4f8_32 = 0;
    this->f0x4fc_32 = a2->f0x4fc_32;
    this->f0x500_32 = 0;
    this->f0x504_8 = 0;
    this->f0x508_64 = a2->f0x508_64;
    this->f0x510_32 = a2->f0x510_32;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_32 = 0;
    this->f0x52c_32 = a2->f0x52c_32;
    this->f0x530_32 = 0;
    this->f0x534_8 = 0;
    this->f0x538_64 = 0;
    this->f0x540_64 = a2->f0x540_64;
    this->f0x548_32 = 0;
    this->f0x54c_32 = a2->f0x54c_32;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1360)));
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    this->f0x568_32 = 0xffffffff;
    this->f0x56c_64 = a2->f0x56c_64;
    this->f0x574_64 = a2->f0x574_64;
    this->f0x57c_32 = 0;
    this->f0x580_32 = a2->f0x580_32;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x598_64 = a2->f0x598_64;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    this->f0x5b0_32 = a2->f0x5b0_32;
    *(uint128_u *)(((char *)((void *)this)) + 1464) = 0;
    this->f0x5c8_32 = 0xffffffff;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1488)));
    sub_141152ed0(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 1536)));
    this->f0x60c_64 = 0xffffffff0000005b;
    *(uint128_u *)(((char *)((void *)this)) + 1556) = 0;
    this->f0x624_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 1576) = 0;
    this->f0x638_32 = a2->f0x638_32;
    this->f0x63c_32 = 0;
    sub_141134d50(((struct s_140005030_32 *)(((char *)((void *)this)) + 1600)));
    sub_141134d50(((struct s_140005030_32 *)(((char *)((void *)this)) + 1608)));
    this->f0x650_64 = 0;
    this->f0x658_32 = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1656) = 0;
    this->f0x688_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_32 = 0;
    this->f0x6b4_32 = a2->f0x6b4_32;
    this->f0x6b8_32 = 0;
    this->f0x6d0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    ((struct class_1463fad20 *)((struct class_1463fad20 *)((uint64_t)this + 1752)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    this->f0x770_32 = 0x1ffff;
    sub_14525fbb0(((char *)((void *)this)) + 1908);
    *(uint128_t *)(((char *)((void *)this)) + 1920) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1932) = 0;
    this->f0x7a0_64 = 127;
    this->f0x7a8_64 = 127;
    this->f0x7b0_64 = 0x1ffff0001ffff;
    this->f0x820_32 = 0;
    this->f0x850_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1984) = 0;
    this->f0x7d0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2016) = 0;
    this->f0x7f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2048) = 0;
    this->f0x810_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2096) = 0;
    this->f0x840_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2144) = 0;
    this->f0x870_64 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 2176)))->ctor();
    this->f0x8c0_64 = 8;
    this->f0x910_64 = 0;
    this->f0x918_16 = 0;
    this->f0x91a_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    this->f0x908_64 = (uint64_t)&g_1466dff70;
    this->f0x930_32 = 0;
    this->f0x938_64 = 0;
    this->f0x940_64 = 0xffffffff;
    this->f0x948_64 = 0xbf800000bf800000;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2384)));
    this->f0x968_64 = 0xbf800000;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2416)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2440)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2464)));
    this->f0x9b8_64 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 2496);
    this->f0x9c8_64 = 0;
    this->f0x9d8_64 = 0x1ffff0001ffff;
    this->f0x9e0_32 = a2->f0x9e0_32;
    this->f0x9e4_32 = 0;
    this->f0xa18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2552) = v256(0, 0, 0, 0);
    this->f0x9f0_64 = (uint64_t)&g_1461c0200;
    this->f0xa30_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2616) = 0;
    this->f0xa48_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 2669) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
    this->f0xaa0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2704) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2728) = 0;
    this->f0xab8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 2752) = *(uint128_t *)(((char *)((void *)a2)) + 2752);
    this->f0xad0_32 = a2->f0xad0_32;
    this->f0xad4_32 = *(uint32_u *)&g_149dc5d04;
    this->f0xad8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2780) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 2788) = 0x7f7fffff7f7fffff;
    this->f0xaec_64 = 0x40490fdb7f7fffff;
    this->f0xaf4_32 = 0x7f7fffff;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2808)), 0.0f, 0.0f, 0.0f);
    this->f0xb10_64 = a2->f0xb10_64;
    this->f0xb18_32 = a2->f0xb18_32;
    this->f0xb30_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2876) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2884) = 0xffffffff;
    this->f0xb4c_64 = 0;
    this->f0xb54_32 = a2->f0xb54_32;
    this->f0xb58_32 = 0;
    this->f0xb5c_32 = a2->f0xb5c_32;
    this->f0xb60_64 = a2->f0xb60_64;
    this->f0xb68_64 = 0x1ffff00000014;
    this->f0xb70_16 = 2048;
    v8 = (this->f0xb72_8 & 0xfe) | (a2->f0xb72_8 & 1);
    this->f0xb72_8 = v8;
    v9 = (v8 & 0xf9) | (a2->f0xb72_8 & 2);
    this->f0xb72_8 = v9;
    v10 = (v9 & 0xf3) | (a2->f0xb72_8 & 8);
    this->f0xb72_8 = v10;
    v11 = (v10 & 0xeb) | (a2->f0xb72_8 & 0x10);
    this->f0xb72_8 = v11;
    v12 = (v11 & 0x9b) | (a2->f0xb72_8 & 0x20);
    this->f0xb72_8 = v12;
    this->f0xb72_8 = (v12 & 0x3b) | (a2->f0xb72_8 & 0x80);
    v13 = (this->f0xb73_8 & 0xfe) | (a2->f0xb73_8 & 1);
    this->f0xb73_8 = v13;
    v14 = (v13 & 0xf1) | (a2->f0xb73_8 & 2);
    this->f0xb73_8 = v14;
    v15 = (v14 & 0xe3) | (a2->f0xb73_8 & 0x10);
    this->f0xb73_8 = v15;
    v16 = (v15 & 0x93) | (a2->f0xb73_8 & 0x20);
    this->f0xb73_8 = v16;
    this->f0xb73_8 = (v16 & 0x33) | (a2->f0xb73_8 & 0x80);
    v17 = (this->f0xb74_8 & 0xf8) | (a2->f0xb74_8 & 1);
    this->f0xb74_8 = v17;
    v18 = (v17 & 0xf1) | (a2->f0xb74_8 & 8);
    this->f0xb74_8 = v18;
    v19 = (v18 & 0xe9) | (a2->f0xb74_8 & 0x10);
    this->f0xb74_8 = v19;
    v20 = (v19 & 0xd9) | (a2->f0xb74_8 & 0x20);
    this->f0xb74_8 = v20;
    this->f0xb74_8 = (v20 & 0x39) | (a2->f0xb74_8 & 0x40);
    v21 = this->f0xb75_8;
    this->f0xb75_8 = v21 & 0xfc;
    v22 = a2->f0xb75_8 & 4;
    v23 = (v21 & 0xf8) | v22;
    this->f0xb75_8 = v23;
    v24 = a2->f0xb75_8 & 8;
    this->f0xb75_8 = (v23 & 0xf4) | v24;
    this->f0xb75_8 = (a2->f0xb75_8 & 0x10) | v22 | v24;
    this->f0xb76_8 = 32;
    v25 = (this->f0xb77_8 & 0xf0) | (a2->f0xb77_8 & 1);
    this->f0xb77_8 = v25;
    v26 = (v25 & 0xe1) | (a2->f0xb77_8 & 0x10);
    this->f0xb77_8 = v26;
    v27 = (v26 & 0xd1) | (a2->f0xb77_8 & 0x20);
    this->f0xb77_8 = v27;
    this->f0xb77_8 = (v27 & 0x31) | (a2->f0xb77_8 & 0x40);
    v28 = (this->f0xb78_8 & 0xe0) | 2;
    this->f0xb78_8 = v28;
    v29 = (v28 & 0xc2) | (a2->f0xb78_8 & 0x20);
    this->f0xb78_8 = v29;
    v30 = (v29 & 0xa2) | (a2->f0xb78_8 & 0x40);
    this->f0xb78_8 = v30;
    this->f0xb78_8 = (v30 & 0x62) | (a2->f0xb78_8 & 0x80);
    this->f0xb7c_64 = a2->f0xb7c_64;
    this->f0xb88_64 = a2->f0xb88_64;
    v31 = this->f0x598_64;
    if (((uint8_t)v31 & 0x10) != 0) {
        v31 = v31 & 0xffffffffffffffef;
        this->f0x598_64 = v31;
    }
    v32 = (this->f0xd0_32 & 0xfffff800) | 0x72;
    this->f0xd0_32 = v32;
    if ((*(uint8_t *)&g_14a95501e & 4) == 0) {
        v33 = atomic_or64((uint64_t)&g_14a955018, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x4000000000000) == 0) {
        v34 = atomic_or64((uint64_t)&g_14a955098, 0x4000000000000);
    }
    v35 = (void *)a2->f0x538_64;
    if (v35 != NULL) {
        sub_1433cdc40(this, ((struct s_1400016d0_33 *)(VCALL(v35, 4)(v35, v32, 0.0, 0.0))));
        v31 = this->f0x598_64;
    }
    if ((v31 >> 23) & 1) {
        this->f0x598_64 = v31 & 0xffffffffff7fffff;
    }
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
    this->f0xc5_8 = this->f0xc5_8 | 3;
    return this;
}

struct class_1463fad20 *class_1463fad20::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463fad20_vtbl *)((void *)&g_1463fad20));
    this->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    this->f0x5c_64 = 0;
    return this;
}

struct class_1463fbe50 *class_1463fbe50::ctor_2(struct class_1463fc300 *a2)
{
    void *v1;
    uint32_t v2, v4, v5, v7;
    struct s_141c92330_32 *v3;
    struct s_1412930b0_1 *v6;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fbe50_vtbl *)((void *)&g_1463fbe50));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_16 = a2->f0x110_16;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_16 = a2->f0x128_16;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x150_8 = 0;
    this->f0x170_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0x1ffff;
    this->f0x194_64 = a2->f0x194_64;
    this->f0x19c_8 = a2->f0x19c_8;
    if (a2->f0x170_8 != 0) {
        this->f0x170_8 = 1;
    }
    v1 = ((char *)((void *)a2)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)v1;
    }
    this->f0x150_8 = a2->f0x150_8;
    v2 = a2->f0x190_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1412930b0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    this->vf135(v6);
    return this;
}
