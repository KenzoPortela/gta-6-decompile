#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1452832e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/stats/stats_14044f7d0.h"

int8_t sub_1452832e0(struct s_14044f6b0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1452832e0_32 *v3;

    v1 = 0;
    for (;;) {
        v2 = (uint32_t)sub_14044f6b0(a1);
        if (v1 >= v2) break;
        v3 = (struct s_1452832e0_32 *)sub_14044f7d0(a1, v1);
        if (v3 != NULL) {
            if ((v3->f0xe8_32 & 0x380000) == 0x180000) break;
        }
        v1 = v1 + 1;
    }
    return v1 < v2;
}
