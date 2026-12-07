#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449469a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1449468f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146698300 *class_1466a2350::vf1()
{
    struct class_146698300 *v1;

    v1 = (struct class_146698300 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146698300 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1466a2350__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6840));
}

struct class_146698300 *class_146698300::ctor(struct class_1466a2350 *a2)
{
    this->vt = ((struct class_146698300_vtbl *)((void *)&g_146698300));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    return this;
}
