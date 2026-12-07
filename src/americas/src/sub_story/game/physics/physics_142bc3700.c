#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc3700.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"

void *sub_142bc3700(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5;
    int64_t v6;

    v1 = *(uint16_u *)&g_147bdeaa0;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_147bdeaa8);
    }
    v3 = *(ptr_u *)&g_147bdea98;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 488;
        if (__builtin_expect(!!(*(uint32_u *)(v5 + v7) < a1), 0)) {
            v4 = ~v4 + v6;
            v5 = v5 + 488 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v1 * 488 && *(uint32_u *)v5 == a1) {
        v2 = (uint64_t)v5 + 8;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_147bdeaa8);
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_147bdeaa8);
}
