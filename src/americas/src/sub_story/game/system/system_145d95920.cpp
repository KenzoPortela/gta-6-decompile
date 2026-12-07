#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d95920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_14650a3d0::vf11(struct s_140506590_37 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145d95920_32 *v3;
    uint8_t v4, v6;
    struct s_145d95920_34 *v5;
    uint128_t v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19;
    void *v10, *v13;
    uint8_t local_68[16];

    v1 = ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf11(a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if ((uint8_t)sub_140b89d40(a2) != 0) {
        v1 = 10;
    } else {
        if (a3 == NULL) {
            return 13;
        }
        if (this->f0x38_64 == 0) {
            return 13;
        }
        v2 = a2->f0x88_32;
        v3 = (struct s_145d95920_32 *)sub_144dd0bd0(v2);
        if (v3 != NULL) {
            if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                v4 = *(uint8_t *)(sub_144dd0bd0(v2) + 48);
                v5 = (struct s_145d95920_34 *)sub_144dd0bd0(v2);
                if (v4 == 2) {
                    if (sub_145234970(v5, 1, 0) != 0) {
                        return 16;
                    }
                    v6 = v5->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v6, v5->f0x9c_32, local_68) == 0) {
                        v7 = 0;
                    } else {
                        v7 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_68 << 4));
                    }
                    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.1f) {
                        return 12;
                    }
                } else if ((v5->f0x36_8 & 2) == 0) {
                    return 18;
                }
            }
        }
        v10 = ((char *)((void *)a2)) + 96;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v10)), local_68);
        v11 = *(uint128_t *)(this->f0x38_64 + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = ((char *)((void *)a2)) + 64;
        v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), *(uint128_u *)local_68), *(uint128_u *)v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            v1 = 1;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v10)), local_68);
            v16 = *(uint128_t *)(((char *)(a3)) + 112);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), *(uint128_u *)local_68), *(uint128_u *)v13), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v1 = (uint32_t)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) << 1;
        }
    }
    return v1;
}
