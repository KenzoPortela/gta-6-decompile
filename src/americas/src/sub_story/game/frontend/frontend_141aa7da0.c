#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141aa7da0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/text/text_14153eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/stats/stats_141aa8150.h"

void sub_141aa7da0(struct s_141aa7da0_0 *a1, void *a2, uint32_t a3)
{
    float v1, v2, v3, v17, v39;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v43, v44, v45,
        v46, v47;
    struct s_141aa7da0_33 *v11;
    uint32_t v42;
    uint128_t local_f8;
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint8_t local_b8[24];

    sub_141623d30(local_e8);
    sub_141623d30(local_b8);
    v1 = a1->f0x25c_f32;
    v2 = *(float_u *)(a1->f0x0_64 + 72);
    v3 = 1.0f / v2;
    sub_14169f930(f32_fma(-v2, f32_round_floor(v1 * v3), v1) * v3, (void *)a1 + 532, (void *)a1 + 504, local_e8);
    v4 = *(uint128_t *)((void *)a1 + 480);
    local_c8 = v4;
    sub_141aa8150(&local_c8, a2, local_b8);
    v5 = *(uint64_u *)local_e8;
    v6 = *(uint64_u *)local_b8;
    v7 = *(uint64_u *)&local_e8[8];
    v8 = *(uint128_u *)&local_b8[8];
    v9 = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
    v10 = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
    if ((uint8_t)sub_14153eef0(a1) == 0) {
        v11 = (struct s_141aa7da0_33 *)sub_1415707a0(a1, a3);
        if (v11 != NULL) {
            v12 = v_fsub32x4(v5, (uint128_t)v11->f0xf8_64);
            v13 = *(uint128_t *)(a2 + ((~v11->f0x14c_32 << 5) & 0x20));
            local_f8 = v_sub16x8(v13, v4);
            v14 = v_shuffle32x4(v_fsub32x4(v13, v4), local_f8, 0, 1, 2, 7);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
            v10 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)));
        }
    }
    v16 = v_fsub32x4(v9, v10);
    v17 = *(float_u *)&local_e8[24];
    v18 = v_fmul32x4(v16, v16);
    v19 = (uint128_t)as_u32(v17 * 0.3f);
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = rsqrtps(v21);
    v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
    v24 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v23, v16), v_fsub32x4(v8, v7));
    v25 = (uint128_t)as_u32(v17 * -0.15f);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rcpps(v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v29 = v_fmul32x4(v7, v7);
    v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v23, v21)), v_fmuladd32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = rsqrtps(v32);
    v34 = v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = rcpps(v34);
    v36 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v37 = v_fneg32x4(v36);
    v38 = rcpps(u128(0xbe19999abe19999a, 0xbe19999abe19999a));
    v39 = a1->f0x264_f32;
    v40 = (uint128_t)as_u32(a1->f0x268_f32 + -0.2f);
    v41 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0xbe19999abe19999a, 0xbe19999abe19999a), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v_shuffle32x4(v40, v40, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v34, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), u128(0xbf000000bf000000, 0xbf000000bf000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v36, v37)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30), v30));
    if (!f32_lessgreater(v39, 0.0f)) {
        if (!f32_unordered(v39, 0.0f)) {
            v42 = v41;
            a1->f0x26c_32 = v42;
            return;
        }
    }
    v43 = a1->f0x26c_32;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v41, v44)) != 0) {
        v42 = v41;
        a1->f0x26c_32 = v42;
        return;
    }
    v45 = (uint128_t)as_u32(v39 + 0.05f);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rcpps(v46);
    v42 = v_fmuladd32x4(v_fcmp_une32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)), v_fsub32x4(v41, v44), v44);
    a1->f0x26c_32 = v42;
    return;
}
