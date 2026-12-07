#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

int8_t sub_140319fd0(struct s_140319fd0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_140319fd0_32 *v3;
    bool v4, v7;
    struct s_145270d90_0 *v5;
    uint64_t v6, v9, v10, v12, v13;
    uint8_t v8, v11;
    uint128_t v14, v15, v16, v17, v18, v19, v21;
    float v20;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140319fd0_32 *)sub_144dd7510(v2);
    v4 = v3 != NULL;
    if (v4) {
        v5 = (struct s_145270d90_0 *)sub_144eb3780(v3->f0x9c_32);
    } else {
        v5 = NULL;
    }
    v6 = sub_144f3aef0(v2);
    v7 = v6 == 0;
    if (v7) {
        v8 = 1;
    } else {
        v8 = (uint32_t)sub_1450e52e0(v6 + 16, 54) == 0;
    }
    if (v4) {
        v9 = sub_140083460(v3);
        if (v5 != NULL) {
            if ((uint8_t)v9 != 0) {
                v10 = sub_145270d90(v5, 0);
                v11 = (int32_t)v10 > 0;
                if ((v8 & v11) != 0) {
                    v12 = (v10 & 0xffffffffffffff00) | v11;
                    return 1;
                }
            }
        }
    }
    v12 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, __noarg);
    if ((uint8_t)v12 == 0) {
        if (!v7) {
            v13 = sub_1450e52e0(v6 + 16, 64);
            v12 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 64);
            if ((uint32_t)v12 < *(uint32_u *)&g_14a94b4c0) {
                return 0;
            }
        }
        v14 = *(uint128_t *)(v1 + 112);
        v15 = *(uint128_t *)((void *)a1 + 112);
        v16 = v_shuffle32x4(v_fsub32x4(v15, v14), v_sub16x8(v15, v14), 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = *(float_u *)&g_14a94b63c;
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
            return 1;
        }
    }
    return 0;
}
