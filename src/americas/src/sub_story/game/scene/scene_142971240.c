#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142971240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

void sub_142971240(struct s_142971240_0 *a1, struct s_140872980_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x1788_32;
    if (__builtin_expect(!!(v1 == 8), 0)) {
        return;
    }
    v2 = v1 + 1;
    a1->f0x1788_32 = v2;
    ((void (*)(FD_ANYARGS))sub_140872980)((void *)a1 + ((int64_t)v1 << 3) + 5960, a2, (uint8_t)v2); return;
}
