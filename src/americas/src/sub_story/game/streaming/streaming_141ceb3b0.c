#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"

int32_t sub_141ceb3b0(struct s_141ceb3b0_0 *a1, struct s_1450e1ce0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = sub_1450e1ce0(a1->f0x9c_32, a2, 1, 1, 0);
    if ((uint32_t)v2 != -1) {
        if ((uint8_t)sub_145304dc0(a1, (uint32_t)v2, 7) != 0) {
            return v1;
        }
    }
    sub_141ceb440(&local_28, a1->f0x38_64);
    v3 = local_28;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_14abbe1f8;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v5 * v5);
}
