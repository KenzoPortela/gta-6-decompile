#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b25d10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/peds/peds_140435af0.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e790.h"
#include "americas/src/sub_story/game/task/ai_142363990.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/audio/audio_1452672c0.h"
#include "americas/src/sub_story/game/control/control_1452832e0.h"
#include "americas/src/sub_story/game/system/system_14555c110.h"

void sub_143b25d10(void)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v12, v13, v14;
    uint32_t v4, v10;
    struct s_14044f6b0_0 *v5;
    struct s_14042a280_0 *v11;
    uint8_t local_9a8[16];
    uint8_t local_998[2400];

    sub_141d3e790();
    v1 = sub_142363990();
    v2 = sub_140c28410();
    if ((uint8_t)v1 == 0) {
        sub_140004b40(&g_149f13f48);
        *(ptr_u *)&local_9a8[8] = local_998;
        *(uint64_u *)local_9a8 = 300;
        sub_1452578f0(local_9a8, &g_14928dc50);
        sub_144d9dab0(&g_149f13f48);
        if (*(uint32_u *)&local_9a8[4] != 0) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)(*(uint64_u *)&local_9a8[8] + (v3 << 3));
                v5 = (struct s_14044f6b0_0 *)sub_144e929d0(v4);
                if ((uint8_t)sub_144f16110(v4) == 0) goto continue_b9;
                v6 = sub_14555c110(v4);
                v7 = sub_14044f6b0(v5);
                if ((uint32_t)v6 != 1 || (uint32_t)v7 == 0) goto continue_b9;
                if ((uint8_t)sub_1452832e0(v5) != 0) goto continue_b9;
                if ((uint32_t)sub_145024890(*(uint32_u *)&g_14926796c, *(uint64_u *)&g_149267970, v4) == -1) {
                    sub_140058f30(&g_149267968, v4);
                    sub_140435af0(v4, 2);
                }
            continue_b9:
                v3 = v3 + 1;
            } while (v3 < *(uint32_u *)&local_9a8[4]);
        }
        *(uint32_u *)&local_9a8[4] = 0;
        v8 = *(uint64_u *)&local_9a8[8];
        if ((uint64_t)local_998 != v8 && v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if ((uint8_t)v2 != 0) {
        return;
    }
    *(ptr_u *)&local_9a8[8] = local_998;
    *(uint64_u *)local_9a8 = 300;
    sub_1452578f0(local_9a8, &g_149f13f68);
    if (*(uint32_u *)&local_9a8[4] != 0) {
        v9 = 0;
        do {
            v10 = *(uint32_u *)(*(uint64_u *)&local_9a8[8] + (v9 << 3));
            v11 = (struct s_14042a280_0 *)sub_144e929d0(v10);
            if ((uint8_t)sub_144f16110(v10) == 0) goto continue_b20;
            v12 = sub_14555c110(v10);
            v13 = sub_14042a280(v11);
            if ((uint32_t)v12 != 1 || (uint32_t)v13 == 0) goto continue_b20;
            if ((uint8_t)sub_1452672c0(v11) != 0) goto continue_b20;
            if ((uint32_t)sub_145024890(*(uint32_u *)&g_1492682dc, *(uint64_u *)&g_1492682e0, v10) == -1) {
                sub_140058f30(&g_1492682d8, v10);
                sub_140435af0(v10, 2);
            }
        continue_b20:
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)&local_9a8[4]);
    }
    *(uint32_u *)&local_9a8[4] = 0;
    v14 = *(uint64_u *)&local_9a8[8];
    if ((uint64_t)local_998 != v14 && v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}
