#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff4e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_141fff4e0(struct s_141fff4e0_0 *a1)
{
    struct s_141fff4e0_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_18, a1->f0x8_32, 1);
        v1 = (struct s_141fff4e0_32 *)local_18;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
    }
    return;
}
