#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418f8340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14121c9b0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_1418f8340(struct s_1452da260_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14121c9b0_2 *v1;
    uint64_t v2;
    void *v3;

    if (a1 != NULL) {
        v1 = (struct s_14121c9b0_2 *)sub_1413975d0(a2);
        if (v1 != NULL) {
            v2 = sub_1452da260(a1);
            if (v2 != 0) {
                v3 = (void *)(v2 + 7024);
                sub_14121c9b0(v3, a4, v1);
                sub_1418f83c0(v3, a4, a3);
                sub_1418f83e0(a1); return;
            }
        }
    }
    return;
}
