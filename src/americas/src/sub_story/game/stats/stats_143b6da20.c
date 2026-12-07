#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6da20.h"

float sub_143b6da20(struct s_143b6da20_0 *a1, uint32_t a2)
{
    if (a2 == 3) {
        return as_f32(a1->f0xb4_32);
    }
    if (a2 == 2) {
        return as_f32(a1->f0xb0_32);
    }
    if (a2 != 1) {
        return 1.0f;
    }
    return as_f32(a1->f0xac_32);
}
