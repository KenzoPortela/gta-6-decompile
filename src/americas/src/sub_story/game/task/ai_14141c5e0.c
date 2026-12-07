#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14141c5e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"

void sub_14141c5e0(struct s_14141c5e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;

    if (*(uint8_t *)(a1->f0x18_64 + 45) == 0) {
        sub_14141c660(a1, 2); return;
    }
    if ((uint8_t)sub_140480040(a2, 1, 0) == 0) {
        v1 = a1->f0xfc_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1402b5e20)(v1,   &v2);
        }
        if (f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2)) > *(float_u *)(*(uint64_u *)&g_147647d90 + 48)) {
            sub_14166ac50(a1); return;
        }
        return;
    }
    sub_14141c660(a1, 2); return;
}
