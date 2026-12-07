#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f7140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1417f7140(struct s_1417f7140_0 *a1, uint32_t a2, void *a3)
{
    struct s_142a56e30_2 *v1;
    struct class_146316130 *v2;

    if (a1->f0x14b_8 == 1) {
        v1 = (struct s_142a56e30_2 *)sub_1413cac80(*(uint64_u *)&g_14999aa00, *(uint16_u *)&g_14999aa08, a2);
        if (v1 == NULL) {
            return;
        }
        sub_142a56e30(a1, a2, v1); return;
    }
    v2 = (struct class_146316130 *)sub_144f97130(32);
    if (v2 != NULL) {
        v2->f0x8_32 = a1->f0x140_32;
        v2->f0xc_8 = 1;
        v2->vt = (void *)&g_146316130;
        v2->f0x10_32 = a2;
        v2->f0x18_64 = (uint64_t)a3;
    }
    sub_140c1b850(v2); return;
}
