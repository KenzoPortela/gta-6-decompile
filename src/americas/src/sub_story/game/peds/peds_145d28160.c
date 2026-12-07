#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int8_t sub_145d28160(struct s_145d28160_0 *a1, struct s_145d28160_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint64_t a12, uint64_t a13)
{
    uint8_t v1, v2, v13, v16, v18, v19, v55;
    bool v3;
    struct s_145d28160_32 *v4;
    struct s_14014da20_0 *v5;
    struct class_1462e6510 *v6;
    uint64_t v7, v9, v14, v15, v17, v54;
    uint32_t v8, v10, v12;
    float v11, v37, v41, v43, v45, v46, v47;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38,
        v39, v40, v42, v44, v48, v49, v50, v51, v52, v53;
    uint8_t local_1b8[16];
    uint8_t local_1a8[12];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_170[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a7;
    v2 = v1 ^ 1;
    sub_145118560(a1);
    v3 = a2 == NULL;
    if ((v3 | v2) == 0) {
        v4 = (struct s_145d28160_32 *)sub_144da6540(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14014da20_0 *)v4->f0x10e8_64;
            if (v5 != NULL) {
                v6 = (struct class_1462e6510 *)sub_14501bb00(v5, 0, 0);
                if (v6 != NULL) {
                    if ((uint8_t)sub_144fe0120(a2, v6, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                        *(uint32_u *)local_1b8 = 0xffffffff;
                        if ((uint8_t)class_1462e6510__vf81(v6) == 0) {
                            sub_145224aa0(local_188, v6);
                            v7 = (uint64_t)local_188;
                        } else {
                            sub_1400746e0(class_1462e6510__vf21(v6), 0x216b0232, local_1b8);
                            v8 = *(uint32_u *)local_1b8;
                            if (v8 == -1) {
                                sub_145224aa0(local_188, v6);
                                v7 = (uint64_t)local_188;
                            } else {
                                local_f8 = 0;
                                sub_141fd3110(local_188, v6, v8, &local_f8);
                                v7 = (uint64_t)local_188;
                            }
                        }
                        *(uint128_t *)a1 = *(uint128_t *)v7;
                        a1->f0xd_64 = *(uint64_u *)(v7 + 13);
                        sub_1453c60b0((void *)a1 + 24, local_170);
                        v9 = *(uint64_u *)&local_170[24];
                        a1->f0x30_64 = v9;
                        return 1;
                    }
                }
            }
        }
    }
    if (v3) {
        return 0;
    }
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        return 0;
    }
    v10 = a6;
    v11 = as_f32(a5);
    v12 = a11;
    v13 = a8;
    v14 = a12;
    v15 = a13;
    v16 = a9;
    *(uint128_t *)local_188 = 0;
    sub_143053a60(local_188, a2, a3, a4, v11, v10, v1, v13, v14);
    sub_143053d60(local_e8, local_188);
    v17 = sub_143053de0(a1, a2, a4, local_e8, v12, v15);
    if (((v16 ^ 1) | (uint8_t)v17) != 0) {
        v18 = v17;
    } else {
        v19 = a10;
        sub_140bdfe80(a2, &local_198, local_1b8);
        v20 = *(uint128_t *)local_1b8;
        v21 = *(uint128_t *)((void *)a2 + 112);
        v22 = local_198;
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        local_128 = v21;
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v24, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v23, 0x3f800000));
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v24));
        sub_144dc3790(&local_128, &local_108);
        v27 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v29 = v_fsub32x4(local_108, v22);
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v28, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v32 = v_fmuladd32x4(0, v26, v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(0, v25, v22)));
        v33 = (uint32_t)a4;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fmul32x4(v20, v34);
        v36 = v_fadd32x4(v32, v35);
        local_198 = v32;
        local_138 = v21;
        sub_144dc3790(&local_138, local_1a8);
        v37 = (as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)) - *(float_u *)&local_1a8[8]) / as_f32((uint32_t)a4);
        v38 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
        v39 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v40 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v39);
        v41 = v37 * v37 * as_f32((uint32_t)v39);
        v42 = rsqrtps(v40);
        v43 = f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v42, v42), u128(0xbf000000bf000000, 0xbf000000bf000000)), v42, v_fneg32x4(v42))), f32_fma(v41, f32_fma(as_f32((uint32_t)v39), f32_fma(as_f32((uint32_t)v39), -0.058063675f, 0.61657274f), -1.3692656f), f32_fma(as_f32((uint32_t)v39), f32_fma(as_f32((uint32_t)v39), -0.41861972f, 4.296965f), -4.481793f)) * as_f32((uint32_t)v_fmuladd32x4(v39, v38, v_fneg32x4(v38))), f32_fma(v41, f32_fma(as_f32((uint32_t)v39), f32_fma(as_f32((uint32_t)v39), 0.22480115f, -1.1894282f), 1.4181067f), f32_fma(as_f32((uint32_t)v39), f32_fma(as_f32((uint32_t)v39), 2.1733725f, -6.5378485f), 5.4817924f)) * v37) * 57.295776f;
        if (v11 > v43 || v43 > as_f32(a6)) {
            v44 = v_fmul32x4(v35, v35);
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            v47 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32)));
            v48 = tanf(as_f32((uint32_t)v_select32x4(insert128(0xbd6dd42d, (uint32_t)-(int32_t)(v43 < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(as_f32(a6), v43)))) * 0.017453292f);
            local_148 = v21;
            sub_144dc3790(&local_148, local_1a8);
            v49 = v_fsub32x4(v_shuffle32x4(v36, insert128(v48, as_u32(f32_fma(v47, as_f32((uint32_t)v48), *(float_u *)&local_1a8[8])), 0, 32), 0, 1, 4, 3), v32);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v36 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), v20), v34, v32);
        }
        local_118 = v36;
        sub_145338810(a1, &local_118);
        ((void (*)(FD_ANYARGS))sub_143053f70)(a2, &local_198, a1, a3, v19,   &v17);
        v18 = 1;
    }
    *(uint32_u *)&local_188[4] = 0;
    v54 = *(uint64_u *)&local_188[8];
    if (v54 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54,   &v17);
    }
    v55 = 1;
    if (v18 != 0) {
        return v55;
    }
    return 0;
}
