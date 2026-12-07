#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452ffd00.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"

int32_t sub_1452ffd00(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140555560();
    v2 = *(uint8_t *)&g_14984dc90;
    if ((uint8_t)v1 != 0) {
        if ((v2 & 1) == 0) {
            return 2;
        }
    }
    return (uint8_t)v1 != 0 ? 2 - ((uint32_t)v2 & 1) : 0;
}
