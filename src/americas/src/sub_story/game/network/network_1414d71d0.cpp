#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d71d0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"

struct class_146701e50 *sub_1414d71d0(uint64_t a1, void *a2)
{
    struct class_146701e50 *v1;

    v1 = ((struct class_146701e50 *)(*(ptr_u *)a2));
    ((struct class_146701e50 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146701e50 *class_146701e50::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146701e50_vtbl *)((void *)&g_146701e50));
    return this;
}
