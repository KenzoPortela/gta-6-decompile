#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140203760.h"

void sub_140203760(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint32_u *)a1;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}
