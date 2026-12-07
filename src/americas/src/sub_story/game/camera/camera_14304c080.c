#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304c080.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_14304c080(struct class_1462e6510 *a1)
{
    uint128_t v1, v2;
    uint8_t local_28[20];

    class_1462e6510__vf70(a1, local_28);
    v1 = v_shuffle32x4(*(uint128_t *)local_28, (uint128_t)*(uint32_u *)&local_28[16], 0, 4, -1, -1);
    v2 = v_fmax_x86_32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    return as_f32((uint32_t)v2) > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
}
