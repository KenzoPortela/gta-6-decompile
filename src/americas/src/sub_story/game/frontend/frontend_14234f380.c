#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f380.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/control/control_142333e20.h"

int8_t class_1461b3b00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234f3f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b44b0__vf3((struct class_1461b44b0 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1461b3b00__vf4(uint64_t a1, void *a2)
{
    sub_14234f3f0(a2);
    return a2;
}

int32_t sub_14234f3e0(uint32_t a1, struct s_140597ea0_1 *a2)
{
    return sub_140597ea0(a1, a2);
}

void sub_14234f3f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862a38;
    return;
}
