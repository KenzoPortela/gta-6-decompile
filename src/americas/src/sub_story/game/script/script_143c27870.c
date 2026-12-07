#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27870.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"

void sub_143c27870(struct s_143c27870_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c27870_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c27870_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            v3->f0x94_8 = (v3->f0x94_8 & 0x3f) | 0x40;
        }
    }
    return;
}
