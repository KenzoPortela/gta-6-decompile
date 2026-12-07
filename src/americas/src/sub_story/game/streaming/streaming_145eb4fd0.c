#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eb4fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142552a90.h"

int8_t sub_145eb4fd0(struct s_1404bef30_1 *a1, struct s_142552a90_0 *a2, struct s_145eb4fd0_2 *a3)
{
    struct s_145eb4fd0_32 *v1;
    uint64_t v2;
    struct s_142551ab0_2 *v3;
    uint32_t v4;
    struct s_142552a90_1 *v5;
    struct s_141421c80_0 *v6;
    struct s_145eb4fd0_33 *v7, *v8, *v9;

    if ((int8_t)a3->f0x63_8 >= 0) {
        return 0;
    }
    v1 = (struct s_145eb4fd0_32 *)sub_14047cb00(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14047ccb0(v1);
    v3 = (struct s_142551ab0_2 *)sub_140081790((uint32_t)v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v1->f0x18_32;
    if (v4 == 0) {
        v5 = (struct s_142552a90_1 *)sub_1425522c0(a1, v3);
    } else {
        v6 = *(ptr_u *)&g_14aae38b8;
        if (v6 == NULL) {
            v7 = NULL;
            v5 = (struct s_142552a90_1 *)sub_1404beda0(a1, v7);
        } else {
            v8 = (struct s_145eb4fd0_33 *)sub_141421c80(v6, v4);
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = v8->f0x19_8 != 0 ? v8 : NULL;
            }
            v5 = (struct s_142552a90_1 *)sub_1404beda0(a1, v9);
        }
    }
    sub_142552a90(a2, v5);
    return 1;
}
