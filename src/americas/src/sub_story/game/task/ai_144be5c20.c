#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fb690.h"
#include "americas/src/sub_story/game/stats/stats_143600f60.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_144be5c20(struct s_144be5c20_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_144be5c20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be5c20_32 *)sub_144f3aef0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143600f60(v1->f0x4b8_64, v1->f0x4c0_16, a3, a2, a4);
        }
    }
    return;
}
