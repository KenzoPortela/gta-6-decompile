#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4330.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

struct class_146397030 *class_146397030::ctor(void *a2)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146397030_vtbl *)((void *)&g_146397030));
    ((struct class_146397350 *)((struct class_146397350 *)((uint64_t)this + 16)))->ctor_2();
    *(uint128_t *)(((char *)((void *)this)) + 3136) = 0;
    this->f0xc50_64 = (uint64_t)this + 3160;
    this->f0xc48_32 = 3;
    sub_141c0ae10(this);
    return this;
}

struct class_146396ed0 *class_146396ed0::ctor(void *a2, uint32_t a3)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146396ed0_vtbl *)((void *)&g_146396ed0));
    this->f0x10_8 = 0;
    this->f0x14_32 = a3;
    this->f0x24_32 = 0;
    this->f0x1c_64 = 0;
    this->f0x28_64 = (uint64_t)this + 48;
    this->f0x18_32 = 10;
    this->f0x2338_64 = 127;
    this->f0x2330_64 = 0xffffffff00000000;
    this->f0x2340_32 = 0;
    this->f0x234c_32 = 1000;
    return this;
}

struct class_146397350 *class_146397350::ctor_2()
{
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146397350_vtbl *)((void *)&g_146397350));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_32 = 0;
    this->f0x14c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    this->f0x1dc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 404) = v256(0, 0, 0, 0);
    this->f0x26c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 548) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 488) = v256(0, 0, 0, 0);
    this->f0x2fc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 692) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    this->f0x38c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 836) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 776) = v256(0, 0, 0, 0);
    this->f0x41c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 980) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 952) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    this->f0x4ac_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1064) = v256(0, 0, 0, 0);
    this->f0x53c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1268) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1208) = v256(0, 0, 0, 0);
    this->f0x5cc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1412) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1352) = v256(0, 0, 0, 0);
    this->f0x65c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1556) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1496) = v256(0, 0, 0, 0);
    this->f0x6ec_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1700) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1640) = v256(0, 0, 0, 0);
    this->f0x77c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1844) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1784) = v256(0, 0, 0, 0);
    this->f0x80c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1988) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1928) = v256(0, 0, 0, 0);
    this->f0x89c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2072) = v256(0, 0, 0, 0);
    this->f0x92c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2276) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2216) = v256(0, 0, 0, 0);
    this->f0x9bc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2420) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2360) = v256(0, 0, 0, 0);
    this->f0xa4c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2564) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2504) = v256(0, 0, 0, 0);
    this->f0xadc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2708) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2648) = v256(0, 0, 0, 0);
    this->f0xb6c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2852) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2792) = v256(0, 0, 0, 0);
    this->f0xbfc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2996) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2936) = v256(0, 0, 0, 0);
    this->f0xc28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3080) = v256(0, 0, 0, 0);
    return this;
}
