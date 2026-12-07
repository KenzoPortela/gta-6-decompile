#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145873860.h"
#include "americas/src/sub_story/game/animation/animation_142f1c270.h"
#include "americas/src/sub_story/game/animation/animation_142f1c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639ac50 *class_1463aa710::vf1()
{
    struct class_14639ac50 *v1;

    v1 = (struct class_14639ac50 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639ac50 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639ac50 *class_14639ac50::ctor(struct class_1463aa710 *a2)
{
    this->vt = ((struct class_14639ac50_vtbl *)((void *)&g_14639ac50));
    this->f0x8_32 = a2->f0x8_32;
    return this;
}
