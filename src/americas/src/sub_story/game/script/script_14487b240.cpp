#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487b240.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146686be0 *sub_14487b240(uint64_t a1)
{
    struct class_146686be0 *v1;

    v1 = (struct class_146686be0 *)sub_144f97130(344);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_146686be0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_146686be0_vtbl *)((void *)&g_146686be0));
    v1->f0x108_64 = 0;
    v1->f0x118_64 = a1 + 56;
    v1->f0x120_8 = v1->f0x120_8 & 0xfc;
    v1->f0x128_64 = 0;
    v1->f0x110_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 320) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)v1)) + 328) = 0xffffffff;
    v1->f0x150_8 = (v1->f0x150_8 & 0xf8) | 3;
    return v1;
}

struct class_146686be0 *sub_14487b350(uint64_t a1, void *a2)
{
    struct class_146686be0 *v1;

    v1 = ((struct class_146686be0 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_146686be0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_146686be0_vtbl *)((void *)&g_146686be0));
    v1->f0x108_64 = 0;
    v1->f0x118_64 = a1 + 56;
    v1->f0x120_8 = v1->f0x120_8 & 0xfc;
    v1->f0x128_64 = 0;
    v1->f0x110_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 320) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)v1)) + 328) = 0xffffffff;
    v1->f0x150_8 = (v1->f0x150_8 & 0xf8) | 3;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 352;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_146686be0 *class_146686be0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146686be0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df5360)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_146686be0::vf43()
{
    return sub_140a21bd0(((char *)((void *)this)) + 272);
}

void class_146686be0::dtor()
{
    this->vt = ((struct class_146686be0_vtbl *)((void *)&g_146686be0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 272)));
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}
