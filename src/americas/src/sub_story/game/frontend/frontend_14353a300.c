#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a300.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_14353a300(struct s_14353a300_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    float v2, v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x107_8 == 1) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0xe8_8 != 0) {
            return v1;
        }
        v2 = a1->f0x40_f32;
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v2 + 2.5f;
        v4 = v_fsub32x4(local_38, *(uint128_u *)((void *)a1 + 32));
        v5 = v_fmul32x4(v4, v4);
        if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return v1;
        }
    }
    return 0;
}
