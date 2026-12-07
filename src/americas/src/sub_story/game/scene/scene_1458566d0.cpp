#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458566d0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14180ed30.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b3e7a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464d0130 *sub_1458566d0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464d0130 *v1;

    v1 = (struct class_1464d0130 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464d0130 *)(v1))->ctor(a2, a3);
    }
    return v1;
}
