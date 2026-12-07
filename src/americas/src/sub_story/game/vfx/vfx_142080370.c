#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142080370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"

void sub_142080370(void *a1, struct s_144ef6160_0 *a2)
{
    struct s_140f4bc40_0 *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return;
    }
    *(uint8_t *)a1 = *(uint8_t *)a1 & 0xf7;
    v1 = (struct s_140f4bc40_0 *)sub_1454b91b0(a2, 5);
    if (v1 != NULL) {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = v_fsub32x4(*(uint128_t *)((void *)v1 + 0x2ad0), local_48);
        v3 = v_fmul32x4(v2, v2);
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v1,   &v4);
        if (as_f32((uint32_t)v4) * as_f32((uint32_t)v4) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            v5 = v_shuffle64x2(v2, v2, 1, 2);
            if (3.0f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
                *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
            }
        }
    }
    return;
}
