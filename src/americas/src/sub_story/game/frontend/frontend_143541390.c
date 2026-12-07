#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541390.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int8_t sub_143541390(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_1451565c0(a2, a3) != 0) {
        v1 = sub_1406d3bd0(a1, a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
