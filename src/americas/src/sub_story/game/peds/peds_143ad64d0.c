#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad64d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"

void sub_143ad64d0(void *a1, struct s_143ad64d0_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5;
    uint32_t local_2c;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v1, a2->f0x9c_32, &local_2c) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_2c << 4));
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.010404f) {
        v5 = *(uint32_u *)&g_14abbef4c;
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2);
    }
    return;
}
