#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f92420.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"

struct s_144f92420_16 *sub_144f92420(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_144f92420_16 *v2;

    v1 = *(uint64_u *)&g_149e4eb38;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1401379f0), 0)) {
        v2 = (struct s_144f92420_16 *)((fn_t)v1)(96, 47);
    } else {
        v2 = (struct s_144f92420_16 *)sub_1401379f0(96);
    }
    if (v2 != NULL) {
        sub_144f92480(v2);
        v2->f0x58_64 = 0;
        *(uint128_u *)((void *)v2 + 72) = 0;
    }
    return v2;
}
