#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t sub_141ff3560(struct s_141ff3560_0 *a1, void *a2)
{
    uint32_t v1, v7;
    struct s_145234b10_0 *v2;
    struct s_1416a25d0_1 *v3;
    uint8_t v4;
    struct s_141ff3560_32 *v5;
    struct s_141ff3560_33 *v6;
    void *v8;
    uint64_t v9;
    uint128_t v10, v11, v12, v13, v14;
    float v15, v16, v17;
    uint128_t local_48;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_145234b10_0 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1416a25d0_1 *)sub_145234b10(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_141ff3560_32 *)sub_144da10f0(v1);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = (struct s_141ff3560_33 *)sub_144f3ea40(v5->f0x650_64, 157);
                if (v6 == NULL) {
                    v4 = 0;
                } else {
                    v7 = v6->f0x1a0_32;
                    if (v7 == -1) {
                        v4 = 0;
                    } else {
                        v8 = (void *)sub_1450e1790(v3, v7);
                        if (v8 == NULL) {
                            v4 = 0;
                        } else {
                            local_48 = 0;
                            v9 = sub_1416a25d0(v8, v3, a1, &local_48, 1);
                            if ((uint8_t)v9 == 0) {
                                v4 = 0;
                            } else {
                                v10 = *(uint128_t *)((void *)a1 + 112);
                                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v12 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), local_48);
                                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                                v16 = as_f32(rsqrtss(as_u32(v15)));
                                v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
                                if (!(1.25f > v17)) {
                                    v4 = 0;
                                } else {
                                    v4 = 1;
                                    if (0.33f > v17) {
                                        *(uint8_t *)a2 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    return v4;
}
