#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142219490.h"
#include "americas/src/sub_story/game/network/network_141dbc550.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145873bb0.h"
#include "americas/src/sub_story/game/network/network_145abc920.h"

void sub_142219490(struct s_142219490_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint8_t local_28[24];

    local_30 = 0;
    v1 = sub_1455de1b8();
    v2 = local_30;
    if (((v2 != 0) & ((int32_t)v1 > -1)) == 1) {
        sub_145abc920(local_28, v2);
        sub_142212190(a1->f0x8_64, local_28, 0, 0);
        sub_145873bb0(local_28);
    } else if (a1 == NULL) {
        *(uint8_t *)&g_1471b9550 = 0;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    *(uint8_t *)&g_1471b9550 = 0;
    return;
}
