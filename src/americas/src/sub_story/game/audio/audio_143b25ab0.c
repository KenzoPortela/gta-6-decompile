#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b25ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a8c0.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/task/ai_142363990.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/system/system_14555c110.h"

void sub_143b25ab0(void)
{
    int32_t v1;
    uint32_t v2, v6, v10, v11, v14, v17, v18, v21, v22;
    uint64_t v3, v13, v16, v20, v24;
    int64_t v4;
    void *v5, *v12, *v19, *v23;
    uint16_t v7;
    struct s_143b25ab0_32 *v8;
    uint8_t v9, v15;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = *(uint32_u *)&g_14abbef40;
    local_49 = (uint8_t)sub_142363990();
    local_4a = (uint8_t)sub_140c28410();
    local_4b = (uint8_t)sub_143108fe0();
    v1 = *(uint32_u *)&g_149268c4c - 1;
    if (v1 < 0) {
        return;
    }
    v2 = 0;
    v3 = (uint64_t)(uint32_t)v1 << 1;
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (v2 > 3) {
            return;
        }
        v5 = (void *)(*(uint64_u *)&g_149268c50 + v3);
        sub_1452578d0(v5, &local_44);
        v6 = local_44;
        if ((~v6 & 0x3fffff) != 0) {
            if (sub_144e929d0(v6) != 0) {
                v7 = *(uint16_u *)v5;
                v8 = (struct s_143b25ab0_32 *)sub_144e929d0(v6);
                if ((v7 >> 14) & 1) {
                    if ((uint8_t)sub_14007a8c0(v6) != 0) {
                        v9 = (uint8_t)sub_1453080e0(v5);
                        if (((v9 ^ 1) | local_49) == 0) {
                            if ((uint8_t)sub_1451e7ff0(v5) == 0) goto continue_b21;
                            v10 = (uint32_t)sub_14555c110(v6) ^ 2;
                            if (((uint32_t)sub_14044f6b0(v8) | v10) != 0) goto continue_b21;
                            if (local_48 - v8->f0x160_32 <= 3000) goto continue_b21;
                        } else if (v9 != 0) goto continue_b21;
                    }
                    v11 = *(uint32_u *)&g_149265d14;
                    v12 = *(ptr_u *)&g_149265d18;
                    v13 = sub_145024890(v11, v12, v6);
                    v14 = v11 - 1;
                    if (v14 != (uint32_t)v13) {
                        *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)(v12 + ((uint64_t)v14 << 3));
                        v13 = *(uint32_u *)&g_149265d14 - 1;
                    }
                    *(uint32_u *)&g_149265d14 = v13;
                } else {
                    if ((uint8_t)sub_14007a8c0(v6) != 0) {
                        v15 = (uint8_t)sub_1453080e0(v5);
                        if (((v15 ^ 1) | local_4a) == 0) {
                            v16 = sub_1451e7ff0(v5);
                            if (((uint8_t)v16 & local_4b) != 1) goto continue_b21;
                            v17 = (uint32_t)sub_14555c110(v6) ^ 2;
                            if (((uint32_t)sub_14042a280(v8) | v17) != 0) goto continue_b21;
                            if (local_48 - v8->f0x278_32 <= 3000) goto continue_b21;
                        } else if (v15 != 0) goto continue_b21;
                    }
                    v18 = *(uint32_u *)&g_149266684;
                    v19 = *(ptr_u *)&g_149266688;
                    v20 = sub_145024890(v18, v19, v6);
                    v21 = v18 - 1;
                    if (v21 != (uint32_t)v20) {
                        *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v20 << 3)) = *(uint64_u *)(v19 + ((uint64_t)v21 << 3));
                        v20 = *(uint32_u *)&g_149266684 - 1;
                    }
                    *(uint32_u *)&g_149266684 = v20;
                }
            }
        }
        v22 = *(uint32_u *)&g_149268c4c;
        v23 = *(ptr_u *)&g_149268c50;
        v24 = v22 - 1;
        if ((uint32_t)v4 != v22) {
            sub_1409ab8a0(v23 + v3, v23 + (v24 << 1));
            v23 = *(ptr_u *)&g_149268c50;
            v24 = *(uint32_u *)&g_149268c4c - 1;
        }
        *(uint32_u *)&g_149268c4c = v24;
        sub_1452d56f0(v23 + (v24 << 1));
        v2 = v2 + 1;
    continue_b21:
        if (v4 > 1) {
            v3 = v3 - 2;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
