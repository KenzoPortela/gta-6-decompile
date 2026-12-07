#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"

int32_t sub_1407c9eb0(struct s_1407c9eb0_0 *a1, int32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_141024b60((uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1)));
}
