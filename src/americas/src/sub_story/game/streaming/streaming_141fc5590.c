#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5590.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int32_t sub_141fc5590(struct s_141fc5590_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t rsi;
    uint128_t v1, v3, v4, v5, v6;
    uint32_t v2;

    v1 = *(uint128_t *)a3;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x18_64 == a2 && a1->f0x20_32 != a4) {
        return v2;
    }
    if ((uint32_t)sub_144dc06d0(a1->f0x10_32, *(uint32_u *)&g_14a943768) >= 0x2710) {
        v3 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            return v2;
        }
        v4 = v_fsub32x4(v3, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return v2;
        }
    }
    return 0;
}
