#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f230.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"

struct class_146704570 *sub_140a8f230(uint64_t a1, void *a2)
{
    struct class_146704570 *v1;

    v1 = ((struct class_146704570 *)(*(ptr_u *)a2));
    ((struct class_146704570 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146704570 *class_146704570::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704570_vtbl *)((void *)&g_146704570));
    this->f0x98_64 = 0x800000000fffffff;
    this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    return this;
}
