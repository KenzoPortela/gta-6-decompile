#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

void sub_142d52a00(struct s_142d52a00_0 *a1, struct s_142d52a00_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v7, v8, v14;
    struct s_144fe0ba0_0 *v2;
    uint8_t v3, v4;
    struct s_142d52a00_32 *v5;
    uint64_t v6, v10, v11, v13, v16;
    struct s_140fbd490_0 *v9;
    struct s_142aa7020_0 *v12;
    int32_t v15;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1452e9060(33) == 0) {
        return;
    }
    if (v1 < *(uint32_u *)&g_147c31fc4) {
        return;
    }
    v2 = (struct s_144fe0ba0_0 *)sub_144f02de0(a1->f0x9c_32);
    v3 = 1;
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_144fe0ba0(v2, a2->f0x9c_32);
        }
    }
    if ((uint8_t)sub_140ad67e0(a1) == 0) {
        if ((uint8_t)sub_1450e52f0(*(uint64_u *)&g_14ab739c0, a2, 0, 0) == 0) {
            sub_1407d1e30(local_208);
            v4 = a1->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = v5->f0x8_32;
            v7 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v6) & 0x1ffff;
            *(uint32_u *)&local_208[56] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
            if (v3 != 0) {
                v8 = a2->f0x9c_32;
                v9 = (struct s_140fbd490_0 *)sub_144dd30d0(v8);
                v10 = sub_144f20050(v8);
                if (((v10 == 0) | (v9 == NULL)) == 0) {
                    if ((uint8_t)sub_14060de00(v10 + 24, a1, 1) == 0) {
                        v6 = __clobbered_r9;
                    } else {
                        *(uint32_u *)&local_e8[16] = 0xc803ae58;
                        if ((uint32_t)sub_140fbd490(v9, local_208) - 75 < 5) goto L_b16;
                        v6 = __clobbered_r9;
                    }
                }
            }
            local_20c = 0xc9bd66e8;
            sub_142d4d870(&local_20c, local_208, a1, (v6 & 0xffffffffffffff00) | 1, 0);
        L_b16:
            sub_1403c9020(local_e8);
            if (*(uint16_u *)&local_208[226] == 0) goto L_142d52ad0;
            v11 = *(uint64_u *)&local_208[216];
            if (v11 == 0) goto L_142d52ad0;
            sub_144d9c130(v11);
            goto L_142d52ad0;
        }
    }
    v12 = *(ptr_u *)&g_14ab739c0;
    sub_142aa81e0(local_208, a1, a2, v3);
    sub_142aa7020(v12, local_208);
L_142d52ad0:
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = *(uint32_u *)&g_14a94b4d0;
    v15 = *(uint32_u *)&g_14a94b4cc - v14;
    v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    *(uint32_u *)&g_147c31fc4 = v1 + v14 + f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff));
    return;
}
