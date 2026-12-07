#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_14000a6e0(struct s_14000a6e0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_14000a6e0_32 *v2;
    uint16_t v3;
    uint128_t v4, v5;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14000a6e0_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
            return 0;
        }
        if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            sub_144e40a00(sub_1450bb780(v1), &local_28);
            v4 = local_28;
            v5 = v_fmul32x4(v4, v4);
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
        }
    }
    if (sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1) != 0) {
        return 0;
    }
    return sub_144dc2120(a1->f0x9c_32);
}
