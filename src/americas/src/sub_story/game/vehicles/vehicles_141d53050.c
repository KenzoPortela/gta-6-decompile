#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53050.h"
#include "americas/src/sub_story/game/network/network_145b1c0e0.h"

void sub_141d53050(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_78[74];
    uint8_t local_2e[46];

    v1 = *(v256_u *)&g_1461fa118;
    *(v256_u *)&local_78[41] = *(v256_u *)&g_1461fa121;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[73] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 74) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 41);
    sub_145b1c0e0(local_2e);
    if (*(uint8_t *)&local_78[73] == 1) {
        v5 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(local_78 + v5 + 115) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
