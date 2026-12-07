#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa58d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

void sub_144aa58d0(struct s_140520fa0_0 *a1, uint32_t a2, int32_t a3)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_14158b360)(a1, 0,   &v1);
    if (a2 != 0) {
        sub_140520fa0(a1, a2, 2, 0); return;
    }
    if (a3 == -1) {
        v2 = 0x4cbebc20;
    } else {
        v2 = insert128(v1, as_u32((float)a3 * 0.001f), 0, 32);
    }
    sub_1456c7140(a1, v2, 2); return;
}
