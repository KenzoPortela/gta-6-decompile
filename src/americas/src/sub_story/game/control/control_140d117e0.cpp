#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d117e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff4f0 *class_1463ff4f0::vf6()
{
    struct class_1463ff4f0 *v1;

    v1 = (struct class_1463ff4f0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463ff4f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463ff4f0 *class_1463ff4f0::ctor(struct class_1463ff4f0 *a2)
{
    this->vt = ((struct class_1463ff4f0_vtbl *)((void *)&g_1463ff4f0));
    this->f0x10_32 = 0;
    this->f0x8_8 = a2->f0x8_8;
    this->f0xc_32 = a2->f0xc_32;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_64 = a2->f0x14_64;
    return this;
}
