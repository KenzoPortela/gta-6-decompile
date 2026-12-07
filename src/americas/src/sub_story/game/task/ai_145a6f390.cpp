#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6f390.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb90.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/audio/audio_1443e2200.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1457953e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a6f780.h"
#include "americas/src/sub_story/game/system/system_145ba7510.h"

void sub_145a6f390(void)
{
    struct s_145a6f3c0_0 *v1;

    v1 = (struct s_145a6f3c0_0 *)sub_144f97130(4104);
    if (v1 != NULL) {
        sub_145a6f3c0(v1);
    }
    *(ptr_u *)&g_14ab5cdf8 = v1;
    return;
}

struct s_145a6f3c0_0 *sub_145a6f3c0(struct s_145a6f3c0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    ((struct class_1461da110 *)((struct class_1461da110 *)a1))->ctor();
    sub_145a6f5f0(((struct s_145a6f5f0_0 *)(((char *)((void *)a1)) + 2432)));
    sub_145a6f540(((struct s_145a6f540_0 *)(((char *)((void *)a1)) + 2584)));
    ((struct class_1465fb800 *)((struct class_1465fb800 *)((uint64_t)a1 + 2952)))->ctor();
    sub_145795680(((struct s_14128b5a0_37 *)(((char *)((void *)a1)) + 3216)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3240)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3296)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3352)));
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 3408)));
    ((struct class_1466829e8 *)((struct class_1466829e8 *)((uint64_t)a1 + 3440)))->ctor();
    ((struct class_14631da30 *)((struct class_14631da30 *)((uint64_t)a1 + 3480)))->ctor();
    *(v256_u *)(((char *)((void *)a1)) + 3872) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3888) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3984) = v256(0, 0, 0, 0);
    a1->f0xfc0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4016) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4024) = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 4036) = 0;
    a1->f0xfd4_32 = *(uint32_u *)(g_1475a0c88 + ((uint64_t)*(uint8_t *)&g_1475a0c94 << 2));
    a1->f0xfd8_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 4060) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4075) = 0;
    a1->f0xffb_16 = 257;
    a1->f0xffd_64 = 0;
    v1 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v2 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v3 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v4 = atomic_add32((uint64_t)&g_149eddca0, 1);
    *(uint128_u *)(((char *)((void *)a1)) + 3920) = v_sub32x4(insert128(insert128(insert128((uint128_t)v1, v2, 32, 32), v3, 64, 32), v4, 96, 32), u128(0xffffffffffffffff, 0xffffffffffffffff));
    return a1;
}

struct s_145a6f540_0 *sub_145a6f540(struct s_145a6f540_0 *a1)
{
    memset(a1, 0, 336);
    a1->f0x158_64 = 127;
    a1->f0x150_64 = 0xffffffff00000000;
    a1->f0x160_32 = 0;
    a1->f0x16c_32 = 1000;
    return a1;
}

struct class_1465fb800 *class_1465fb800::ctor()
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->ctor();
    this->vt = ((struct class_1465fb800_vtbl *)((void *)&g_1465fb800));
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0xffffffff00000000;
    this->f0xf8_32 = 0;
    this->f0x100_8 = 0;
    this->f0xa4_8 = 2;
    return this;
}

struct s_145a6f5f0_0 *sub_145a6f5f0(struct s_145a6f5f0_0 *a1)
{
    sub_145a6f670(((struct s_14001b020_1 *)(a1)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 16)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 32)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 48)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 64)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 80)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 96)));
    sub_145a6f670(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 112)));
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 127;
    a1->f0x90_64 = 127;
    return a1;
}

struct s_145a6f670_0 *sub_145a6f670(struct s_145a6f670_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    return a1;
}

struct class_1461da110 *class_1461da110::ctor()
{
    this->vt = ((struct class_1461da110_vtbl *)((void *)&g_1461da110));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    sub_145a6f780(((struct s_1423fd7b0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x840_32 = 0;
    this->f0x858_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2143) = 0;
    this->f0x86c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2199) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2167) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2212) = v256(0, 0, 0, 0);
    this->f0x8c8_64 = 127;
    this->f0x8d0_64 = 127;
    *(v256_u *)(((char *)((void *)this)) + 2268) = v256(0x0, 0xaffffffff, 0x0, 0xaffffffff);
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2300)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2316)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2332)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2348)));
    sub_141ac4360(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2364)));
    *(v256_u *)(((char *)((void *)this)) + 2384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2396) = v256(0, 0, 0, 0);
    return this;
}
