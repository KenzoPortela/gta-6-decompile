#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abf9e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/audio/audio_1454676b0.h"

void sub_140abf9e0(struct s_140abf9e0_0 *a1)
{
    struct s_140abf9e0_32 *v1;

    v1 = (struct s_140abf9e0_32 *)sub_144e98ab0(a1->f0x8_64);
    if (v1 != NULL) {
        if ((uint8_t)sub_1454676b0(v1->f0x12c_32, v1->f0x130_64) != 0) {
            sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 320), a1); return;
        }
    }
    return;
}
