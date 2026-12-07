#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a42c50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

struct class_1466fe7f0 *sub_141a42c50(uint64_t a1, void *a2)
{
    struct class_1466fe7f0 *v1;

    v1 = ((struct class_1466fe7f0 *)(*(ptr_u *)a2));
    ((struct class_1466fe7f0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_1466fe7f0 *class_1466fe7f0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466fe7f0_vtbl *)((void *)&g_1466fe7f0));
    this->f0x98_64 = *(uint64_u *)&g_14aaeb6ec;
    this->f0xa0_32 = *(uint32_u *)&g_14aaeb6f4;
    this->f0xa4_16 = 0;
    return this;
}
