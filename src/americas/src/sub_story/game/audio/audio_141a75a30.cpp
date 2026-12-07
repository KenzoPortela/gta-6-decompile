#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a75a30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_1419d0f00.h"

struct class_1467034b0 *sub_141a75a30(uint64_t a1, void *a2)
{
    struct class_1467034b0 *v1;

    v1 = ((struct class_1467034b0 *)(*(ptr_u *)a2));
    ((struct class_1467034b0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_1467034b0 *class_1467034b0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467034b0_vtbl *)((void *)&g_1467034b0));
    this->f0xa0_64 = a2 + 64;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}
