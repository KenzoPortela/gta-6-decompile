#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be35c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_144be35c0(struct s_144be35c0_0 *a1, uint128_t a2)
{
    struct s_144be35c0_32 *v1;

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        return;
    }
    if (1.15f >= as_f32((uint32_t)a2)) {
        if (a1 != NULL) {
            v1 = (struct s_144be35c0_32 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v1 != NULL) {
                v1->f0x1d20_8 = 1;
                v1->f0x1d1c_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f933333, as_u32(f32_min_x86(1.15f, as_f32((uint32_t)a2))), 0, 32);
            }
        }
    }
    return;
}
