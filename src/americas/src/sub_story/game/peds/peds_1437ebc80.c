#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ebc80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437ebc80(struct s_140c1cc10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int8_t v2;
    uint32_t v4;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_88[12];
    uint8_t local_78[48];

    sub_1437ebb20(a3);
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint32_u *)&local_b8[16] = 0xffffffff;
    *(uint64_u *)local_c8 = 0;
    local_c0 = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1403c9020(local_b8);
    *(uint32_u *)&local_b8[16] = 0xffffffff;
    *(uint16_u *)&local_b8[20] = 256;
    *(uint8_t *)&local_b8[22] = 0;
    if (*(uint32_u *)&local_b8[28] != 0) {
        *(uint32_u *)&local_b8[28] = 0;
    }
    *(uint64_u *)&local_b8[32] = 0;
    v1 = *(uint64_u *)&local_b8[40];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint32_u *)local_c8 = a2;
    v2 = *(uint8_t *)&local_b8[15];
    v3 = *(uint64_u *)local_c8;
    *(uint32_u *)&local_88[8] = local_c0;
    *(uint64_u *)local_88 = v3;
    if (v2 < 0) {
        *(uint128_u *)local_78 = *(uint128_u *)local_b8;
    } else {
        sub_1401bd1f0(local_78, *(uint64_u *)local_b8, *(uint16_u *)&local_b8[8]);
    }
    v4 = *(uint32_u *)&local_b8[16];
    *(uint32_u *)&local_78[19] = *(uint32_u *)&local_b8[19];
    *(uint32_u *)&local_78[16] = v4;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_140c1cc10(a1, a3, local_88);
    *(uint128_u *)&local_b8[32] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    sub_1403c9020(local_b8);
    return;
}
