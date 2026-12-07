#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40b40.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414927b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145af6160.h"

void sub_141d40b40(uint32_t a1)
{
    struct s_1414927b0_0 *v1;
    v256_t v2;
    uint64_t v3, v5, v6;
    uint8_t v4;
    uint8_t local_78[69];
    uint8_t local_33[43];

    if (a1 != 32) {
        return;
    }
    *(uint64_u *)&g_1487ba3d8 = 0;
    *(uint32_u *)&g_1487ba3e0 = 0x1ffff;
    *(uint8_t *)&g_1487ba3e4 = 0;
    v1 = (struct s_1414927b0_0 *)sub_144f97130(672);
    if (v1 == NULL) {
    } else {
        sub_1414927b0(v1);
    }
    v2 = *(v256_u *)&g_1464714c8;
    *(ptr_u *)&g_1487ba3d0 = v1;
    *(uint32_u *)&local_78[64] = 0x83f6e9e7;
    *(v256_u *)&local_78[32] = v2;
    *(uint8_t *)&local_78[68] = 1;
    v3 = 0;
    v4 = 160;
    do {
        v5 = (uint64_t)local_78 + v3;
        *(uint8_t *)(v5 + 69) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 36);
    sub_145af6160(local_33, v1);
    if (*(uint8_t *)&local_78[68] == 1) {
        v6 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_78 + v6 + 105) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return;
}
