#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdb520.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_141fdb520(struct s_141fdb520_0 *a1)
{
    uint32_t v1, v2;
    struct s_141fdb520_32 *v3;
    uint32_t local_14;

    if ((int32_t)a1->f0x5f2c_32 < 1) {
        v1 = 0;
    } else {
        sub_140019da0(a1->f0xcc00_32, &local_14);
        v2 = *(uint32_u *)sub_140081740(a1, local_14);
        v3 = (struct s_141fdb520_32 *)sub_1452fb8a0(v2, 0);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = v3->f0xb22c_32 != 1;
        }
    }
    return v1;
}
