#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143774350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"

int8_t sub_143774350(struct s_143774350_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5;

    v1 = a1->f0x3a0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 4;
    v3 = 0;
    for (;;) {
        v4 = *(uint128_t *)((void *)a1 + v3 + 896);
        if ((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v5 = v_fcmp_ugt32x4(0, v_fsub32x4(v_shuffle64x2(v4, v4, 1, 2), v4)), (v_shuffle32x4(v5, v5, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0)) break;
        v3 = v3 + 16;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}
