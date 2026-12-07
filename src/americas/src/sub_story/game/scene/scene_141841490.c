#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"

int32_t sub_141841490(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2 - 5;
        if (v2 > 8) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(g_146546948 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}
