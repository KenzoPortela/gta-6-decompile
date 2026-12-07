#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b03a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

void sub_1459b03a0(struct s_1459b03a0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144da28f0(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        if (a1->f0x90_f32 >= 0.0f) {
            return;
        }
    }
    if (a1->f0x8c_f32 >= 0.0f) {
        return;
    }
    return;
}
