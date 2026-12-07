#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412cfeb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639abf0 *class_1463aa6d0::vf1()
{
    struct class_14639abf0 *v1;

    v1 = (struct class_14639abf0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639abf0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639abf0 *class_14639abf0::ctor(struct class_1463aa6d0 *a2)
{
    this->vt = ((struct class_14639abf0_vtbl *)((void *)&g_14639abf0));
    this->f0x8_32 = *(uint32_u *)&g_14ab3cd80;
    this->f0xc_32 = a2->f0x8_32;
    this->f0x10_32 = a2->f0xc_32;
    this->f0x14_16 = 0;
    return this;
}
