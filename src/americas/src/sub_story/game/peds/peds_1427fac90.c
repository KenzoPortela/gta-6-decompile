#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fac90.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fac90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499a80b2 != 0) {
        v1 = *(uint64_u *)&g_1499a80a8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
