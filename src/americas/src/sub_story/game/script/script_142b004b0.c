#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b004b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/animation/animation_141db7310.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_142b004b0(void *a1)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5;
    struct s_142b004b0_32 *v2;
    struct s_142b004b0_33 *v6;
    uint128_t local_48;
    uint128_t local_38;

    if ((*(uint8_t *)&g_14a922e80 & 1) == 0) {
        return 0;
    }
    v1 = *(uint128_t *)&g_14a922e90;
    if (*(uint32_u *)&g_14a922e74 == 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_48 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(local_38, v1);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                *(uint8_t *)&g_14a922e80 = 0;
                return 0;
            }
            v6 = (struct s_142b004b0_33 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v6 != NULL && v6->f0x1d14_8 == 1) {
                *(uint8_t *)&g_14a922e80 = 0;
                return 0;
            }
        }
        rax = sub_144dc06d0(*(uint32_u *)&g_14a922ea4, *(uint32_u *)&g_14a943768);
        if ((uint32_t)rax > 0xea5f) {
            *(uint8_t *)&g_14a922e80 = 0;
            return 0;
        }
        *(uint128_t *)a1 = v1;
    } else {
        *(uint128_t *)a1 = v1;
    }
    return 1;
}
