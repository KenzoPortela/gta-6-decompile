#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878290.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

void sub_142878290(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3955 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b3956 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}
