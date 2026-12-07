#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fb9770.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"

float sub_141fb9770(void *a1, struct s_141fb9770_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v16, v18, v21, v22, v23, v24, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v42, v45, v46, v47, v49, v50, v51, v52, v53, v54;
    void *v2, *v15, *v17;
    int32_t v5, v9, v11, v12, v14;
    uint64_t v6, v8, v27, v28, v29, v41, v43, v44;
    uint8_t v7, v19;
    uint32_t v10, v13;
    float v20, v40, v48;
    uint8_t local_318[52];
    uint8_t local_2e4[12];
    uint8_t local_2d8[80];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[128];
    uint8_t local_168[64];
    uint8_t local_e8[64];

    local_1f8 = 0;
    v1 = *(uint128_t *)a1;
    v2 = a1 + 32;
    local_238 = *(uint128_t *)v2;
    local_228 = v1;
    sub_145372160(&local_228, &local_238, &local_1f8);
    local_248 = local_1f8;
    if ((uint32_t)sub_144e3bfd0(a2, &local_248) == 0) {
        return 0.0f;
    }
    v3 = *(uint128_t *)a1;
    *(uint64_u *)&local_2e4[4] = a4;
    *(uint128_t *)local_168 = v3;
    *(uint128_t *)&local_168[16] = *(uint128_t *)(a1 + 16);
    *(uint128_t *)&local_168[32] = *(uint128_t *)v2;
    v4 = *(uint128_t *)(a1 + 48);
    *(uint32_u *)local_2e4 = 0;
    *(uint128_t *)&local_168[48] = v4;
    *(uint128_t *)local_2d8 = *(uint128_t *)((void *)a2 + 1376);
    sub_1453721d0(local_2d8, local_168, 4, local_1e8, local_2e4);
    v5 = *(uint32_u *)local_2e4;
    if (v5 < 3) {
        v6 = 4;
        v7 = 0;
        v8 = (uint64_t)local_168;
    } else {
        *(uint32_u *)local_2e4 = 0;
        *(uint128_t *)local_2d8 = *(uint128_t *)((void *)a2 + 1392);
        sub_1453721d0(local_2d8, local_1e8, (uint32_t)v5, local_168, local_2e4);
        v9 = *(uint32_u *)local_2e4;
        if (v9 < 3) {
            v10 = v5;
            v7 = 0;
            v6 = v10;
            v8 = (uint64_t)local_1e8;
        } else {
            *(uint32_u *)local_2e4 = 0;
            *(uint128_t *)local_2d8 = *(uint128_t *)((void *)a2 + 1408);
            sub_1453721d0(local_2d8, local_168, (uint32_t)v9, local_1e8, local_2e4);
            v11 = *(uint32_u *)local_2e4;
            if (v11 < 3) {
                v6 = (uint32_t)v9;
                v7 = 0;
                v8 = (uint64_t)local_168;
            } else {
                *(uint32_u *)local_2e4 = 0;
                *(uint128_t *)local_2d8 = *(uint128_t *)((void *)a2 + 1424);
                sub_1453721d0(local_2d8, local_1e8, (uint32_t)v11, local_168, local_2e4);
                v12 = *(uint32_u *)local_2e4;
                if (v12 < 3) {
                    v13 = v11;
                    v7 = 0;
                    v6 = v13;
                    v8 = (uint64_t)local_1e8;
                } else {
                    *(uint32_u *)local_2e4 = 0;
                    *(uint128_t *)local_2d8 = *(uint128_t *)((void *)a2 + 1440);
                    sub_1453721d0(local_2d8, local_168, (uint32_t)v12, local_1e8, local_2e4);
                    v14 = *(uint32_u *)local_2e4;
                    if (v14 < 3) {
                        v6 = (uint32_t)v12;
                        v7 = 0;
                        v8 = (uint64_t)local_168;
                    } else {
                        v7 = 1;
                        v6 = (uint32_t)v14;
                        v8 = (uint64_t)local_1e8;
                    }
                }
            }
        }
    }
    v15 = (void *)a5;
    v16 = a2->f0x720_64;
    v17 = *(ptr_u *)&local_2e4[4];
    *(uint32_u *)v15 = 0x461c4000;
    v18 = v_fround_rtz32x4(v_fadd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    local_208 = *(uint128_t *)((void *)a2 + 240);
    v19 = (uint8_t)sub_145241d60(a1, &local_208, v15);
    *(uint8_t *)v17 = v19;
    if (v7 != 0) {
        if (v19 != 0) {
            v20 = *(float_u *)v15;
            if (!(v20 > a2->f0x6d0_f32)) goto L_b22;
        }
        sub_144f1d350(a2, local_e8);
        v21 = *(uint128_t *)local_e8;
        v22 = *(uint128_t *)&local_e8[16];
        v23 = *(uint128_t *)&local_e8[32];
        v24 = *(uint128_t *)&local_e8[48];
        v25 = v_shuffle32x4(v_shuffle32x4(v18, 0x3f800000, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        v26 = v_fmul32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v27 = 0;
        v28 = 0xffffffffffffffff;
        for (;;) {
            v29 = v8 + v27;
            v30 = *(uint32_u *)(v29 + 4);
            v31 = *(uint32_u *)v29;
            v32 = *(uint32_u *)(v29 + 12);
            v33 = *(uint32_u *)(v29 + 8);
            v34 = v_fmuladd32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v24)));
            v35 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
            v36 = rcpps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v34);
            *(uint128_t *)(local_318 + v27 + 80) = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v37, v26), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26), v37), 0), v25), v34, 0, 1, 2, 7);
            if (v28 - (uint32_t)v6 != -2) {
                v27 = v27 + 16;
                v28 = v28 + 1;
            } else {
                break;
            }
        }
        *(uint128_t *)a3 = *(uint128_t *)&local_2d8[16];
        *(uint128_t *)(a3 + 16) = *(uint128_t *)&local_2d8[32];
        *(uint128_t *)(a3 + 32) = *(uint128_t *)&local_2d8[48];
        *(uint128_t *)(a3 + 48) = *(uint128_t *)&local_2d8[64];
        v38 = *(uint128_t *)&local_2d8[16];
        if (v28 == -1) {
            v39 = v38;
            v40 = 0.0f;
        } else {
            v41 = (uint64_t)((uint32_t)v6 - 1 + ((uint32_t)(v6 - 1) == 0)) << 4;
            v40 = 0.0f;
            v42 = v38;
            v43 = 0;
            do {
                v44 = (uint64_t)local_318 + v43;
                v45 = *(uint128_t *)(v44 + 96);
                v43 = v43 + 16;
                v40 = f32_fma(-as_f32((uint32_t)v45), as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v42), *(float_u *)(v44 + 100), v40));
                v42 = v45;
            } while (v41 != v43);
            v39 = *(uint128_t *)(local_318 + v41 + 80);
        }
        v46 = v_fmul32x4(v_shuffle32x4(v38, v38, 1, 0, 6, 7), v39);
        v47 = insert128(v46, as_u32((as_f32((uint32_t)v46) + v40 - as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3))) * 0.5f), 0, 32);
        v48 = as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
        return f32_max_x86(v48, as_f32((uint32_t)v47));
    }
    if (v19 == 0) {
        v47 = 0;
        v48 = as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
        return f32_max_x86(v48, as_f32((uint32_t)v47));
    }
    v20 = *(float_u *)v15;
L_b22:
    if (!(0.25f > f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20))) {
        v47 = 0;
    } else {
        sub_145241d20(a1, &local_218);
        v49 = local_218;
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), v49), *(uint128_u *)((void *)a2 + 224)), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
        v47 = insert128(v54, as_u32(as_f32((uint32_t)v54) * as_f32((uint32_t)v18) * f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0.5f, 0.5f)), 0, 32);
    }
    v48 = as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
    return f32_max_x86(v48, as_f32((uint32_t)v47));
}
