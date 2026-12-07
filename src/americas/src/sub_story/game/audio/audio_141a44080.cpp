#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"

struct class_14670b970 *sub_141a44080(uint64_t a1, void *a2)
{
    struct class_14670b970 *v1;

    v1 = ((struct class_14670b970 *)(*(ptr_u *)a2));
    ((struct class_14670b970 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}

struct class_14670b970 *class_14670b970::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670b970_vtbl *)((void *)&g_14670b970));
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0xffffffff;
    this->f0xa8_64 = 0xbf800000;
    this->f0xb0_16 = 256;
    this->f0xb2_32 = 0;
    this->f0xb6_8 = 0;
    return this;
}
