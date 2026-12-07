#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32cf0.h"
#include "americas/src/sub_story/game/scene/scene_141856610.h"

void sub_145f32cf0(struct s_145f32cf0_0 *a1, float a2)
{
    float v1;

    v1 = f32_min_x86(f32_max_x86(a2, 0.1f), 1.0f);
    a1->f0xb4_f32 = v1;
    a1->f0xb8_f32 = f32_max_x86(a1->f0xb8_f32, v1);
    return;
}
