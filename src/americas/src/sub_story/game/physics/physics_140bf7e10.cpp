#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf7e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463feff0 *class_1463feff0::vf6()
{
    struct class_1463feff0 *v1;

    v1 = (struct class_1463feff0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463feff0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463feff0 *class_1463feff0::ctor(struct class_1463feff0 *a2)
{
    this->vt = ((struct class_1463feff0_vtbl *)((void *)&g_1463feff0));
    this->f0x8_32 = 0;
    this->f0x8_32 = a2->f0x8_32;
    return this;
}
