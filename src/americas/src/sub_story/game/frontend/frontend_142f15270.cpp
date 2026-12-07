#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15270.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/scene/scene_142f15260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639d5d0 *class_14639d5d0::vf4()
{
    struct class_14639d5d0 *v1;

    v1 = (struct class_14639d5d0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639d5d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639d5d0 *class_14639d5d0::ctor(struct class_14639d5d0 *a2)
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor_2(((void *)(a2->f0x8_64)));
    this->vt = ((struct class_14639d5d0_vtbl *)((void *)&g_14639d5d0));
    this->f0x10_32 = a2->f0x10_32;
    return this;
}
