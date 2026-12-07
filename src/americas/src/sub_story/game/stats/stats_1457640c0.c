#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457640c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"

int32_t sub_1457640c0(struct s_1457640c0_0 *a1, struct s_141220200_2 *a2, struct s_141316fe0_1 *a3, struct s_1414aa460_1 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if (a1->f0xc_32 == 0) {
        v2 = (void *)a1 + 8;
        a1->f0x0_64 = (uint64_t)a2;
        sub_141315350(v2, v1);
        sub_1414aa3e0(v2, a4, a2, a3);
        sub_141315340(v2);
    }
    return sub_141315380(a1);
}
