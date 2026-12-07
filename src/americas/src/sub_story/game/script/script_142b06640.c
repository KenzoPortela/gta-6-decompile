#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_14301c240.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_142b06640(struct s_142b06640_0 *a1, struct s_142b06640_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_140d01e10(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_14301c240(v2 + 0x55a0, a1->f0x0_32, a1->f0x4_32);
        v3 = a2->f0x9c_32;
    }
    v4 = sub_144f3aef0(v3);
    if (v4 != 0) {
        sub_145478af0(v4 + 16, 196, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}
