#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_145a21ba0(struct s_145a21ba0_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 16;
    if ((uint8_t)sub_145311e60(v1) != 0) {
        if (sub_144dd0bd0(a1->f0x58_32) == (uint64_t)a2) {
            sub_144ff9ee0(v1, &local_38, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_38, *(uint128_u *)a3)) & 7) == 0) {
                return;
            }
        }
    }
    local_48 = *(uint128_t *)a3;
    sub_145a21c20(v1, a2, &local_48);
    return;
}

void sub_145a21c20(struct s_145a21c20_0 *a1, struct s_14096b6e0_1 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_14096b6e0((void *)a1 + 32, a2, &local_18, 0);
    a1->f0x60_8 = 1;
    return;
}
