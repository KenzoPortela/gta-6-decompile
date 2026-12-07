#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a6560.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"

int8_t sub_1420a6560(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14039db70(2);
    v2 = 1;
    if ((uint8_t)v1 == 0 && *(uint8_t *)&g_149975a51 == 0 && (*(uint8_t *)&g_14a210c78 | *(uint8_t *)&g_1499aae18) == 0) {
        v2 = *(uint8_t *)&g_14a210c74;
    }
    return v2;
}
