#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400eb890.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_1400eb890(void *a1)
{
    void *v1;
    uint128_t v2;

    sub_144f6f710(a1);
    v1 = a1 + 280;
    v2 = *(uint128_u *)v1;
    *(uint128_u *)v1 = v_shuffle32x4(v2, v2, 2, 3, 0, 1);
    return;
}
