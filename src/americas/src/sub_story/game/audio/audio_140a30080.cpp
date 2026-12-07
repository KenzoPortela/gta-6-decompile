#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a30080.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"

struct class_14670ab60 *sub_140a30080(uint64_t a1, void *a2)
{
    struct class_14670ab60 *v1;

    v1 = ((struct class_14670ab60 *)(*(ptr_u *)a2));
    ((struct class_14670ab60 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_14670ab60 *class_14670ab60::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670ab60_vtbl *)((void *)&g_14670ab60));
    this->f0x98_64 = 0;
    this->f0xa0_8 = 0;
    return this;
}
