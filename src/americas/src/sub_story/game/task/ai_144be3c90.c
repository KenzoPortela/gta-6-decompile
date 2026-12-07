#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144be3c90(struct s_144be3c90_0 *a1, uint128_t a2)
{
    struct s_144be3c90_32 *v1;

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        a2 = 0;
    }
    if (a1 != NULL) {
        v1 = (struct s_144be3c90_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x1570_f32 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
        }
    }
    return;
}
