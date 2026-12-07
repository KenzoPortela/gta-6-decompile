#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/peds/peds_142dc4fa0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"

void sub_14156dcf0(struct s_14156dcf0_0 *a1, uint32_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    uint8_t v1, v8;
    uint32_t v2, v5, v7;
    struct s_14156dcf0_0 *v3;
    struct s_144fe0ba0_0 *v4;
    uint64_t v6, v9;
    struct s_14156dcf0_32 *v10;
    int32_t v11;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144fd55e0(v2) == 0) {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (((v3 == a1) | (v3 == NULL)) != 0) {
            return;
        }
        v4 = (struct s_144fe0ba0_0 *)sub_144f02de0(v2);
        if (v4 == NULL) {
            return;
        }
        v5 = v3->f0x9c_32;
        if ((uint8_t)sub_144fe0ba0(v4, v5) == 0) {
            return;
        }
        if ((uint8_t)sub_144fd55e0(v5) == 0) {
            return;
        }
        v6 = sub_141f6cba0(v3);
        a1 = v3;
        v7 = (uint8_t)v6 == 0 ? a2 : (a3 == 0 ? a2 : 3);
        v8 = v6;
    } else {
        v9 = sub_141f6cba0(a1);
        v7 = (uint8_t)v9 == 0 ? a2 : (a3 == 0 ? a2 : 3);
        if (v1 != 0) {
            sub_142dc4fa0(a1, a4, v7, a3); return;
        }
        v8 = v9;
    }
    v10 = (struct s_14156dcf0_32 *)sub_1402eb370(a1, 0);
    if (v10 == NULL) {
        sub_142dc4fa0(a1, a4, v7, a3); return;
    }
    v11 = (uint8_t)sub_140f4c660(v10->f0x2ab8_64) != 0 ? v7 : (v8 != 0 ? v7 : (a3 != 0 ? v7 : 2));
    v7 = (int32_t)v7 > 2 ? (uint32_t)v11 : v7;
    sub_142dc4fa0(a1, a4, v7, a3); return;
}
