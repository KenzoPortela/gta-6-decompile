#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

uint64_t sub_1453b7790(struct s_1453b7790_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint64_t v2;

    v1 = (struct s_140004b40_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140004b40(v1);
    }
    v2 = sub_140004b40(&g_14875de50);
    a1->f0x0_32 = a1->f0x0_32 + 1;
    return v2;
}
