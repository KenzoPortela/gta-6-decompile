#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

uint64_t sub_141b93fe0(struct class_14655f2f0 *a1, void *a2)
{
    struct s_141b93fe0_32 *v1;
    uint64_t v2, v4, v11, v13;
    struct s_141b93fe0_33 *v3, *v10;
    uint128_t v5, v6, v7, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v43, v44, v46;
    uint32_t v9, v12;
    void *v37, *v40, *v45;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_141b93fe0_32 *)a1->f0x48_64;
    if ((uint8_t)sub_140825740(v1) != 0) {
        v2 = v1->f0x20_64;
        v3 = (struct s_141b93fe0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
        v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v4 == 0) {
            v5 = 0x3f800000;
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v9 = *(uint32_u *)&g_1498fb0a8;
            v4 = (v4 << 3) + (v4 << 6);
            v10 = v3;
            v11 = v4;
            for (;;) {
                if (v10->f0x40_32 == v9) break;
                if (v11 == 72) {
                    v10 = NULL;
                    break;
                }
                v10 = (void *)v10 + 72;
                v11 = v11 - 72;
            }
            v12 = *(uint32_u *)&g_1498fb0ac;
            while (v3->f0x40_32 != v12) {
                v13 = v4 - 72;
                if (v4 == 72) {
                    v3 = NULL;
                    v4 = v13;
                    break;
                }
                v3 = (void *)v3 + 72;
                v4 = v13;
            }
            if (v10 == NULL) {
                v6 = 0;
            } else {
                sub_144debac0(&local_a0, sub_144d9e2f0(v10, v9));
                v4 = sub_145075d60(local_a0, local_b8);
                if ((uint8_t)v4 != 0) {
                    v6 = *(uint128_t *)local_b8;
                } else {
                    v6 = 0;
                }
            }
            if (v3 == NULL) {
                v5 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
            } else {
                sub_144debac0(&local_a0, sub_144d9e2f0(v3, *(uint32_u *)&g_1498fb0ac));
                v4 = sub_145075dc0(local_a0, local_b8);
                if ((uint8_t)v4 == 0) {
                    v5 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                } else {
                    v14 = *(uint128_t *)local_b8;
                    v15 = *(uint32_u *)&local_b8[12];
                    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    v17 = v_fadd32x4(v14, v14);
                    v18 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                    v19 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                    v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                    v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v16));
                    v23 = v_fmuladd32x4(v_fneg32x4(v16), v21, v_fmul32x4(v18, v17));
                    v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v5 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
                    v7 = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
                    v8 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
                }
            }
        }
    } else {
        sub_141b94330(&local_88, a1, __noarg, 1);
        v4 = sub_140e57ce0(local_98, a1);
        v25 = *(uint128_t *)local_98;
        v26 = *(uint32_u *)&local_98[12];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v25, v25);
        v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v27));
        v34 = v_fmuladd32x4(v_fneg32x4(v27), v32, v_fmul32x4(v29, v28));
        v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v5 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v6 = local_88;
        v7 = v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        v8 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    v36 = *(uint128_t *)a2;
    v37 = a2 + 16;
    v38 = *(uint128_t *)v37;
    v39 = (uint32_t)v5;
    v40 = a2 + 32;
    v41 = *(uint128_t *)v40;
    v42 = (uint32_t)v7;
    v43 = (uint32_t)v8;
    v44 = (uint32_t)v6;
    v45 = a2 + 48;
    v46 = v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v45);
    *(uint128_t *)a2 = v_fmuladd32x4(v41, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    *(uint128_t *)v37 = v_fmuladd32x4(v41, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    *(uint128_t *)v40 = v_fmuladd32x4(v41, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    *(uint128_t *)v45 = v_fmuladd32x4(v41, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v46));
    return v4;
}
