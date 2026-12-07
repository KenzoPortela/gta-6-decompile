#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019c070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14019c070(void *a1, void *a2, struct s_14019c070_2 *a3)
{
    uint128_t v1;

    *(uint128_t *)a3 = *(uint128_t *)a1;
    v1 = *(uint128_u *)a2;
    a3->f0x10_64 = v_shuffle32x4(v1, v1, 1, 0, 2, 3);
    return;
}
