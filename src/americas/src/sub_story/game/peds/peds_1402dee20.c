#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_1451a0e50.h"
#include "americas/src/sub_story/game/physics/physics_1451a12b0.h"

void sub_1402dee20(void)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (*(uint8_t *)&g_148d4229a == 1) {
        v1 = *(int32_u *)&g_14a210d10;
        v2 = v1 << 4;
        v3 = (void *)g_148769dd0 + v2;
        v4 = (void *)g_148769df0 + v2;
        sub_1451a0e50(v4, v3);
        sub_1451a12b0(g_148769e10 + v2, g_148769e30 + v2, v4, v3, *(uint32_u *)&g_146b4d754, g_148769e50 + v1 * 96);
    }
    return;
}
