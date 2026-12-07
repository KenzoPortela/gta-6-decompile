#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd3880.h"
#include "americas/src/sub_story/game/camera/camera_142fd37d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463b0a50 *class_1463b0840::vf5()
{
    struct class_1463b0a50 *v1;

    v1 = (struct class_1463b0a50 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463b0a50 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463b0a50 *class_1463b0a50::ctor(struct class_1463b0840 *a2)
{
    this->f0x8_8 = a2->f0x9_8;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1463b0a50_vtbl *)((void *)&g_1463b0a50));
    this->f0x18_64 = (uint64_t)a2;
    return this;
}
