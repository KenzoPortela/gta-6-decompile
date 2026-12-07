#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/peds/peds_14399a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_143450780(struct s_143450780_0 *a1, struct s_143450780_1 *a2)
{
    uint32_t v1, v4, v6, v8, v11, v12;
    struct s_140fbd490_0 *v2;
    void *v3;
    uint64_t v5, v13;
    struct s_143450780_32 *v7;
    uint8_t v9;
    struct s_143450780_33 *v10;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fbd490_0 *)sub_144dd30d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_145009180(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452ec100(v3, 1) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144f01400(v4);
    if (v5 == 0) {
        v6 = v4;
    } else {
        sub_140133280(local_1f8, 1, 1);
        v7 = (struct s_143450780_32 *)sub_144f01450(v5 + 16);
        if (v7 != NULL) {
            if (sub_14546afb0(v7->f0xfd8_64) != 0) {
                sub_140133500(*(uint8_t *)local_1f8, *(uint8_t *)&local_1f8[1]);
                return 0;
            }
        }
        sub_140133500(*(uint8_t *)local_1f8, *(uint8_t *)&local_1f8[1]);
        v6 = a1->f0x9c_32;
    }
    local_1fc = (uint8_t)sub_142023690(v6) != 0 ? (uint32_t)0x8df15f8f : 0x5826c8e7;
    sub_1407d1e30(local_1f8);
    if (a2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = a2->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v8;
    v12 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14399a740(v2, &local_1fc, local_1f8) - 75 < 5);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return v12;
    }
    v13 = *(uint64_u *)&local_1f8[216];
    if (v13 == 0) {
        return v12;
    }
    sub_144d9c130(v13);
    return v12;
}
