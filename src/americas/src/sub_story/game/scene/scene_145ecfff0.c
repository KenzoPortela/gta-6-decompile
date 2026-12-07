#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecfff0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/animation/animation_142f1c5b0.h"

int32_t sub_145ecfff0(struct s_145ecfff0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x15_8 = 1;
    }
    v1 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x8_32 = v1;
    return v1;
}
