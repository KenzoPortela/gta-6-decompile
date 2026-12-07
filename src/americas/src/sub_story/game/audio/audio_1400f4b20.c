#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_144f28a50.h"

float sub_1400f4b20(struct s_144f28a50_0 *a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_14a95de68;
    v2 = as_f32((uint32_t)sub_144f28a50(a1, 1)) * v1;
    return v2;
}
