#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bb1b60.h"
#include "americas/src/sub_story/game/animation/animation_141bb1b00.h"
#include "americas/src/sub_story/game/animation/animation_142225ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141bb1b60(uint32_t a1)
{
    struct class_14618ded0 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (struct class_14618ded0 *)sub_144f97130(32);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14712746c;
        v3 = NULL;
    } else {
        v2 = *(uint32_u *)&g_14712746c;
        v1->f0x8_32 = a1;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->vt = (void *)&g_14618ded0;
        v3 = v1;
    }
    sub_142225ef0(v2, v3);
    v4 = *(uint32_u *)&g_147127480;
    if (v4 <= 31) {
        *(ptr_u *)(g_147127488 + ((uint64_t)v4 << 3)) = v1;
        *(uint32_u *)&g_147127480 = v4 + 1;
    }
    return;
}
