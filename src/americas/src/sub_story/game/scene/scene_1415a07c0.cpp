#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a07c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

int32_t sub_1415a07c0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1415a0810(a2, a1);
    if ((uint8_t)v1 != 0) {
        VCALL(a2, 12)(a2, a1);
    }
    return v1;
}

void class_146661690::vf12()
{
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 208)), 0); return;
}

uint64_t sub_1415a0810(void *a1, uint64_t a2)
{
    if (a2 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
            return VCALL(a1, 10)(a1, a2);
        }
    }
    return 0;
}
