#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe96f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87b10.h"

int32_t sub_141fe96f0(struct s_141fe96f0_0 *a1, struct s_141fe96f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141fe96f0_32 *v2;
    uint8_t v3;
    void *v4, *v9;
    struct s_141fe96f0_33 *v5;
    uint128_t v6, v7, v8, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL || (a1->f0x30_8 == 1 && (a1->f0x96_16 & 0xf) == 5)) {
        return v1;
    }
    v2 = (struct s_141fe96f0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        a2->f0x20_64 = (uint64_t)a1;
        return 0;
    }
    v3 = a2->f0x2c_8;
    if (v3 == 1) {
        if ((v2->f0x52_8 & 1) != 0) {
            return v1;
        }
        v4 = (void *)sub_144e258f0(a1);
        if (v4 == NULL) {
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, &local_58);
            v5 = (struct s_141fe96f0_33 *)a2->f0x0_64;
            v6 = local_58;
            v7 = v_fmul32x4(v_fsub32x4(v6, *(uint128_u *)v5), (uint128_t)v5->f0x40_64);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return v1;
            }
            v8 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)v5 + 16), v6), *(uint128_u *)&v5->f0x40_64);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) goto L_b6;
            return v1;
        }
        if ((uint8_t)sub_144ed86d0(v4) == 0) goto L_b6;
        if (v3 != 0) {
            return v1;
        }
    } else {
        v9 = (void *)sub_144e258f0(a1);
        if (v9 == NULL) goto L_b6;
        if ((uint8_t)sub_144ed86d0(v9) == 0) goto L_b6;
    }
    if ((uint8_t)sub_144f87b10(a1->f0x9c_32) != 0) {
        local_68 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v10 = v_fsub32x4(*(uint128_t *)((void *)a2 + 16), local_48);
        v11 = v_fmul32x4(v10, v10);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > a2->f0x28_f32) {
            return v1;
        }
    }
L_b6:
    if ((v2->f0x9b_8 & 8) != 0 || ((uint32_t)v2->f0x50_16 & 0x8001) != 0) {
        return v1;
    }
    a2->f0x20_64 = (uint64_t)a1;
    return 0;
}
