#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a3b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14202a3b0(struct s_14202a3b0_0 *a1, uint32_t a2)
{
    struct s_14202a3b0_32 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14202a3b0_32 *)VCALL(a1, 2)(a1);
    if (v1 != NULL) {
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(local_38, *(uint128_u *)((void *)a1 + 16));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            v5 = a1->f0x58_32;
            if (v5 == v1->f0xa0_32) {
                a1->f0x11d_8 = 1;
                a1->f0x110_32 = a2;
                a1->f0x50_32 = a2;
                return 1;
            }
        }
    }
    return 0;
}
