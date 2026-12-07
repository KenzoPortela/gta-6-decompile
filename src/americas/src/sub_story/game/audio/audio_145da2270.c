#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145da2270.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

float sub_145da2270(struct s_145da2270_0 *a1, uint32_t a2, struct s_145da2270_2 *a3, uint16_t a4)
{
    struct s_145da2270_32 *v1;
    uint32_t v2;
    struct s_145da2270_33 *v3;
    float v4;
    uint128_t v5;
    struct s_145da2270_34 *v6;

    if (a3 != NULL) {
        if ((a3->f0x52_8 & 0x20) != 0) {
            return 0.0f;
        }
    }
    v1 = (struct s_145da2270_32 *)sub_144f1b9b0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x38_32;
        if ((v2 & 0x139c) != 0 && (v2 & 0x600) == 0) {
            return 0.0f;
        }
    }
    v3 = (struct s_145da2270_33 *)sub_144e63d10(a2);
    if (v3 == NULL) {
        if (a1 == NULL) {
            v4 = 1.0f;
            v5 = sub_1411736d0(a1, a2);
            return as_f32((uint32_t)v5) + v4;
        }
        v6 = (struct s_145da2270_34 *)sub_140048260(a1->f0x22c_32);
        if (v6 == NULL) {
            v4 = 1.0f;
            v5 = sub_1411736d0(a1, a2);
            return as_f32((uint32_t)v5) + v4;
        }
    } else {
        v6 = (struct s_145da2270_34 *)v3->f0x928_64;
    }
    v4 = v6->f0x28_f32;
    v5 = sub_1411736d0(a1, a2);
    return as_f32((uint32_t)v5) + v4;
}
