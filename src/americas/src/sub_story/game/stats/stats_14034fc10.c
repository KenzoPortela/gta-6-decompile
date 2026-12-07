#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086020.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t sub_14034fc10(struct s_14034fc10_0 *a1, struct s_14034fc10_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2;
    uint8_t v3;
    struct s_14034fc10_1 *v4;
    struct s_144ffa120_0 *v5;
    struct s_14034fc10_32 *v6;

    v1 = sub_144fcdf30(a1);
    if (((v1 == 0) & ((uint8_t)sub_144ef6160(a1) ^ 1)) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if (sub_144dd7510(v2) == 0) {
        return 0;
    }
    v3 = a2->f0x30_8;
    if (v3 != 3) {
        v4 = v3 == 2 ? a2 : NULL;
    } else {
        v4 = (struct s_14034fc10_1 *)sub_144dd7510(a2->f0x9c_32);
    }
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140086020(v4) != 0) {
        v5 = (struct s_144ffa120_0 *)sub_144f20050(v2);
        if (v5 != NULL) {
            v6 = (struct s_14034fc10_32 *)sub_144ffa120(v5, v4);
            if (v6 != NULL) {
                v7 = sub_144fd5390(v6->f0x50_32);
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
