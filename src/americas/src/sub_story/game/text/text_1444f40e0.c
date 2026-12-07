#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f40e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_143401800.h"
#include "americas/src/sub_story/game/audio/audio_1444192e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"

int8_t sub_1444f40e0(struct s_1444f40e0_0 *a1, void *a2, float a3)
{
    struct s_1444f40e0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (struct s_1444f40e0_32 *)sub_1451cc460(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_143401800(v1->f0xb8_64, &local_28);
            if ((uint8_t)v2 != 0) {
                v3 = v_fsub32x4(local_28, *(uint128_u *)a2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                v7 = as_f32(rsqrtss(as_u32(v6)));
                return a3 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
            }
        }
    }
    return 0;
}
