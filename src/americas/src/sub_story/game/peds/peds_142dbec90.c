#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbec90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/peds/peds_1409b1ba0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"

void sub_142dbec90(uint64_t a1, struct s_142dbec90_1 *a2)
{
    struct s_1409b1ba0_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1409b1ba0_0 *)sub_140d01e10(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1409b1ba0(v1, 0); return;
        }
    }
    return;
}
