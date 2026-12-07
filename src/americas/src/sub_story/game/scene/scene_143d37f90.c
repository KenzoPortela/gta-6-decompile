#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d37f90.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"

void sub_143d37f90(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)sub_1406d1ee0(a1)) * 0.6666667f, 1.0f));
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}
