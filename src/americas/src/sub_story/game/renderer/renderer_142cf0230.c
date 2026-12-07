#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd870.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_140684dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"

int32_t sub_142cf0230(struct s_14521eb60_0 *a1, struct s_14006ba10_0 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint8_t local_138[60];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if ((uint8_t)sub_14006ba10(a2, &local_e8, &local_f8) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1410672c0(a2, local_138, 0);
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            v3 = *(uint128_t *)(a3 + 112);
            v4 = *(uint128_t *)(a3 + 64);
            v5 = *(uint128_t *)(a3 + 80);
            v6 = *(uint32_u *)&local_138[4];
            v7 = *(uint128_t *)(a3 + 96);
            v8 = *(uint32_u *)&local_138[8];
            v9 = *(uint32_u *)&local_138[24];
            v10 = *(uint32_u *)&local_138[40];
            v11 = *(uint32_u *)&local_138[56];
            v12 = pshufb((uint128_t)a5, u128(0x302010080808080, 0x302010003020100));
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = *(uint32_u *)local_138;
            v15 = *(uint32_u *)&local_138[16];
            v16 = *(uint32_u *)&local_138[20];
            *(uint128_t *)local_b8 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4)));
            v17 = *(uint32_u *)&local_138[32];
            v18 = *(uint32_u *)&local_138[36];
            *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4)));
            v19 = *(uint32_u *)&local_138[48];
            v20 = *(uint32_u *)&local_138[52];
            v21 = v_fadd32x4(v12, local_f8);
            *(uint128_t *)&local_b8[32] = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v4)));
            v22 = v_fsub32x4(local_e8, v12);
            *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v3))));
            local_d8 = v21;
            local_c8 = v22;
            sub_14521eb60(a1, &local_c8, &local_d8, local_b8, (uint32_t)a4, 1);
            sub_14521e720(a1, a4);
            sub_14521e750(a1);
        }
    }
    return v1;
}

void sub_142cf0440(void *a1, void *a2, struct s_1411f6dd0_2 *a3)
{
    uint8_t local_18[24];

    if (a3 == NULL) {
        sub_1411f6dd0(a1, a2, local_18);
        return;
    }
    sub_1411f6dd0(a1, a2, a3); return;
}

void sub_142cf0470(void *a1, void *a2, struct s_1411f6dd0_2 *a3)
{
    sub_1411f6dd0(a1, a2, a3); return;
}

uint64_t sub_142cf0480(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v14, v15, v16;
    float v6, v8, v13, v17;
    uint64_t v9;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    sub_141a1d990(a1, local_68, local_78);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_68[16], v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) + *(float_u *)local_78;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(v6 >= -0.01f), 0)) {
        v8 = as_f32((uint32_t)v7) + *(float_u *)&local_78[4];
        if (!(0.01f > v8)) {
            v9 = 0;
        } else {
            v9 = 1;
        }
    } else {
        v8 = as_f32((uint32_t)v7) + *(float_u *)&local_78[4];
        v9 = 0;
    }
    v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_68[32], v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v8 >= -0.01f) {
        v13 = as_f32((uint32_t)v12) + *(float_u *)&local_78[8];
        if (__builtin_expect(!!(0.01f > v13), 0)) {
            v9 = (uint32_t)v9 | 2;
        }
    } else {
        v13 = as_f32((uint32_t)v12) + *(float_u *)&local_78[8];
    }
    v14 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_68[48], v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!(v13 >= -0.01f), 0)) {
        v17 = as_f32((uint32_t)v16) + *(float_u *)&local_78[12];
        if (0.01f > v17) {
            v9 = (uint32_t)v9 | 4;
        }
    } else {
        v17 = as_f32((uint32_t)v16) + *(float_u *)&local_78[12];
    }
    return !(v17 >= -0.01f) ? (uint32_t)v9 : (!(0.01f > v6) ? (uint32_t)v9 : (uint32_t)(v9 + 8));
}

void sub_142cf05c0(void *a1, void *a2, void *a3)
{
    void *v1, *v3, *v24, *v43;
    uint128_t v2, v4, v5, v6, v7, v11, v12, v13, v14, v15, v20, v21, v22, v23, v25, v26, v27, v28, v32,
        v33, v34, v35, v38, v39, v40, v41, v44, v45, v46, v47, v51, v52, v53, v54, v57, v58, v59, v60,
        v62, v63, v64, v65, v69, v70, v71, v72, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v87,
        v88, v89, v91, v92, v93;
    float v8, v9, v10, v16, v18, v29, v30, v31, v36, v42, v48, v49, v50, v55, v61, v66, v67, v68, v73,
        v82, v86, v90;
    bool v17, v37, v56, v74;
    uint8_t v19;

    v1 = a1 + 16;
    v2 = *(uint128_t *)v1;
    v3 = a1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = v_fsub32x4(v4, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8));
    v11 = (uint128_t)as_u32(1.0f / v10);
    v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5);
    v13 = *(uint128_t *)a2;
    v14 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v13, v2)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = !(v10 >= v16);
    if (!(v16 >= 0.0f) || v17) {
        v18 = 3.4028235e38f;
        v19 = 0;
    } else {
        v20 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v2);
        v21 = v_fsub32x4(v13, v20);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        if (!(3.4028235e38f > v18)) {
            v18 = 3.4028235e38f;
            v19 = 0;
        } else {
            *(uint128_t *)a3 = v20;
            v4 = *(uint128_t *)v3;
            v13 = *(uint128_t *)a2;
            v19 = 1;
        }
    }
    v24 = a1 + 48;
    v25 = *(uint128_t *)v24;
    v26 = v_fsub32x4(v25, v4);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v29, 0.5f), v30, v30) * v29));
    v32 = (uint128_t)as_u32(1.0f / v31);
    v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v_fsub32x4(v13, v4)), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = !(v31 >= v36);
    if (v36 >= 0.0f && !v37) {
        v38 = v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v4);
        v39 = v_fsub32x4(v13, v38);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        if (v18 > v42) {
            *(uint128_t *)a3 = v38;
            v25 = *(uint128_t *)v24;
            v13 = *(uint128_t *)a2;
            v18 = v42;
            v19 = 1;
        }
    }
    v43 = a1 + 64;
    v44 = *(uint128_t *)v43;
    v45 = v_fsub32x4(v44, v25);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    v50 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48));
    v51 = (uint128_t)as_u32(1.0f / v50);
    v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v_fsub32x4(v13, v25)), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v56 = !(v50 >= v55);
    if (v55 >= 0.0f && !v56) {
        v57 = v_fmuladd32x4(v52, v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), v25);
        v58 = v_fsub32x4(v13, v57);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
        if (v18 > v61) {
            *(uint128_t *)a3 = v57;
            v44 = *(uint128_t *)v43;
            v13 = *(uint128_t *)a2;
            v18 = v61;
            v19 = 1;
        }
    }
    v62 = *(uint128_t *)v1;
    v63 = v_fsub32x4(v62, v44);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = as_f32(rsqrtss(as_u32(v66)));
    v68 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(v66 * f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67)));
    v69 = (uint128_t)as_u32(1.0f / v68);
    v70 = v_fmul32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v_fsub32x4(v13, v44)), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
    v74 = !(v68 >= v73);
    if (v73 >= 0.0f && !v74) {
        v75 = v_fmuladd32x4(v70, v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), v44);
        v76 = v_fsub32x4(v13, v75);
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        if (v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))) {
            *(uint128_t *)a3 = v75;
            return;
        }
    }
    if (v19 != 0) {
        return;
    }
    v79 = v_fsub32x4(v62, v13);
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
    if (v18 > v82) {
        *(uint128_t *)a3 = *(uint128_t *)v1;
        v13 = *(uint128_t *)a2;
        v18 = v82;
    }
    v83 = v_fsub32x4(*(uint128_t *)v3, v13);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
    if (v18 > v86) {
        *(uint128_t *)a3 = *(uint128_t *)v3;
        v13 = *(uint128_t *)a2;
        v18 = v86;
    }
    v87 = v_fsub32x4(*(uint128_t *)v24, v13);
    v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
    if (v18 > v90) {
        *(uint128_t *)a3 = *(uint128_t *)v24;
        v13 = *(uint128_t *)a2;
        v18 = v90;
    }
    v91 = v_fsub32x4(*(uint128_t *)v43, v13);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    if (!(v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))))) {
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)v43;
    return;
}

void sub_142cf0a40(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v4, v5, v6, v8;
    uint32_t v2;
    uint64_t v3;
    float v7;
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    if (a4 != -1) {
        v2 = a4;
    } else {
        local_78 = v1;
        v2 = (uint32_t)sub_141a1d890(a1, &local_78);
    }
    sub_1411f6dd0(a1, local_68, local_88);
    v3 = v2;
    v4 = *(uint128_t *)(local_a8 + (v3 << 4) + 64);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + *(float_u *)(local_a8 + (v3 << 2) + 32);
    if (!(v7 > 0.0f)) {
        v8 = (uint128_t)as_u32(0.05f - v7);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4, v1);
    } else {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    }
    return;
}

int8_t sub_142cf0b00(void *a1, struct s_142cf0b00_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37;
    bool v32;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(*(uint128_t *)(a1 + 16), *(uint128_u *)(a1 + 48), 0, 4, 1, 5);
    v3 = v_shuffle32x4(*(uint128_t *)(a1 + 32), *(uint128_u *)(a1 + 64), 0, 4, 1, 5);
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v2, v3, 2, 6, 3, 7);
    v7 = v_shuffle32x4(v5, v5, 3, 0, 5, 6);
    v8 = v_shuffle32x4(v6, v6, 3, 0, 5, 6);
    v9 = v_fsub32x4(v5, v7);
    v10 = a2->f0x0_32;
    v11 = v_fsub32x4(v6, v8);
    v12 = (uint32_t)v4;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    v15 = v_fsub32x4(v8, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v16 = v_fsub32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v9, v_fmul32x4(v13, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v9), v15, v_fmul32x4(v16, v11));
    v19 = v_fmuladd32x4(v_fneg32x4(v13), v15, v_fmul32x4(v14, v16));
    v20 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_fcmp_ole32x4(0, v17);
    v23 = v_select32x4(v22, v18, v21);
    v24 = v_select32x4(v22, v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_fcmp_ole32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fcmp_ole32x4(0, v23) & (v_fcmp_ole32x4(v23, v20) & v_fcmp_ole32x4(v24, v20)) & v_fcmp_ole32x4(0, v24);
    v26 = v_shuffle32x4(v25, v25, 2, 3, 4, 5) | v25;
    v27 = (uint32_t)v26;
    v28 = v_fcmp_ole32x4(v21, v18);
    v29 = v28 & v_shuffle64x2(v28, v28, 1, 2);
    v30 = (uint32_t)v29;
    v31 = v_shuffle32x4(v29, v29, 1, 1, 5, 5) & v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (v_shuffle32x4(v26, v26, 1, 1, 5, 5) | v_shuffle32x4(v27, v27, 0, 0, 0, 0) | v31) == 0;
    if (!v32) {
        v33 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_select32x4(v25, v_fmul32x4(rcpps(v17), v18), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v36 = v_fmin_x86_32x4(v35, v_shuffle64x2(v35, v35, 1, 2));
        v37 = (uint32_t)v36;
        *(uint128_t *)a4 = v_fmul32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))), v_select32x4(v31, 0, v_fmin_x86_32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 1, 5, 5))));
    }
    return v32;
}

int32_t sub_142cf0cf0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a5;
    local_88 = *(uint128_t *)a3;
    local_98 = *(uint128_t *)a2;
    local_d8 = *(uint128_t *)(a1 + 80);
    if ((uint8_t)sub_140684dd0(&local_d8, &local_98, &local_88, a4, v1) == 0) {
        v2 = 0;
    } else {
        sub_1411f6dd0(a1, local_78, local_a8);
        local_b8 = *(uint128_t *)a3;
        local_c8 = *(uint128_t *)a2;
        v2 = sub_142cf0dc0(&local_c8, &local_b8, local_78, local_a8, a4, v1);
    }
    return v2;
}

int32_t sub_142cf0dc0(void *a1, void *a2, void *a3, struct s_142cf0dc0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint64_t v1, v2, v16, v33, v50, v67;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v48, v49, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v65, v66, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80;
    float v10, v11, v12, v27, v28, v29, v44, v45, v46, v61, v62, v63;
    bool v13, v30, v47, v64;
    uint32_t v74;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)v1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = a4->f0x0_f32;
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) + v10;
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + v10;
    v13 = !(v11 > 0.001f);
    if (!v13 && v12 > 0.001f) {
        return 0;
    }
    if (v11 > 0.001f || v12 > 0.001f) {
        v14 = *(uint128_t *)a2;
        v15 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v16 = v13 ? v1 : v2;
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v14, v3), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) + v10) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14);
        *(uint128_t *)v16 = v21;
        *(uint128_t *)v16 = v_fadd32x4(v21, *(uint128_u *)a1);
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)v1;
    }
    v22 = *(uint128_t *)(a3 + 16);
    v23 = v_shuffle32x4(v_fmul32x4(v4, v22), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v5, v22), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = a4->f0x4_f32;
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) + v27;
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) + v27;
    v30 = !(v28 > 0.001f);
    if (!v30 && v29 > 0.001f) {
        return 0;
    }
    if (v28 > 0.001f || v29 > 0.001f) {
        v31 = *(uint128_t *)a2;
        v32 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v33 = v30 ? v1 : v2;
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v31, v22), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + v27) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
        v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31);
        *(uint128_t *)v33 = v38;
        *(uint128_t *)v33 = v_fadd32x4(v38, *(uint128_u *)a1);
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)v1;
    }
    v39 = *(uint128_t *)(a3 + 32);
    v40 = v_shuffle32x4(v_fmul32x4(v4, v39), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v5, v39), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = a4->f0x8_f32;
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) + v44;
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) + v44;
    v47 = !(v45 > 0.001f);
    if (!v47 && v46 > 0.001f) {
        return 0;
    }
    if (v45 > 0.001f || v46 > 0.001f) {
        v48 = *(uint128_t *)a2;
        v49 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v50 = v47 ? v1 : v2;
        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v_fmul32x4(v48, v39), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) + v44) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))));
        v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v48);
        *(uint128_t *)v50 = v55;
        *(uint128_t *)v50 = v_fadd32x4(v55, *(uint128_u *)a1);
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)v1;
    }
    v56 = *(uint128_t *)(a3 + 48);
    v57 = v_shuffle32x4(v_fmul32x4(v4, v56), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v5, v56), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = a4->f0xc_f32;
    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) + v61;
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) + v61;
    v64 = !(v62 > 0.001f);
    if (__builtin_expect(!!(!v64 && v63 > 0.001f), 1)) {
        return 0;
    }
    if (v62 > 0.001f || v63 > 0.001f) {
        v65 = *(uint128_t *)a2;
        v66 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v67 = v64 ? v1 : v2;
        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v69 = v_shuffle32x4(v_fmul32x4(v65, v56), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) + v61) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))));
        v72 = v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v65);
        *(uint128_t *)v67 = v72;
        *(uint128_t *)v67 = v_fadd32x4(v72, *(uint128_u *)a1);
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)v1;
    }
    v73 = *(uint128_t *)a1;
    v74 = (rsi & 0xffffffffffffff00) | 1;
    v75 = v_fsub32x4(v73, v4);
    v76 = v_fsub32x4(v73, v5);
    v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))) {
        return v74;
    }
    sub_140135d00(v2, v1);
    return v74;
}

int32_t sub_142cf11a0(struct s_1400bd870_0 *a1, struct s_14006ba10_0 *a2, struct s_1400bd870_1 *a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1;

    v1 = sub_142cf0230(a1, a2, a3, a4, a5);
    sub_1400bd870(a1, a3);
    return v1;
}
