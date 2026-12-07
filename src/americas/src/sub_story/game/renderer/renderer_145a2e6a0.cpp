#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e6a0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7200.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a37b0.h"

void sub_145a2e6a0(uint64_t a1, struct class_1463d37d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d37d0 *)(a2))->ctor(); return;
}

struct class_1463d37d0 *class_1463d37d0::ctor()
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->ctor();
    this->vt = ((struct class_1463d37d0_vtbl *)((void *)&g_1463d37d0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_8 = 1;
    return this;
}
