#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_14062fb70(struct s_14062fc50_0 *a1, struct s_14062fb70_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_14062fb70_32 *v2;
    struct s_14152f9d0_0 *v4;
    uint64_t v5;
    struct s_14062fb70_33 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14062fb70_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            v3 = 0x124a2;
            sub_14062fc50(a1, v3, 1); return;
        }
    }
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        v3 = 0x124a2;
        sub_14062fc50(a1, v3, 1); return;
    }
    v4 = (struct s_14152f9d0_0 *)sub_144d9f7c0(v1);
    v5 = sub_144e58980(v1);
    if (v4 == NULL || v5 != 0) {
        v6 = v1;
    } else {
        if ((uint8_t)sub_144eea7a0(v4, 0) != 0) {
            v3 = 0x124a2;
            sub_14062fc50(a1, v3, 1); return;
        }
        v6 = a2->f0x9c_32;
    }
    v7 = (struct s_14062fb70_33 *)sub_144fa1860(v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_14501fb50(v7->f0xe40_64, v7->f0xe58_64) != 0) {
            v3 = 0x124a2;
            sub_14062fc50(a1, v3, 1); return;
        }
    }
    v3 = 0x24924;
    sub_14062fc50(a1, v3, 1); return;
}
