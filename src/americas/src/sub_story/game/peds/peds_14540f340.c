#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540f340.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14540f340(struct s_14540f340_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;

    if (a1->f0x714_8 != 1) {
        return;
    }
    v1 = (uint64_t)v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    *(uint128_u *)((void *)a1 + 1784) = v_shuffle64x2(v1, v1, 0, 0);
    sub_144fa2370(a1); return;
}
