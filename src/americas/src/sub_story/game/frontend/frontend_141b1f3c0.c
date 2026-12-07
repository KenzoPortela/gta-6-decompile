#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1f3c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145849b50.h"
#include "americas/src/sub_story/game/streaming/streaming_145849b80.h"

int8_t sub_141b1f3c0(struct s_141b1f3c0_0 *a1, void *a2)
{
    struct s_144efaf60_0 *v1;
    uint8_t v2;
    struct s_141b1f3c0_32 *v3;
    uint32_t v4, v5, v9;
    uint64_t v6, v7, v8, v10, v11;

    v1 = (struct s_144efaf60_0 *)VCALL(a1, 47)(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141b1f3c0_32 *)sub_144efaf60(v1, a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x50_32;
            v5 = v3->f0xb0_32;
            if ((uint8_t)sub_144ffa0e0(v4, v5) == 0) {
                v2 = 0;
            } else {
                v6 = sub_145849b50(v4, v5);
                if ((uint32_t)v6 >= *(uint32_u *)&g_149e44850) {
                    v2 = 0;
                } else {
                    v7 = sub_145849b80(a1);
                    v8 = sub_144fd53c0();
                    v9 = a1->f0xb178_32;
                    if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v8) < 0x240c8400) {
                        v10 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0((uint32_t)v7, (uint32_t)v10) <= 0x240c83ff) {
                            if ((uint8_t)sub_144e3f230(v9, (uint32_t)v7) == 0) {
                                return 0;
                            }
                        }
                        v11 = sub_144dc06d0(v9, (uint32_t)v10 < *(uint32_u *)&g_149e44850);
                        if ((uint32_t)v11 != 0) {
                            v2 = 1;
                        } else {
                            v2 = 0;
                        }
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    return v2;
}
