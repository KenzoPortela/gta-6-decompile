#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd3720.h"
#include "americas/src/sub_story/game/camera/camera_142fd3670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463b0b10 *class_1463b08a0::vf5()
{
    struct class_1463b0b10 *v1;

    v1 = (struct class_1463b0b10 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463b0b10 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463b0b10 *class_1463b0b10::ctor(struct class_1463b08a0 *a2)
{
    this->f0x8_8 = a2->f0x9_8;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463b0b10_vtbl *)((void *)&g_1463b0b10));
    this->f0x20_64 = (uint64_t)a2;
    return this;
}
