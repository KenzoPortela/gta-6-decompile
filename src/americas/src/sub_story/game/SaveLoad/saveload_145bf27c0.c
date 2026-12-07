#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf27c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/network/network_141dedd90.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/network/network_141dedfe0.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145bf27c0(struct class_146301060 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_145bf27c0_32 *v4;
    struct s_145bf27c0_33 *v5;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[24];
    uint32_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b0[6];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (void *)a1 + 128;
    local_110 = (uint64_t)v1;
    sub_140004b40(v1);
    v2 = (void *)a1 + 432;
    local_118 = (uint64_t)a1 + 240;
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    v4 = (struct s_145bf27c0_32 *)sub_141dedd90(0x69e0b8df);
    if (v4 != NULL) {
        local_f0 = 0;
        sub_1401bd1f0(local_e8, 0, 0);
        *(uint64_u *)&local_e8[16] = 0;
        *(uint32_u *)local_b0 = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint16_u *)&local_b0[4] = 1;
        local_f0 = 0x69e0b8df;
        *(uint8_t *)&local_e8[24] = v4->f0x18_8;
        sub_14047eb00(local_e8, (void *)v4 + 8);
        *(uint8_t *)&local_b0[4] = 1;
        *(uint32_u *)local_b0 = 0x69e0b8df;
        sub_141dedfe0(v2, local_108, local_b0, &local_f0);
        if (v3 != 0) {
            *(uint32_u *)v3 = 0x69e0b8df;
            *(ptr_u *)(v3 + 8) = a1;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_1429297b0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        sub_141deddc0(local_118, 0x69e0b8df, local_e8, local_a8, a1);
        sub_1403c9020(local_e8);
    }
    v5 = (struct s_145bf27c0_33 *)sub_141dedd90(0x2451f726);
    if (v5 != NULL) {
        local_f0 = 0;
        sub_1401bd1f0(local_e8, 0, 0);
        *(uint64_u *)&local_e8[16] = 0;
        *(uint32_u *)local_b0 = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint16_u *)&local_b0[4] = 1;
        local_f0 = 0x2451f726;
        *(uint8_t *)&local_e8[24] = v5->f0x18_8;
        sub_14047eb00(local_e8, (void *)v5 + 8);
        *(uint8_t *)&local_b0[4] = 1;
        *(uint32_u *)local_b0 = 0x2451f726;
        sub_141dedfe0(v2, local_108, local_b0, &local_f0);
        if (v3 != 0) {
            *(uint32_u *)v3 = 0x2451f726;
            *(ptr_u *)(v3 + 8) = a1;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_1429297b0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        sub_141deddc0(local_118, 0x2451f726, local_e8, local_a8, a1);
        sub_1403c9020(local_e8);
    }
    sub_144d9dab0(local_110);
    return;
}
