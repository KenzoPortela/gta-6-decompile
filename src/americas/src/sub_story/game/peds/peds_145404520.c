#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145404520.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

float sub_145404520(void)
{
    float v1;

    v1 = *(float_u *)&g_147ec85f4;
    return *(float_u *)&g_147ec8604 / f32_fma(v1, f32_fma(v1, 0.18797822f, -0.04979647f), 0.058359936f);
}
