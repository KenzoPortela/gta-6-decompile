#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cb9f0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fef50 *class_1463fef50::vf6()
{
    struct class_1463fef50 *v1;

    v1 = (struct class_1463fef50 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463fef50 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fef50 *class_1463fef50::ctor(struct class_1463fef50 *a2)
{
    this->vt = ((struct class_1463fef50_vtbl *)((void *)&g_1463fef50));
    this->f0x8_64 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    this->f0x10_8 = a2->f0x10_8;
    return this;
}
