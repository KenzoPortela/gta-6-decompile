#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/peds/peds_142069000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int32_t sub_14399b9b0(uint64_t a1, struct s_14399b9b0_1 *a2)
{
    uint32_t v1, v3, v6, v10, v13, v14;
    uint64_t v2, v11;
    void *v4, *v5;
    struct s_14399b9b0_32 *v7;
    struct s_14399b9b0_33 *v8;
    struct s_14399b9b0_35 *v9;
    struct s_14399b9b0_36 *v12;
    struct s_144ef62d0_0 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_145226d60(v1) == 0) {
            return 0;
        }
    }
    v2 = sub_142069000(a1, a2);
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (void *)(a1 & 0xfffffffffffffff0);
    v5 = v4 + 156;
    v6 = *(uint32_u *)v5;
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        return 0;
    }
    v7 = (struct s_14399b9b0_32 *)sub_144da10f0(v6);
    if (v7 != NULL) {
        v8 = (struct s_14399b9b0_33 *)sub_144f3ea40(v7->f0x650_64, 76);
        if (v8 != NULL) {
            if (sub_140bde960(*(uint32_u *)(v8->f0x10_64 + 156)) == (uint64_t)a2) {
                return v3;
            }
        }
        if ((uint8_t)sub_1401e7170(v4, a2) != 0) {
            return v3;
        }
        v9 = (struct s_14399b9b0_35 *)sub_144f3ea40(v7->f0x650_64, 82);
        if (v9 != NULL) {
            v10 = v9->f0x450_32;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                }
            }
            if (v11 == (uint64_t)a2) {
                return v3;
            }
        }
    }
    v15 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)v5);
    if (v15 != NULL) {
        if ((uint8_t)sub_144ef62d0(v15, 0) != 0) {
            v16 = *(uint128_t *)(v4 + 112);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = *(uint128_t *)((void *)a2 + 112);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v19, v19, 1, 3), v_fneg32x4(v18)));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                return v3;
            }
        }
    }
    return 0;
}
