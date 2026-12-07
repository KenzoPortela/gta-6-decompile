#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144fc3d80.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"

int8_t sub_144fc3d80(struct s_144fc3d80_0 *a1, struct s_144fc3d80_1 *a2)
{
    float v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a2->f0x88_f32 - a1->f0x8_f32;
    if (3.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        local_18 = *(uint128_t *)a1;
        v2 = sub_144ed86f0(a2, &local_18);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
