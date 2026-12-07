#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ef4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14621b5e0::vf55(void *a2)
{
    struct s_1406033b0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1406033b0_0 *)this->vf61();
    if (v1 == NULL) {
        v2 = 19;
    } else if (v1 == a2) {
        v2 = 69;
    } else {
        v3 = sub_1406033b0(v1, sub_145245780(((struct class_14626b050 *)(this))));
        v2 = (uint8_t)v3 == 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 53;
    }
    return v2;
}
