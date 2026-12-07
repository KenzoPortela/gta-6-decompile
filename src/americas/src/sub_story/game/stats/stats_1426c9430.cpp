#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c9430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/streaming/streaming_142d57890.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

int32_t class_1462638b0::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    struct s_140189280_0 *v2;
    struct s_142d57890_1 *v3;
    uint64_t v4;
    struct s_1452b35c0_0 *v5;
    struct s_1426c9430_32 *v6;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_144e725b0(v1) != 0) {
            v2 = (struct s_140189280_0 *)sub_144f02de0(v1);
            if (v2 != NULL) {
                v3 = (struct s_142d57890_1 *)sub_140189280(v2);
                if ((((void *)v3 == a2) | (v3 == NULL)) == 0) {
                    sub_142d57890(a2, v3);
                }
            }
        }
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return 7;
    }
    v4 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    if (v4 != 0) {
        v5 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_1426c9430_32 *)sub_1452b35c0(v5, ((void *)(v4)));
            if (v6 != NULL) {
                v6->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return 7;
}
