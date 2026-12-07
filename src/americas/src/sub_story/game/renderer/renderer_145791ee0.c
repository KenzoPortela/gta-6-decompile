#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

float sub_145791ee0(struct class_1462e6510 *a1)
{
    uint128_t v1;
    uint8_t local_28[32];

    class_1462e6510__vf70(a1, local_28);
    v1 = v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
}
