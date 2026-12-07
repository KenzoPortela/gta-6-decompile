#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e41ff0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/peds/peds_14598a920.h"

int8_t sub_143e41ff0(uint32_t a1)
{
    return sub_1406d3bd0(*(uint32_u *)&g_1498cc178, a1);
}

void sub_143e42000(uint32_t a1)
{
    if ((uint8_t)sub_143e40810() != 0) {
        if ((uint8_t)sub_14598a9a0() != 0) {
            if ((uint8_t)sub_143e41ff0(a1) != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 80))(&g_1498cc0f0); return;
            }
        }
    }
    return;
}
