#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc60d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"

void sub_141fc60d0(struct s_141fc60d0_0 *a1, struct s_1414aa460_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1414aa460_1 *v3;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x248_64 != (uint64_t)a2) {
        v1 = (void *)a1 + 792;
        a1->f0x248_64 = (uint64_t)a2;
        sub_141345550(v1);
        v2 = a1->f0x238_64;
        sub_141315400(v1, a2, sub_141317740(a1), 7, v2);
        if (a1->f0x430_64 == (uint64_t)a2) {
            sub_141345550((void *)a1 + 1080);
            v3 = (struct s_1414aa460_1 *)sub_142b47570(a1);
            if (v3 != NULL) {
                sub_142b47620(a1, v3, 1); return;
            }
        }
    }
    return;
}
