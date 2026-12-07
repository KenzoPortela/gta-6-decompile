#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ada0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14203ada0(uint32_t a1)
{
    struct s_14203ada0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14203ada0_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xe58_8 >> 7;
    }
    return v2;
}
