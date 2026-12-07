#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c1b0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a37b0.h"

void sub_145a5c1b0(uint64_t a1, struct class_1463d3750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3750 *)(a2))->ctor(); return;
}

struct class_1463d3750 *class_1463d3750::ctor()
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->ctor();
    this->vt = ((struct class_1463d3750_vtbl *)((void *)&g_1463d3750));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_8 = 1;
    return this;
}
