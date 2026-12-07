#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_14038cef0(struct s_14038cef0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v6;
    uint64_t v4;
    float v5;

    if (a1->f0x1730_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x1684_32;
        if (v2 < 0 || v2 >= (int32_t)a1->f0x15f0_32) {
            v1 = 0;
        } else {
            v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 5712), *(uint128_u *)((void *)a1 + 5792));
            v4 = (int64_t)v2 * 160;
            v5 = *(float_u *)((void *)a1 + v4 + 140) * 0.5f;
            v6 = v_fmul32x4(v3, v3);
            v1 = v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    }
    return v1;
}
