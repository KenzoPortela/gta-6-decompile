#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410ea2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1410ea2b0(struct s_1410ea2b0_0 *a1, struct s_14096b6e0_0 *a2, struct s_14096b6e0_0 *a3, struct s_1410ea2b0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1410ea2b0_32 *v1;
    uint32_t v2, v22;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1410ea2b0_32 *)a5;
    v2 = v1->f0x74_32;
    if (v2 != 0) {
        v3 = sub_1410ea5c0(a1, v2, a3);
        if (v2 != 0x6686685c) {
            if ((uint8_t)v3 == 0) {
                if (a6 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
                        if (VCALL(a1, 82)(a1)   != 0) {
                            if (sub_144e258f0(a1) != 0 || a1->f0x30_8 != 4 || (int8_t)a1->f0x101_8 > -1) {
                                sub_1406e2d90(a1, 1);
                                return 115;
                            }
                        }
                    }
                }
            }
        }
        local_58 = 0;
        sub_1410ea530(a2, a4, v2, &local_58);
        if ((void *)a4 == a1 && (v1->f0xa4_32 & 0x10) != 0) {
            local_68 = 0;
            sub_1410ea530(a3, a1, v2, &local_68);
        }
    }
    if ((uint8_t)sub_144fa4d10(a4) != 0) {
        VCALL(a4, 65)(a4, &local_78);
        v4 = *(uint128_t *)((void *)a4 + 64);
        v5 = *(uint128_t *)((void *)a4 + 112);
        v6 = *(uint128_t *)((void *)a4 + 80);
        v7 = *(uint128_t *)((void *)a4 + 96);
        v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_78);
        v11 = v_shuffle32x4(v4, v7, 0, 4, 1, 5);
        v12 = (uint32_t)v10;
        local_88 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v8, 0, 4, 1, 5))));
        sub_1411cb400(a2, a4, &local_88);
    }
    if ((uint8_t)sub_144fa4d10(a1) != 0) {
        VCALL(a1, 65)(a1, &local_98);
        v13 = *(uint128_t *)((void *)a1 + 64);
        v14 = *(uint128_t *)((void *)a1 + 112);
        v15 = *(uint128_t *)((void *)a1 + 80);
        v16 = *(uint128_t *)((void *)a1 + 96);
        v17 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_98);
        v20 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
        v21 = (uint32_t)v19;
        local_a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v17, 0, 4, 1, 5))));
        sub_1411cb400(a3, a1, &local_a8);
        v22 = 1;
    } else {
        v22 = 1;
    }
    return v22;
}
