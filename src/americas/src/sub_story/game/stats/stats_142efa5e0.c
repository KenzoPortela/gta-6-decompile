#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efa5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"

int32_t class_1463a2d30__vf23(uint64_t a1, uint64_t a2, struct s_142efa5e0_2 *a3)
{
    uint64_t rsi;
    struct s_142efa5e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142efa5e0_32 *)sub_140d23460(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((v1->f0x2b8_8 & 2) == 0) {
            return v2;
        }
        if ((uint8_t)sub_141745bf0(v1) == 0) {
            return v2;
        }
    }
    return 0;
}
