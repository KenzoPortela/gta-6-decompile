#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6d20.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"

int8_t sub_1456d6d20(struct s_1456d6d20_0 *a1)
{
    uint64_t v1;

    v1 = sub_1456d6d40(a1);
    if ((uint8_t)v1 != 0) {
        a1->f0x901_8 = 1;
    }
    return v1;
}

int8_t sub_1456d6d40(struct s_1456d6d40_0 *a1)
{
    return atomic_xchg32((uint64_t)&a1->f0x4c0_32, 0) != 0;
}
