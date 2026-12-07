#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a597c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"

struct class_146688110 *sub_141a597c0(uint64_t a1, void *a2)
{
    struct class_146688110 *v1;

    v1 = ((struct class_146688110 *)(*(ptr_u *)a2));
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = ((struct class_146688110_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    v1->f0x38_64 = 0;
    v1->f0x50_64 = (uint64_t)&g_146300e48;
    v1->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 120) = v256(0, 0, 0, 0);
    v1->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)v1 + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
    v1->f0x100_8 = 0;
    v1->f0x101_8 = v1->f0x101_8 & 0xc0;
    v1->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(v1)));
    v1->vt = ((struct class_146688110_vtbl *)((void *)&g_146688110));
    v1->f0x114_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_16 = 0;
    v1->f0x120_64 = (uint64_t)&g_146688308;
    v1->f0x128_64 = 0;
    v1->f0x130_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 320;
    ((struct class_146688110 *)(v1))->sub_141a598b0(a2);
    return v1;
}

void class_146688110::sub_141a598b0(void *a2)
{
    void *v1;

    sub_14042a940(((struct class_146687200 *)(this)), a2);
    v1 = *(ptr_u *)(this->f0x8_64 + 80);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        this->f0x128_64 = VCALL(v1, 3)(v1, a2);
        this->f0x130_8 = 1;
    }
    return;
}
