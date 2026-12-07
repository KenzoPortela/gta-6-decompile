#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b066c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_14301c240.h"

void sub_142b066c0(struct s_142b066c0_0 *a1, struct s_142b066c0_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = sub_140d01e10(a2->f0x9c_32);
        if (v1 != 0) {
            sub_14301c240(v1 + 0x55a0, a1->f0x0_32, a1->f0x4_32); return;
        }
    }
    return;
}
