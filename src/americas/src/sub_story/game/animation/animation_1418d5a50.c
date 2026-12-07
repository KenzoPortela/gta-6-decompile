#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

int32_t sub_1418d5a50(struct s_1418d5a50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v10, v12, v13;
    uint16_t v4;
    struct s_1418d5a50_32 *v5, *v7;
    uint64_t v6, v8;
    void *v9;
    struct s_1418d5a50_33 *v11;
    struct s_1418d5a50_34 *v14;
    struct s_1452feca0_0 *v15;
    struct s_1418d5a50_35 *v16;
    uint32_t local_114;
    uint8_t local_110[208];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        if ((uint8_t)sub_145226d60(v1) == 0) {
            return 0;
        }
    }
    v2 = a2 == -1 ? 0 : a2;
    sub_14093e180(&local_114, a1, v2);
    v3 = local_114;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint16_u *)&g_14ab72ec0;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab72eb8;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v3 ? v8 : ~v8 + v6;
        v7 = (struct s_1418d5a50_32 *)(v10 < v3 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 4) || v7->f0x0_32 != v3) {
        return 0;
    }
    v11 = (struct s_1418d5a50_33 *)v7->f0x8_64;
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec90(v11->f0x48_32) == 0) {
        return 0;
    }
    sub_140a2ef30(local_110, a1, v11);
    *(uint32_u *)&local_110[192] = 3;
    *(uint8_t *)&local_110[204] = a3;
    *(uint8_t *)&local_110[207] = 1;
    *(uint16_u *)&local_110[202] = 257;
    v12 = a1->f0x9c_32;
    if ((uint8_t)sub_1452dd5f0(v12, 0) == 0) {
        v13 = (uint32_t)sub_1418d5c10(local_110);
        return v13;
    }
    *(uint8_t *)&local_110[201] = 1;
    v14 = (struct s_1418d5a50_34 *)sub_144f3e9a0(v12, 0, 0xffffffff);
    if (v14 == NULL) {
        v13 = (uint32_t)sub_1418d5c10(local_110);
        return v13;
    }
    v15 = (struct s_1452feca0_0 *)v14->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v14->f0xd0_32, v15, 0) != 0) {
        v16 = (struct s_1418d5a50_35 *)sub_1409cc960(v15, v14->f0x3f0_64);
        if (v16 != NULL) {
            if (v16->f0x290_32 == v2) {
                return 1;
            }
        }
        *(uint64_u *)&local_110[160] = sub_140a09cc0(v14->f0x138_64, v14->f0x140_16);
    }
    v13 = (uint32_t)sub_1418d5c10(local_110);
    return v13;
}
