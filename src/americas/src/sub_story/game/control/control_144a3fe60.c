#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a3fe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_144a3fe60(uint128_t a1, struct s_144a3fe60_1 *a2)
{
    struct s_144a3fe60_33 *v1;

    if (a2 != NULL) {
        if (a2->f0x30_8 == 3) {
            v1 = (struct s_144a3fe60_33 *)sub_144f124c0(*(uint64_u *)(sub_144f12500(a2->f0x9c_32) + 48), 0);
            sub_144e4df00((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x4ec37db1, a1); return;
        }
    }
    return;
}
