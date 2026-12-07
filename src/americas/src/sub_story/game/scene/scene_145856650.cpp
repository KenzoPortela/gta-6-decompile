#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145856650.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14180ed30.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141b3e740.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464cb930 *sub_145856650(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464cb930 *v1;

    v1 = (struct class_1464cb930 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464cb930 *)(v1))->ctor_2(a2, a3);
    }
    return v1;
}
