#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a780.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"
#include "americas/src/sub_story/game/audio/audio_1420cd340.h"

void sub_143e9a780(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint128_t v1, v4, v5, v8, v9;
    void *v2;
    uint8_t v3;
    float v6, v7, v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a7;
    v3 = a8 ^ 1;
    v4 = v_fsub32x4(*(uint128_t *)a5, v1);
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    local_68 = v4;
    local_78 = v1;
    local_58 = v5;
    if ((uint8_t)sub_1420cd340(&local_78, &local_68, &local_58, &local_48, &local_38, v2, v3) == 0) {
        v6 = 0.0f;
        *(float_u *)v2 = v6;
        return;
    }
    v7 = *(float_u *)v2;
    if (a9 != 0) {
        if (v7 > 1.0f || 0.0f > v7) {
            return;
        }
    }
    *(uint128_t *)a6 = v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v1);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
    v6 = v12 * *(float_u *)v2;
    *(float_u *)v2 = v6;
    return;
}

int8_t sub_143e9a8d0(void *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint32_t a11)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v16, v17;
    uint32_t v3;
    void *v4, *v15;
    uint64_t v5;
    uint8_t v13;
    float v14, v18, v19;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = a11;
    v4 = (void *)a9;
    v5 = a8;
    v6 = *(uint128_t *)a6;
    v7 = *(uint128_t *)a5;
    local_108 = 0;
    local_f8 = v2;
    v8 = v_fsub32x4(v6, v7);
    sub_141b3aea0(local_a8, &local_f8, v3, &local_108);
    v9 = *(uint128_t *)&local_a8[32];
    v10 = (uint128_t)as_u32(a3);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_d8 = v8;
    local_e8 = v7;
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v11, v1);
    local_c8 = v12;
    local_b8 = v_fsub32x4(v_fmuladd32x4(v9, v11, v1), v12);
    if ((uint8_t)sub_14002ba70(&local_e8, &local_d8, &local_c8, &local_b8, a4, v4, v5) == 0) {
        v13 = 0;
    } else {
        v14 = *(float_u *)v4;
        if (a10 != 0) {
            if (v14 > 1.0f || 0.0f > v14) {
                return 0;
            }
        }
        v15 = (void *)a7;
        *(uint128_t *)v15 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v7);
        v16 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        *(float_u *)v4 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32))) * *(float_u *)v4;
        v13 = 1;
    }
    return v13;
}

int8_t sub_143e9aab0(void *a1, void *a2, struct s_143e9aab0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v40, v41, v42, v43;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5, v20, v26, v30, v35, v39, v44;
    void *v6, *v45;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = *(uint128_t *)a2;
    v2 = a10;
    v3 = a9;
    v4 = a8;
    v5 = a6;
    v6 = (void *)a5;
    local_248 = 0;
    local_238 = v1;
    sub_141b3aea0(local_108, &local_238, v2, &local_248);
    v7 = *(uint128_t *)local_108;
    v8 = *(uint128_t *)&local_108[16];
    v9 = (uint128_t)as_u32(0.5f * a3->f0x0_f32);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fmul32x4(v10, v7);
    v12 = (uint128_t)as_u32(0.5f * a3->f0x8_f32);
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_108[32]);
    v14 = (uint128_t)as_u32(0.5f * a3->f0x4_f32);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)v6;
    v17 = *(uint128_t *)a4;
    v18 = v_fmul32x4(v15, v8);
    v19 = v_fadd32x4(v13, *(uint128_u *)a1);
    local_138 = v19;
    local_118 = v_fadd32x4(v19, v11);
    local_128 = v_fadd32x4(v18, v19);
    local_268 = v16;
    local_258 = v17;
    ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_138, &local_128, &local_118, &local_258, &local_268, v5, v4, 0, v3,   &v20);
    if ((uint8_t)v20 == 0) {
        v21 = v_fmuladd32x4(v_fneg32x4(v10), v7, u128(0x8000000080000000, 0x8000000080000000));
        v22 = *(uint128_t *)a1;
        v23 = *(uint128_t *)v6;
        v24 = *(uint128_t *)a4;
        v25 = v_fsub32x4(v22, v13);
        local_148 = v_fadd32x4(v_fsub32x4(v21, v13), v22);
        local_168 = v25;
        local_158 = v_fadd32x4(v18, v25);
        local_288 = v23;
        local_278 = v24;
        ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_168, &local_158, &local_148, &local_278, &local_288, v5, v4, 0, v3,   &v26);
        if ((uint8_t)v26 == 0) {
            v27 = v_fadd32x4(v18, *(uint128_u *)a1);
            v28 = *(uint128_t *)v6;
            v29 = *(uint128_t *)a4;
            local_198 = v27;
            local_178 = v_fsub32x4(v27, v11);
            local_188 = v_fadd32x4(v13, v27);
            local_2a8 = v28;
            local_298 = v29;
            ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_198, &local_188, &local_178, &local_298, &local_2a8, v5, v4, 0, v3,   &v30);
            if ((uint8_t)v30 == 0) {
                v31 = *(uint128_t *)v6;
                v32 = *(uint128_t *)a4;
                v33 = v_fmuladd32x4(v_fneg32x4(v15), v8, u128(0x8000000080000000, 0x8000000080000000));
                v34 = v_fsub32x4(*(uint128_t *)a1, v18);
                local_1c8 = v34;
                local_1a8 = v_fadd32x4(v34, v11);
                local_1b8 = v_fadd32x4(v13, v34);
                local_2c8 = v31;
                local_2b8 = v32;
                ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_1c8, &local_1b8, &local_1a8, &local_2b8, &local_2c8, v5, v4, 0, v3,   &v35);
                if ((uint8_t)v35 == 0) {
                    v36 = v_fadd32x4(v11, *(uint128_u *)a1);
                    v37 = *(uint128_t *)v6;
                    v38 = *(uint128_t *)a4;
                    local_1f8 = v36;
                    local_1d8 = v_fadd32x4(v18, v36);
                    local_1e8 = v_fadd32x4(v13, v36);
                    local_2e8 = v37;
                    local_2d8 = v38;
                    ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_1f8, &local_1e8, &local_1d8, &local_2d8, &local_2e8, v5, v4, 0, v3,   &v39);
                    if ((uint8_t)v39 == 0) {
                        v40 = *(uint128_t *)a1;
                        v41 = *(uint128_t *)v6;
                        v42 = *(uint128_t *)a4;
                        v43 = v_fsub32x4(v40, v11);
                        local_208 = v_fadd32x4(v_fsub32x4(v33, v11), v40);
                        local_228 = v43;
                        local_218 = v_fadd32x4(v13, v43);
                        local_308 = v41;
                        local_2f8 = v42;
                        ((void (*)(FD_ANYARGS))sub_143e9a780)(&local_228, &local_218, &local_208, &local_2f8, &local_308, v5, v4, 0, v3,   &v44);
                        if ((uint8_t)v44 == 0) {
                            return 0;
                        }
                        v13 = v21;
                    } else {
                        v13 = v11;
                    }
                } else {
                    v13 = v33;
                }
            } else {
                v13 = v18;
            }
        } else {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v45 = (void *)a7;
    *(uint128_t *)v45 = v13;
    return 1;
}
