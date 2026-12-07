#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827c90.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/peds/peds_141a7a3f0.h"

uint64_t sub_145827c90(void)
{
    struct class_1465e39d0 *v1;

    v1 = (struct class_1465e39d0 *)sub_1407f2880(208);
    if (v1 != NULL) {
        ((struct class_1465e39d0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1465e39d0 *class_1465e39d0::ctor()
{
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(11);
    this->vt = ((struct class_1465e39d0_vtbl *)((void *)&g_1465e39d0));
    this->f0xc0_64 = 9;
    this->f0xc8_8 = 0;
    return this;
}
