#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255c720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int8_t sub_14255c720(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 < 1) {
        return 0;
    }
    v1 = (uint32_t)a1;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = 0;
    do {
        v4 = (uint64_t)a2 + v3 + 16;
        if ((uint8_t)sub_140087aa0(*(uint32_u *)v4) == 0) goto continue_14255c754;
        v5 = sub_1401eab30(*(uint32_u *)v4);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    continue_14255c754:
        v3 = v3 + 20;
    } while (v2 != v3);
    return 0;
}
