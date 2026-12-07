#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431730b0.h"
#include "americas/src/sub_story/game/animation/animation_143172e90.h"
#include "americas/src/sub_story/game/animation/animation_143172f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d0ba0 *sub_1431730b0(void)
{
    struct class_1463d0ba0 *v1;

    v1 = (struct class_1463d0ba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463d0ba0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431730e0(uint64_t a1, struct class_1463d0ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0ba0 *)(a2))->ctor(); return;
}

struct class_1463d0ba0 *class_1463d0ba0::ctor()
{
    ((struct class_1463d0b40 *)((struct class_1463d0b40 *)this))->ctor();
    this->vt = ((struct class_1463d0ba0_vtbl *)((void *)&g_1463d0ba0));
    this->f0x18_32 = 0;
    return this;
}
