#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c67b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144c67b30(uint64_t a1)
{
    return ((uint64_t)(((struct class_1467056a0 *)((struct class_1467056a0 *)sub_144f97130(168)))->ctor(a1)));
}

struct class_1467056a0 *sub_144c67b60(uint64_t a1, void *a2)
{
    struct class_1467056a0 *v1;

    v1 = ((struct class_1467056a0 *)(*(ptr_u *)a2));
    ((struct class_1467056a0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_1467056a0 *class_1467056a0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467056a0_vtbl *)((void *)&g_1467056a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x98_64 = 0;
        this->f0xa0_32 = 0;
    }
    return this;
}
