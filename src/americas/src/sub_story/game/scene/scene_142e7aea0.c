#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7aea0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/scene/scene_142e7b160.h"
#include "americas/src/sub_story/game/scene/scene_142e7b170.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1c0.h"
#include "americas/src/sub_story/game/scene/scene_142e7b1e0.h"

int32_t sub_142e7aea0(uint32_t a1, struct s_142e7aea0_1 *a2, void *a3)
{
    uint64_t v1, v7;
    bool v2;
    uint32_t v3, v4, v8;
    struct s_141c86590_16 *v5;
    struct s_141c86590_16 *v6;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = sub_1412ec210();
    v2 = a1 == 0;
    v3 = v2 ? (uint32_t)0x5d669e31 : 0xc1ad773f;
    v4 = v2 ? (uint32_t)0xbcd4d5c6 : 0xd70be03b;
    local_ac = (uint32_t)sub_141704e20();
    *(ptr_u *)local_60 = &local_a8;
    *(ptr_u *)&local_60[8] = (void *)sub_142e7b160;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v5 = (struct s_141c86590_16 *)sub_141c86590(local_60, v4, 0);
    sub_1413ec8b0(a3, 1);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(122, 1, 0);
    local_a8 = (uint64_t)a2;
    *(ptr_u *)local_80 = &local_a8;
    *(ptr_u *)&local_80[8] = (void *)sub_142e7b170;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_80, v3, 0);
    v7 = a2->f0x40_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a2->f0x30_64 = (uint64_t)sub_142e7b1c0;
    a2->f0x38_64 = (uint64_t)sub_1422b2820;
    v8 = v2 ? (uint32_t)0xa024c141 : 0x50766636;
    a2->f0x40_64 = (uint64_t)sub_140004380;
    a2->f0xa8_64 = v1;
    a2->f0xb0_64 = (uint64_t)v6;
    sub_1413ec8b0(v5, 1);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(44, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(194, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(196, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    *(ptr_u *)local_a0 = &local_a8;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e7b1e0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, v8, 0);
    sub_1413ec8b0(v6, 1);
    return local_ac;
}
