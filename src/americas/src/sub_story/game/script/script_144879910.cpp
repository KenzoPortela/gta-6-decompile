#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879910.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/network/network_141a44f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146689e20 *sub_144879910(uint64_t a1)
{
    struct class_146689e20 *v1;

    v1 = (struct class_146689e20 *)sub_144f97130(296);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_146689e20_vtbl *)((void *)&g_146687200));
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
    *(v256_u *)(((char *)((void *)v1)) + 264) = v256(0, 0, 0, 0);
    v1->vt = ((struct class_146689e20_vtbl *)((void *)&g_146689e20));
    return v1;
}

struct class_146689e20 *sub_1448799d0(uint64_t a1, void *a2)
{
    struct class_146689e20 *v1;

    v1 = ((struct class_146689e20 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_146689e20_vtbl *)((void *)&g_146687200));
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
    *(v256_u *)(((char *)((void *)v1)) + 264) = v256(0, 0, 0, 0);
    v1->vt = ((struct class_146689e20_vtbl *)((void *)&g_146689e20));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 304;
    sub_141a44f20(((struct class_146687200 *)(v1)), a2);
    return v1;
}
