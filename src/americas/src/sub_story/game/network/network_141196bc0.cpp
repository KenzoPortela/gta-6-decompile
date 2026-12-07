#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141196bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff1d0 *class_1463ff1d0::vf6()
{
    struct class_1463ff1d0 *v1;

    v1 = (struct class_1463ff1d0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463ff1d0 *)(v1))->ctor(this->f0x8_32);
    }
    return v1;
}

struct class_1463ff1d0 *class_1463ff1d0::ctor(float a2)
{
    this->vt = ((struct class_1463ff1d0_vtbl *)((void *)&g_1463ff1d0));
    this->f0x8_32 = as_u32(a2);
    return this;
}
