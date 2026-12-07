#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_142134170(struct s_142134170_0 *a1, void *a2)
{
    struct s_142134170_32 *v1;
    uint128_t v2, v3, v4, v5, v12, v13;
    struct s_142134170_33 *v6;
    struct s_142134170_34 *v7;
    int32_t v8;
    uint64_t v9, v10, v11;
    bool v14;
    uint128_t local_48;

    v1 = (struct s_142134170_32 *)a1->f0x20_64;
    if (v1 != NULL && (int32_t)v1->f0x410_32 < 0) {
        return 0;
    }
    VCALL(a1, 138)(a1, &local_48, 0);
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(local_48, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 400.0f) {
        return 0;
    }
    v6 = (struct s_142134170_33 *)sub_144eb3750(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142134170_34 *)sub_144fdf400(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x5de0_32;
    if (v8 <= 0) {
        return 0;
    }
    v9 = (int64_t)v8 * 48 - 48;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = v_fsub32x4(*(uint128_t *)((void *)v7 + v10 + 0x5d30), v2);
        v13 = v_fmul32x4(v12, v12);
        v14 = 100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v14;
        if (v14) {
            return v11;
        }
        if (v9 != v10) {
            v10 = v10 + 48;
        } else {
            break;
        }
    }
    return v11;
}
