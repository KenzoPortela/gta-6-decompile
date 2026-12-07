#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140537320.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/scene/scene_14179e640.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/audio/audio_144853cc0.h"
#include "americas/src/sub_story/game/audio/audio_144854d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"

uint64_t sub_1414ea9b0(struct s_1414ea9b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v8, v9, v10, v16;
    void *v2, *v3, *v6;
    struct s_144853cc0_0 *v4;
    struct s_1414ea9b0_32 *v5;
    int32_t v7;
    struct s_145eb1860_0 *v11;
    struct s_1414ea9b0_33 *v12;
    struct s_144dd3550_0 *v13;
    struct s_1414ea9b0_34 *v14;
    uint8_t v15;
    uint8_t local_38[16];

    sub_140004b40(&g_149e68a20);
    v1 = 224;
    do {
        v2 = (void *)a1 + v1;
        v3 = v2 - 8;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_144853cc0(v4, a2);
            *(uint64_u *)v3 = 0;
        }
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            sub_140537320(v5->f0xc_32);
            *(uint64_u *)v2 = 0;
        }
        v1 = v1 + 16;
    } while (v1 != 480);
    sub_14179e640(a1, 0);
    v6 = (void *)a1->f0x380_64;
    if (v6 != NULL) {
        *(uint64_u *)v6 = 0;
        a1->f0x380_64 = 0;
    }
    a1->f0x388_64 = 0;
    v7 = a1->f0x358_32;
    if (v7 != 0) {
        v8 = (int64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = (uint64_t)a1 + v9 + 728;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_145eb1860(v11, a2);
                *(uint64_u *)v10 = 0;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v12 = (struct s_1414ea9b0_33 *)a1->f0x370_64;
    if (v12 != NULL) {
        if ((uint32_t)sub_144e66270(v12->f0x9_32) != 0) {
            v13 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            sub_144dd3330(*(uint32_u *)(a1->f0x370_64 + 9), local_38);
            v14 = (struct s_1414ea9b0_34 *)sub_144dd3550(v13, *(uint32_u *)local_38, 3);
            if (v14 != NULL) {
                v15 = v14->f0x12_8;
                if (v15 != 0) {
                    if (sub_144854d50((void *)v14 + 19, v15) == 0) {
                        *(uint128_t *)local_38 = 0;
                        sub_1414a5530(*(uint32_u *)(a1->f0x370_64 + 9), 0, local_38, 0xffffffff);
                        sub_1407b0760(local_38);
                        v16 = *(uint64_u *)&local_38[8];
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    }
                }
            }
        }
    }
    a1->f0x3b8_8 = 0;
    return sub_144d9dab0(&g_149e68a20);
}
