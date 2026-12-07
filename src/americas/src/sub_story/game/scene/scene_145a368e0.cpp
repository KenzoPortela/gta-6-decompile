#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a368e0.h"
#include "americas/src/sub_story/game/system/system_144603de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a368e0(uint64_t a1, struct class_146645d50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645d50 *)(a2))->ctor_2(); return;
}

struct class_146645d50 *class_146645d50::ctor_2()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645d50_vtbl *)((void *)&g_146645d50));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
