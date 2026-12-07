#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce38a0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

int32_t sub_143ce38a0(struct s_143ce38a0_0 *a1, struct s_143ce38a0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x8_f32;
    v2 = a2->f0x8_f32;
    return !(v2 > v1) ? (uint32_t)(v1 > v2) : 0xffffffff;
}
