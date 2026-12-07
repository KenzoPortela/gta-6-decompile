#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428782f0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

void sub_1428782f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3998 == 1) {
        v1 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(g_1478b39b2 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
