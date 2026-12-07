#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1437ebb50(struct s_1437ebb50_0 *a1, struct s_1437ebb50_1 *a2)
{
    struct s_1437ebb50_32 *v1;
    void *v2, *v5;
    int32_t v3, v6;
    struct s_1437ebb50_33 *v4;

    if (a1 != NULL) {
        v1 = (struct s_1437ebb50_32 *)sub_14074ba60(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1 + 24;
            sub_140004b40(v2);
            v3 = v1->f0x48_32;
            sub_144d9dab0(v2);
            if (v3 >= 1) {
                sub_140c1baf0(v1);
            }
        }
    }
    if ((((void *)a2 == a1) | (a2 == NULL)) == 0) {
        v4 = (struct s_1437ebb50_33 *)sub_14074ba60(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)v4 + 24;
            sub_140004b40(v5);
            v6 = v4->f0x48_32;
            sub_144d9dab0(v5);
            if (v6 >= 1) {
                sub_140c1baf0(v4); return;
            }
        }
    }
    return;
}
