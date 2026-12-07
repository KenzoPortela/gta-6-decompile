#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d316e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1463753f0__vf38(uint64_t a1, struct s_142d316e0_1 *a2)
{
    uint64_t rsi;
    struct s_142d316e0_32 *v1;
    uint32_t v2;
    struct s_142d316e0_33 *v3;
    struct s_142d316e0_34 *v4;
    struct s_142d316e0_35 *v5;
    struct s_142d316e0_36 *v6;

    v1 = (struct s_142d316e0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (struct s_142d316e0_33 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 224, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142d316e0_34 *)v3->f0x1b0_64;
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_142d316e0_35 *)sub_144efb210(v4->f0x9c_32);
    if (v5 == NULL) {
        return v2;
    }
    v6 = (struct s_142d316e0_36 *)sub_1406e5ea0(v5->f0xf0_64, v5->f0xf8_16, v4, 0);
    if (v6 == NULL) {
        return v2;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)((v6->f0x18_8 & 1) == 0);
}
