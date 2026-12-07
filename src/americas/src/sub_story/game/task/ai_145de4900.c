#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145de4900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/peds/peds_143016790.h"
#include "americas/src/sub_story/game/task/ai_14373b720.h"
#include "americas/src/sub_story/game/peds/peds_1440b3080.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1459252f0.h"

int8_t sub_145de4900(struct s_145de4900_0 *a1, struct s_145de4900_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_145de4900_32 *v2;
    int32_t v3;
    uint64_t v4, v9;
    void *v6;
    struct s_145de4900_33 *v8;
    struct s_145de4900_34 *v10;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fd55e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_145de4900_32 *)sub_1450da490(v1);
    if (v2 != NULL) {
        v3 = v2->f0x1238_32;
        if (v3 >= 0) {
            v4 = sub_144dc06c0((uint32_t)v3);
            if ((uint32_t)v4 < *(uint32_u *)&g_1499f7530) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1440b3080(a1, a2) != 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (void *)sub_144fc0fb0(a2->f0x30_8, v5);
    if (v6 == a1) {
        v6 = (void *)sub_1459252f0(v5, a1);
        v7 = a2->f0x9c_32;
    } else {
        v7 = v5;
    }
    v8 = (struct s_145de4900_33 *)sub_144fa4e80(v7);
    if (v8 != NULL) {
        v9 = sub_144dd0bd0(v8->f0x438_32);
        if (v9 != 0) {
            sub_143016790(a2, a1, v6, v9);
            return 1;
        }
    }
    v10 = (struct s_145de4900_34 *)sub_144fa4a90(v7);
    if (v10 == NULL) {
        v9 = 0;
        sub_143016790(a2, a1, v6, v9);
        return 1;
    }
    v9 = sub_140b961e0(v10->f0x1a0_32);
    sub_143016790(a2, a1, v6, v9);
    return 1;
}
