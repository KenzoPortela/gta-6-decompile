#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d2130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_1444d2130(struct s_1444d2130_0 *a1, uint32_t a2)
{
    struct s_1444d2130_32 *v1;
    struct s_1444d2130_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1444d2130_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1444d2130_33 *)sub_1400febc0(v1->f0x650_64, v1->f0x660_64, 0, 1);
        if (v2 != NULL) {
            if (v2->f0x128_32 != a2) {
                v2->f0x128_32 = a2;
            }
        }
    }
    return;
}
