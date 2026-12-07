#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14573c700.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

void sub_14573c700(void *a1, float a2)
{
    struct s_144db5c70_0 *v1;
    uint128_t v2, v4, v5;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149e2e958;
    ((void (*)(FD_ANYARGS))sub_144db33a0)(v1, 0xac9789e4,   &v2);
    if (a2 >= as_f32((uint32_t)v2)) {
        v3 = 0xac9789e4;
    } else {
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v1, 0x493a4b4,   &v4);
        if (!(a2 >= as_f32((uint32_t)v4))) {
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v1, 0xe2a4ca1f,   &v5);
            v3 = a2 >= as_f32((uint32_t)v5) ? (uint32_t)0xe2a4ca1f : 0x3485c932;
        } else {
            v3 = 0x493a4b4;
        }
    }
    *(uint32_u *)a1 = v3;
    return;
}
