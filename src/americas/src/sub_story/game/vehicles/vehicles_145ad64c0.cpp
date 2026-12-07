#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad64c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_141cbab60.h"
#include "americas/src/sub_story/game/peds/peds_14579d210.h"

void sub_145ad64c0(uint64_t a1, struct class_146648160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648160 *)(a2))->ctor(); return;
}

struct class_146648160 *class_146648160::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648160_vtbl *)((void *)&g_146648160));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    this->f0x2c_64 = 0x43160000428c0000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x4316000042700000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x4270000042700000;
    this->f0x50_8 = 1;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
