#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878200.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

void sub_142878200(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b38e7 == 1) {
        v1 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(g_1478b38f7 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
