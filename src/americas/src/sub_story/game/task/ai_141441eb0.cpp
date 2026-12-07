#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141441eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146684de0 *sub_141441eb0(uint64_t a1, void *a2)
{
    struct class_146684de0 *v1;

    v1 = ((struct class_146684de0 *)(*(ptr_u *)a2));
    ((struct class_146684de0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 304;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_146684de0 *class_146684de0::ctor(uint64_t a2)
{
    void *v1;
    uint64_t local_30;

    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_146684de0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    this->f0x101_8 = this->f0x101_8 & 0xc0;
    this->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(this)));
    v1 = ((char *)((void *)this)) + 288;
    this->vt = ((struct class_146684de0_vtbl *)((void *)&g_146684de0));
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    sub_144e523e0(v1, 1);
    QueryPerformanceCounter(&local_30);
    sub_144ea3f00(v1, ((void *)(local_30)));
    return this;
}
