#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"

int32_t sub_1450dd6d0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 + 13;
    if (v1 > 341) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1461df34c + ((uint64_t)v1 << 2));
    }
    return v2;
}
