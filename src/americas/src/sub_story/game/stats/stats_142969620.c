#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142969620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/peds/peds_140ddff70.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb78f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"

void sub_142969620(struct s_142969620_0 *a1, uint128_t a2)
{
    float v1;
    void *v2, *v3, *v6;
    struct s_142969620_32 *v4;
    uint32_t v5;
    uint64_t v7, v9, v12;
    uint128_t v8;
    struct s_142969620_33 *v10;
    uint8_t v11;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = as_f32((uint32_t)a2) + a1->f0x3c0_f32;
    a1->f0x3c0_f32 = v1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = (struct s_142969620_32 *)sub_1450a16e0(*(uint32_u *)v3);
    if (__builtin_expect(!!(v4->f0x2f0_8 == 0), 0)) {
        v5 = v4->f0x154_32;
        if (v5 == 0) goto L_142969682;
        v6 = (void *)v4->f0x300_64;
        v7 = 0;
        while (*(uint8_t *)(v6 + v7) == 0) {
            v7 = v7 + 1;
            if (v5 == v7) goto L_142969682;
        }
    }
    if (2.0f > v1) {
        return;
    }
L_142969682:
    local_68 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_68, local_58);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_58, 1,   &v8);
    a1->f0x3c0_32 = 0;
    sub_141fb7a50(a1);
    a1->f0x72_8 = 0;
    local_6c = 0;
    v9 = sub_140ddff70(v2, &local_6c);
    v10 = (struct s_142969620_33 *)sub_144e63d10(*(uint32_u *)v3);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (v10->f0x234_8 & 0x40) >> 6;
    }
    v12 = sub_145347f80(v2, 0);
    sub_140fb1160(a1, (uint8_t)v12, (uint8_t)v9, local_6c, (uint32_t)a2, (uint32_t)v8);
    a1->f0x11c_32 = -(int32_t)(*(uint64_u *)&g_14ab56e38 != (uint64_t)v2);
    sub_14105c410(a1, a1->f0x121_8, (uint32_t)v9, (uint8_t)v12);
    a1->f0x2ac_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v9 != 0) {
        sub_1429697f0(a1, v11);
    }
    sub_1404e1ec0(a1, a2);
    sub_1406e8550(a1, v8, a2, a1->f0x36c_8);
    a1->f0x36c_8 = 0;
    sub_141fb78f0(a1, v8, a2);
    sub_141fb7cc0(a1);
    return;
}

void sub_1429697f0(struct s_1429697f0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        a1->f0x90_64 = 0x3f8000003f800000;
    }
    return;
}
