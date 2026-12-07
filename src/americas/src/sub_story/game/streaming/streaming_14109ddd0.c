#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ddd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14109dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void sub_14109ddd0(struct s_14109ddd0_0 *a1, struct s_144ef6160_0 *a2)
{
    struct s_14109ddd0_0 *v1;
    struct s_14109ddd0_32 *v2;
    uint64_t v3, v6, v7, v8, v12;
    uint32_t v4, v11;
    struct s_14109ddd0_33 *v5;
    uint8_t v9;
    struct s_14109ddd0_34 *v10;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        v1 = (struct s_14109ddd0_0 *)sub_14109dfe0(a1);
        if (v1 == NULL) {
            return;
        }
    } else {
        v1 = a1;
    }
    v2 = (struct s_14109ddd0_32 *)sub_14109dfe0(v1);
    v3 = sub_144f68b80(v1->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(v3 + (uint64_t)((uint8_t)sub_144ef6160(a2) ^ 1) * 480 + 0x56f0);
    v5 = (struct s_14109ddd0_33 *)sub_1452fb8a0(v4, 0);
    if (v5 == NULL || v5->f0xb22c_32 <= 1) {
        return;
    }
    if (30.0f >= v5->f0xacc0_f32) {
        return;
    }
    if ((uint8_t)sub_140518ca0() == 0) {
        return;
    }
    if ((uint8_t)sub_142d49d70() == 0) {
        return;
    }
    v6 = sub_145234a80(a1, 0, 0);
    if (v2 == NULL || v6 == 0) {
        return;
    }
    if ((uint8_t)sub_145226d60(v2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_142d493c0(0xa0c6bdeb) >= 4) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        if ((float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f >= 0.05f) {
            return;
        }
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32084) == 0) {
        return;
    }
    sub_1407d1e30(local_1f8);
    v9 = v1->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xa0c6bdeb;
    if ((uint8_t)sub_141774370(v2, local_1f8, 0)   != 0) {
        sub_141774140(&g_147c32084, *(uint32_u *)&g_14a94b234, *(uint32_u *)&g_14a94af58);
        sub_142d494b0(*(uint32_u *)&local_d8[16]);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return;
    }
    v12 = *(uint64_u *)&local_1f8[216];
    if (v12 == 0) {
        return;
    }
    sub_144d9c130(v12);
    return;
}
