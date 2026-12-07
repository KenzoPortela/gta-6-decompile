#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14379fff0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_14379fff0(struct s_14379fff0_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x8_32 & 0xfffffbce) + 1;
    a1->f0x8_32 = v1;
    return v1;
}
