#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a240b0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/network/network_143ddc830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144a240b0(struct s_144a24120_0 *a1, struct s_144a241e0_0 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    sub_144a240c0(a1, a2, a3, a4, a5); return;
}

void sub_144a240c0(struct s_144a24120_0 *a1, struct s_144a241e0_0 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_58[32];

    v1 = a5;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_144a24120(a1, a2, local_58);
    sub_144a241e0(a2, local_58, a3, a4, v1);
    return;
}

void sub_144a24120(struct s_144a24120_0 *a1, struct s_144a245a0_1 *a2, void *a3)
{
    uint128_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x4_32 != 0) {
        local_58 = *(uint128_t *)a1->f0x8_64;
        sub_144a245a0(&local_48, a2, &local_58);
        v1 = local_48;
        *(uint128_t *)a3 = v1;
        v2 = a3 + 16;
        *(uint128_t *)v2 = v1;
        if (a1->f0x4_32 >= 2) {
            v3 = 16;
            v4 = 1;
            do {
                local_78 = *(uint128_t *)(a1->f0x8_64 + v3);
                sub_144a245a0(&local_68, a2, &local_78);
                v5 = local_68;
                v4 = v4 + 1;
                *(uint128_t *)a3 = v_fmin_x86_32x4(v5, *(uint128_u *)a3);
                *(uint128_t *)v2 = v_fmax_x86_32x4(v5, *(uint128_u *)v2);
                v3 = v3 + 16;
            } while (v4 < a1->f0x4_32);
        }
    }
    return;
}

void sub_144a241e0(struct s_144a241e0_0 *a1, struct s_144a241e0_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    void *v2, *v6, *v10, *v11;
    uint64_t v21, v37;
    float v44, v45, v46;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x8_32;
    v2 = (void *)a5;
    local_d8 = *(uint128_t *)a2;
    sub_143ddc9c0(&local_c8, a1, &local_d8, v1);
    v3 = local_c8;
    v4 = a2->f0x8_32;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = (void *)a1 + 48;
    v7 = *(uint128_t *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
    v10 = (void *)a1 + 16;
    v11 = (void *)a1 + 32;
    v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v10), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v17));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22);
    local_f8 = *(uint128_t *)((void *)a2 + 16);
    sub_143ddc9c0(&local_e8, a1, &local_f8, v4);
    v25 = local_e8;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = *(uint128_t *)v6;
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v28, v28, 1, 3), v_fneg32x4(v27)));
    v30 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)v10), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)v11), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
    v36 = v_fround_rtz32x4(v_fmul32x4(v19, v35));
    v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38);
    v41 = v_fmin_x86_32x4(v40, v24);
    v42 = v_fmax_x86_32x4(v40, v24);
    v43 = sub_14073c0d0();
    v44 = a1->f0x50_f32;
    v45 = as_f32((uint32_t)as_u128(tanf(v44 * 0.008726646f))) * as_f32((uint32_t)v43);
    v46 = as_f32((uint32_t)as_u128(atanf(v45))) * 114.59155f;
    v47 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41));
    v48 = sub_144a24550(v47, a3, v46);
    *(float_u *)a4 = f32_max_x86(as_f32((uint32_t)v48), as_f32((uint32_t)sub_144a24550(v_shuffle64x2(v47, v47, 1, 2), a3, v44)));
    v49 = *(uint128_t *)v6;
    v50 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v42, v41));
    v51 = (uint32_t)v50;
    v52 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)a1, v49)));
    v53 = v_shuffle32x4(v52, v49, 0, 1, 2, 7);
    v54 = v_fround_rtz32x4(v_fmul32x4(v19, v53));
    v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v49), 0, 1, 2, 7);
    return;
}

uint128_t sub_144a24550(float a1, uint128_t a2, float a3)
{
    float v1, v2;

    v1 = as_f32((uint32_t)a2) + a1;
    v2 = as_f32((uint32_t)as_u128(tanf(a3 * 0.008726646f)));
    return insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0, 32) & insert128(a2, as_u32(v1 / v2), 0, 32);
}

void sub_144a245a0(struct s_144a245a0_0 *a1, struct s_144a245a0_1 *a2, void *a3)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;
    uint128_t local_78;
    uint8_t local_68[64];

    local_78 = *(uint128_t *)a3;
    v1 = *(v256_u *)a2;
    *(v256_u *)&local_68[16] = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)local_68 = v1;
    v2 = (void *)a2 + 48;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    sub_144fa0300(a1, local_68, &local_78);
    v5 = *(uint128_t *)v2;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), *(uint128_u *)a3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    a1->f0x8_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) - a2->f0x54_f32;
    return;
}

void sub_144a246a0(struct s_144a24700_0 *a1, struct s_144a241e0_0 *a2, void *a3, uint64_t a4)
{
    sub_144a246b0(a1, a2, a3, a4); return;
}

void sub_144a246b0(struct s_144a24700_0 *a1, struct s_144a241e0_0 *a2, void *a3, uint64_t a4)
{
    uint8_t local_48[32];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_144a24700(a1, local_48);
    sub_144a241e0(a2, local_48, 0.0, a3, a4);
    return;
}

void sub_144a24700(struct s_144a24700_0 *a1, void *a2)
{
    uint128_t v1, v5, v6;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x4_32 != 0) {
        local_78 = *(uint128_t *)a1->f0x8_64;
        sub_1415d0f00(&local_68, &local_78);
        v1 = local_68;
        *(uint128_t *)a2 = v1;
        v2 = a2 + 16;
        *(uint128_t *)v2 = v1;
        if (a1->f0x4_32 >= 2) {
            v3 = 16;
            v4 = 1;
            v5 = v1;
            do {
                local_98 = *(uint128_t *)(a1->f0x8_64 + v3);
                sub_1415d0f00(&local_88, &local_98);
                v6 = local_88;
                v4 = v4 + 1;
                v1 = v_fmin_x86_32x4(v6, v1);
                v5 = v_fmax_x86_32x4(v6, v5);
                *(uint128_t *)a2 = v1;
                *(uint128_t *)v2 = v5;
                v3 = v3 + 16;
            } while (v4 < a1->f0x4_32);
        }
    }
    return;
}
