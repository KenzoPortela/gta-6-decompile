#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143539a20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_143539a20(struct s_143539a20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 != 0) {
        if (!(a2 != 1)) {
            v1 = *(uint32_u *)&g_14a9502b0;
            v2 = *(uint64_u *)&g_14a9502a8;
        } else {
            if (a2 != 2) {
                v1 = *(uint32_u *)&g_14a9502a4;
                v2 = *(uint64_u *)&g_14a95029c;
            } else {
                v1 = *(uint32_u *)&g_14a9502bc;
                v2 = *(uint64_u *)&g_14a9502b4;
            }
        }
    } else {
        v1 = *(uint32_u *)&g_14a9502a4;
        v2 = *(uint64_u *)&g_14a95029c;
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = v2;
    return;
}
