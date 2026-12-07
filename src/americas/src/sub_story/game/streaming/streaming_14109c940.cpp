#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c940.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_140ef47a0.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"

struct class_1466865e0 *sub_14109c940(uint64_t a1, void *a2)
{
    struct class_1466865e0 *v1;

    v1 = ((struct class_1466865e0 *)(*(ptr_u *)a2));
    ((struct class_1466865e0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 384;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_1466865e0 *class_1466865e0::ctor(uint64_t a2)
{
    struct class_1466865e0 *self = this;
    uint8_t v1;
    struct s_14109c980_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    self->f0x8_64 = a2;
    self->f0x10_8 = self->f0x10_8 & 0xfc;
    self->vt = ((struct class_1466865e0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)self)) + 24) = v256(0, 0, 0, 0);
    self->f0x38_64 = 0;
    self->f0x48_64 = 0;
    self->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    self->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)self + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)self)) + 240) = 0;
    self->f0x100_8 = 0;
    self->f0x101_8 = self->f0x101_8 & 0xc0;
    self->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(self)));
    self->vt = ((struct class_1466865e0_vtbl *)((void *)&g_1466865e0));
    *(uint64_u *)(((char *)((void *)self)) + 264) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0xffffffff;
    v1 = (self->f0x179_8 & 0x80) | 2;
    self->f0x118_8 = (self->f0x118_8 & 0xf8) | 3;
    *(uint128_u *)&self->f0x120_64 = 0;
    self->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x150_64 = a2 + 72;
    self->f0x158_8 = self->f0x158_8 & 0xfc;
    self->f0x160_64 = 0;
    self->f0x148_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    self->f0x178_8 = 0;
    self->f0x179_8 = v1;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_1453c8060(v11);
            self->f0x120_64 = (uint64_t)v11;
            return self;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
