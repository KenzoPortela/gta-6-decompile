#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5d710.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"

struct class_146700860 *sub_140c5d710(uint64_t a1, void *a2)
{
    struct class_146700860 *v1;

    v1 = ((struct class_146700860 *)(*(ptr_u *)a2));
    ((struct class_146700860 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146700860 *class_146700860::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146700860_vtbl *)((void *)&g_146700860));
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    return this;
}
