#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145292f40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/stats/stats_140468c20.h"
#include "americas/src/sub_story/game/stats/stats_140468d60.h"
#include "americas/src/sub_story/game/stats/stats_140468e40.h"
#include "americas/src/sub_story/game/stats/stats_140468ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d45660.h"
#include "americas/src/sub_story/game/text/text_143d456b0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"

void sub_145292f40(struct s_145292f40_0 *a1, struct s_144e682e0_0 *a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint64_t v6, v7, v8;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_88[4];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = a1->f0x4e9_8;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_103();
    for (;;) {
        if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_78))) == 0) break;
        v2 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_78[32])));
        if (v2 != 3) {
            if (v2 == 1) {
                v3 = *(ptr_u *)&local_78[32];
                if (a3 == 0) {
                    sub_140468c00(v3, &local_7c);
                    sub_143d45660(((struct s_143d45660_0 *)(a1)), local_7c);
                    continue;
                }
                sub_140468c00(v3, &local_94);
                sub_140468d60(((struct s_140468d60_0 *)(a1)), local_94);
                continue;
            }
            if (v2 != 2) {
                if (v2 != 4) continue;
                v4 = *(ptr_u *)&local_78[32];
                if (a3 == 0) {
                    sub_140468c00(v4, &local_84);
                    sub_143d456b0(((struct s_143d456b0_0 *)(a1)), local_84);
                    continue;
                }
                sub_140468c00(v4, &local_80);
                sub_140468ff0(((struct s_140468ff0_0 *)(a1)), local_80);
                continue;
            }
            v5 = *(ptr_u *)&local_78[32];
            if (a3 == 0) {
                sub_140468c00(v5, &local_8c);
                v6 = local_8c;
                sub_140468c20(a1, v6);
                continue;
            }
            v7 = (uint64_t)local_88;
        } else {
            v5 = *(ptr_u *)&local_78[32];
            if (a3 != 0) {
                sub_140468c00(v5, &local_98);
                v8 = local_98;
                sub_140468c20(a1, v8);
                continue;
            }
            v7 = (uint64_t)local_90;
        }
        sub_140468c00(v5, ((void *)(v7)));
        sub_140468e40(a1, *(uint32_u *)v7);
    }
    a1->f0x4e9_8 = (a1->f0x4e9_8 & 0xfd) | (v1 & 2);
    return;
}
