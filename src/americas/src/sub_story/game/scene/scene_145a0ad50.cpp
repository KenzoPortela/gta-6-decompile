#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0ad50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a0ad50(uint64_t a1, struct class_146719fb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719fb0 *)(a2))->ctor(); return;
}

struct class_146719fb0 *class_146719fb0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719fb0_vtbl *)((void *)&g_146719fb0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
