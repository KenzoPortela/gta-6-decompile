#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bb7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"

int8_t sub_1443bb7a0(struct s_1443bb7a0_0 *a1, struct s_1403feba0_1 *a2, uint64_t a3)
{
    struct s_1443bb7a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = (struct s_1443bb7a0_32 *)sub_144dd30d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1407d1e30(local_1f8);
    sub_1403feba0(local_1f8, a2, a1);
    v2 = (uint32_t)sub_141799f00(v1->f0x8_64, local_1f8, a3) - 80;
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v3 = *(uint64_u *)&local_1f8[216];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v2 > 0xfffffffa) {
        return 1;
    }
    return 0;
}
