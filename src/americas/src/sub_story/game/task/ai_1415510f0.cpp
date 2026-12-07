#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_141551820.h"
#include "americas/src/sub_story/game/task/ai_1415518b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14652e0f0 *class_14652e0f0::ctor(struct s_1400016d0_33 *a2)
{
    void *v1, *v2, *v5, *v6, *v7, *v8;
    uint64_t v3, v4, v23, v25, v26;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14652e0f0_vtbl *)((void *)&g_14652e0f0));
    *(ptr_u *)v1 = (void *)&g_14652e510;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(v2)));
    this->f0x158_32 = 0;
    this->f0x150_64 = (uint64_t)&g_14666d4a8;
    this->f0x1e0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        this->f0x1e4_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        this->f0x1ec_64 = 0;
    }
    this->f0x1f4_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    sub_1415518b0(((struct s_1415518b0_0 *)(v2)));
    ((struct class_1465f6470 *)((struct class_1465f6470 *)((uint64_t)this + 640)))->ctor(2.0f);
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    v5 = ((char *)((void *)this)) + 864;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x330_64 = (uint64_t)&g_1466dff70;
    if (this->f0x380_32 != 0) {
        sub_140255b70();
    }
    this->f0x380_32 = 0;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = ((char *)((void *)this)) + 1024;
    this->f0x384_8 = (this->f0x384_8 & 0xf0) | 0xc;
    this->f0x390_32 = 0x1ffff;
    this->f0x394_8 = 0;
    this->f0x3a8_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0x1ffff;
    this->f0x3e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1008) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v6)));
    sub_145118560(((struct s_1401013c0_1 *)(v6)));
    v7 = ((char *)((void *)this)) + 1136;
    this->f0x450_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    this->f0x458_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1116) = 0;
    this->f0x46c_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v7)));
    sub_145118560(((struct s_1401013c0_1 *)(v7)));
    v8 = ((char *)((void *)this)) + 1216;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v8)));
    sub_145118560(((struct s_1401013c0_1 *)(v8)));
    *(v256_u *)(((char *)((void *)this)) + 1469) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1280) = v256(0, 0, 0, 0);
    v9 = *(uint32_u *)&g_149298a48;
    this->f0x5f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1504) = 0;
    this->f0x5f4_32 = v9;
    this->f0x5f8_32 = 0;
    this->f0x5fc_8 = 0;
    v10 = *(uint32_u *)&g_149298a4c;
    this->f0x610_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    this->f0x614_32 = v10;
    this->f0x618_32 = 0;
    this->f0x61c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1568) = 0;
    this->f0x630_32 = 0;
    this->f0x634_64 = 0x42700000;
    this->f0x63c_8 = 0;
    v11 = *(uint32_u *)&g_149298a54;
    this->f0x650_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1600) = 0;
    this->f0x654_32 = v11;
    this->f0x658_32 = 0;
    this->f0x65c_8 = 0;
    v12 = *(uint32_u *)&g_149298a58;
    this->f0x670_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    this->f0x674_32 = v12;
    this->f0x678_32 = 0;
    this->f0x67c_8 = 0;
    v13 = *(uint32_u *)&g_149298a5c;
    this->f0x690_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1664) = 0;
    this->f0x694_32 = v13;
    this->f0x698_32 = 0;
    this->f0x69c_8 = 0;
    v14 = *(uint32_u *)&g_149298a60;
    this->f0x6b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1696) = 0;
    this->f0x6b4_32 = v14;
    this->f0x6b8_32 = 0;
    this->f0x6bc_8 = 0;
    v15 = *(uint32_u *)&g_149298a64;
    this->f0x6d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    this->f0x6d4_32 = v15;
    this->f0x6d8_32 = 0;
    this->f0x6dc_8 = 0;
    v16 = *(uint32_u *)&g_149298a68;
    this->f0x6f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    this->f0x6f4_32 = v16;
    this->f0x6f8_32 = 0;
    this->f0x6fc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1792) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1805) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1824) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1837) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1856) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1869) = 0;
    v17 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)this)) + 1888) = 0;
    this->f0x770_32 = v17;
    v18 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)this)) + 1912) = 0;
    this->f0x788_32 = v18;
    v19 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)this)) + 1936) = 0;
    this->f0x7a0_32 = v19;
    v20 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)this)) + 1960) = 0;
    this->f0x7b8_32 = v20;
    v21 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_t *)(((char *)((void *)this)) + 1984) = 0;
    this->f0x7d0_32 = v21;
    v22 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)this)) + 2008) = 0;
    this->f0x7e8_32 = v22;
    *(uint128_t *)(((char *)((void *)this)) + 2032) = 0;
    this->f0x800_32 = 0xffffffff;
    this->f0x808_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2064) = v256(0, 0, 0, 0);
    this->f0x830_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)v3;
    if (v23 != 0) {
        v24 = this->f0x83c_32 & 0x7ffffff;
    } else {
        this->f0x838_64 = 0;
        v24 = 0;
    }
    this->f0x83c_32 = v24;
    *(uint128_t *)(((char *)((void *)this)) + 2112) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(uint64_u *)v3;
    }
    if (v23 == 0) {
        this->f0x850_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 2136) = 0;
    this->f0x868_32 = 0x104093;
    *(uint128_t *)(((char *)((void *)this)) + 2160) = 0;
    this->f0x880_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2184) = 0;
    this->f0x898_32 = 0;
    this->f0x8a8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x8a0_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 2216);
    }
    sub_1407cc710(((char *)((void *)this)) + 2224);
    sub_1407cc710(((char *)((void *)this)) + 2232);
    sub_1407cc710(((char *)((void *)this)) + 2240);
    this->f0x8c8_64 = 8;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2288)));
    this->f0x908_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 2320)))->ctor_5();
    *(v256_u *)(((char *)((void *)this)) + 2464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2478) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 2512) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 2520) = 0xbf800000bf800000;
    this->f0x9e0_32 = 0;
    this->f0x9e4_8 = 255;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1ba;
    if ((*(uint8_t *)&g_14a955047 & 4) == 0) {
        v25 = atomic_or64((uint64_t)&g_14a955040, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x400000000000000) == 0) {
        v26 = atomic_or64((uint64_t)&g_14a9550c0, 0x400000000000000);
    }
    return this;
}
