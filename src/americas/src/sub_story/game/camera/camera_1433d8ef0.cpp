#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d8ef0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1433d8d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff2c0 *class_1463ff2c0::vf6()
{
    struct class_1463ff2c0 *v1;

    v1 = (struct class_1463ff2c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463ff2c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463ff2c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b208b8));
}

struct class_1463ff2c0 *class_1463ff2c0::ctor(struct class_1463ff2c0 *a2)
{
    this->vt = ((struct class_1463ff2c0_vtbl *)((void *)&g_1463ff2c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32;
    return this;
}
