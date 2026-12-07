#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f4090.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"

int32_t sub_1426f4090(struct s_1426f4090_0 *a1, struct s_1426f4090_1 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!(a3 != 36), 0)) {
        return 2;
    }
    a2->f0x20_32 = a1->f0xc0_32;
    *(v256_u *)a2 = *(v256_u *)((void *)a1 + 160);
    return 0;
}
