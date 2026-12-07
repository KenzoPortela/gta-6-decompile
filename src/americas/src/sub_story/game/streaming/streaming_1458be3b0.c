#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458be3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/camera/camera_141c97670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"

void sub_1458be3b0(struct s_1458be3b0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1458be3b0_32 *v2;
    struct s_141c97ac0_0 *v4;

    if (a1 == NULL) {
        return;
    }
    sub_141bd5170(sub_144e726b0(a1->f0x9c_32));
    v1 = a1->f0x9c_32;
    v2 = (struct s_1458be3b0_32 *)sub_14528ee90(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1458be430(v2->f0x238_32, v2->f0x240_64);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141c97ac0_0 *)sub_144dd1230(v3);
    if (v4 != NULL) {
        sub_14523a860(v4);
        sub_141c97ac0(v4); return;
    }
    return;
}

void sub_1458be430(int32_t a1, void *a2)
{
    if (a2 != NULL) {
        if (a1 >= 1) {
            memset(a2, 0, (uint64_t)(uint32_t)a1 << 2); return;
        }
    }
    return;
}
