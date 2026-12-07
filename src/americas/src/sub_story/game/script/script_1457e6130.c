#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e6130.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"

void sub_1457e6130(struct s_1457e6130_0 *a1)
{
    struct s_1457e6130_32 *v1;

    if ((a1->f0x1_8 & 1) == 0) {
        v1 = (struct s_1457e6130_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            sub_14042fa70(v1->f0x50_64, a1->f0x50_32, 0.0);
            sub_14025cea0(v1->f0x50_64, a1->f0x4c_32, 1);
            sub_1402f0750(v1->f0x50_64, a1->f0x54_32);
            a1->f0x0_16 = a1->f0x0_16 | 0x140;
        }
    }
    return;
}
