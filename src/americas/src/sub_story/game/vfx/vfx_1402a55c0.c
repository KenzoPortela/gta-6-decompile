#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5580.h"
#include "americas/src/sub_story/game/renderer/renderer_141117530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"

void sub_1402a55c0(void)
{
    struct s_1402a55c0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1402a55c0_33 *v4, *v6;
    uint8_t v5;
    struct s_145006910_0 *v7;
    struct s_145006910_0 *v8;
    void *v9;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[18];

    v1 = (struct s_1402a55c0_32 *)sub_144ddb100(0);
    *(ptr_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = 0x5700000000;
    *(uint16_u *)&local_70[16] = 256;
    v2 = (uint32_t)sub_145171ae0(v1->f0x58_64, v1->f0x60_16);
    for (;;) {
        v3 = sub_145171a20(local_70);
        if ((uint32_t)v3 >= v2) break;
        *(uint128_t *)local_a8 = 0;
        if ((uint8_t)sub_1402a5580(sub_144ddb100(0), (uint32_t)v3, local_a8) == 0) continue;
        v4 = *(ptr_u *)local_a8;
        v5 = (uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_a8[8], 87, 0);
        *(uint128_t *)local_b8 = 0;
        local_88 = 0;
        v6 = v5 == 0 ? NULL : v4;
        v7 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v7, v6->f0x4_64, &local_88) != 0) {
            sub_141117530(&local_88, local_b8);
        }
        local_98 = 0;
        v8 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v8, v6->f0xc_64, &local_98) != 0) {
            sub_141117530(&local_98, local_b8);
        }
        if (*(uint32_u *)&local_b8[4] != 0) {
            v9 = *(ptr_u *)&local_b8[8];
            v6->f0x84_32 = *(uint32_u *)v9;
            *(uint32_u *)&local_b8[4] = 0;
        } else {
            v6->f0x84_32 = 0xffffffff;
            v9 = *(ptr_u *)&local_b8[8];
            if (v9 == NULL) continue;
        }
        sub_144d9c130(v9);
    }
    return;
}
