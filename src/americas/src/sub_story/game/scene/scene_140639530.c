#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"

void sub_140639530(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a1;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 2, 1, 3);
    return;
}
