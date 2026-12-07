#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aec710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"

void sub_142aec710(struct s_144fd5630_0 *a1, struct s_1402096b0_0 *a2, int32_t a3)
{
    sub_144fd5630(a1, a2, (uint32_t)a3, 1, 1);
    sub_145bb3250((void *)a1 + 96, a2, (uint32_t)a3, __noarg); return;
}

void sub_142aec750(struct s_144fd5630_0 *a1, struct s_14037d730_1 *a2, int32_t a3)
{
    struct s_144fd5630_1 *v1;

    sub_14037d730((void *)a1 + 96, a2, (uint32_t)a3);
    v1 = (struct s_144fd5630_1 *)sub_145234970(a2, 0, 0);
    if (v1 != NULL) {
        sub_144fd5630(a1, v1, (uint32_t)a3, 1, 1);
    }
    return;
}

void sub_142aec7a0(struct s_142aec7a0_0 *a1, struct s_142aec7a0_1 *a2, uint8_t a3, uint8_t a4)
{
    int64_t v1;
    uint8_t v2;

    if (!(a3 == 0)) {
        a1->f0xa8_8 = 1;
        v1 = 0;
    } else {
        if (a4 == 0) {
            return;
        }
        v1 = 1;
    }
    v2 = a2->f0x30_8;
    if (__builtin_expect(!!(v2 == 2), 1)) {
        sub_142aec750(a1, a2, v1); return;
    }
    if (v2 == 3) {
        sub_142aec710(a1, a2, v1); return;
    }
    return;
}
