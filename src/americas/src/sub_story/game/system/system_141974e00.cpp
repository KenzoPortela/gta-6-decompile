#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141974e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140b0bb80.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"

uint64_t sub_141974e00(void)
{
    struct class_1465e37c0 *v1;

    v1 = (struct class_1465e37c0 *)sub_1407f2880(192);
    if (v1 != NULL) {
        ((struct class_1465e37c0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1465e37c0 *class_1465e37c0::ctor()
{
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->ctor(6);
    this->vt = ((struct class_1465e37c0_vtbl *)((void *)&g_1465e37c0));
    return this;
}
