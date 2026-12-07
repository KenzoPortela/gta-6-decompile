#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f6dc90.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"

uint64_t class_1461cfb10__vf3(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_147528d48;
    v2 = *(uint64_u *)&g_147528d50;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return ((fn_t)v2)(v1, a3, a3);
    }
    return ((fn_t)v2)(a3, a2, a3);
}
