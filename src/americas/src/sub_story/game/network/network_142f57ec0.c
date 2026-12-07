#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f57ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/script/script_1408a7450.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t sub_142f57ec0(void *a1, struct s_142f57ec0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70;
    float v17, v18;
    uint8_t v21;
    uint64_t v60;
    uint32_t v71;
    uint8_t local_138[32];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d8[12];

    *(uint64_u *)local_138 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[24] = 0xff7fffffff7fffff;
    if (a2->f0x30_8 != 2) {
        sub_144f412b0(a2, local_138);
    } else {
        sub_1408a7450(a2, local_138, local_118);
        *(uint128_t *)&local_138[16] = *(uint128_t *)local_118;
    }
    v1 = *(uint128_t *)((void *)a2 + 112);
    local_e8 = v1;
    sub_144dc3790(&local_e8, local_d8);
    v2 = *(uint128_t *)(a1 + 2160);
    v3 = *(uint128_t *)(a1 + 2128);
    v4 = *(uint128_t *)(a1 + 2144);
    v5 = *(uint128_t *)(a1 + 2096);
    v6 = *(uint128_t *)(a1 + 2112);
    v7 = v_shuffle32x4(v3, v2, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    *(uint128_t *)&local_118[32] = v5;
    *(uint128_t *)&local_118[16] = v6;
    v9 = *(uint32_u *)local_d8;
    v10 = *(uint32_u *)&local_d8[4];
    v11 = *(uint32_u *)&local_d8[8];
    v12 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0)))), v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v13));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    if (!(15.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)))) {
        v19 = *(uint128_t *)local_138;
        v20 = *(uint128_t *)&local_138[16];
    } else {
        v21 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v21, a2->f0x9c_32, local_118) == 0) {
            v22 = 0;
        } else {
            v22 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v21 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_118 << 4));
        }
        v20 = *(uint128_t *)&local_138[16];
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v19 = *(uint128_t *)local_138;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 100.0f) {
            v25 = *(uint128_t *)((void *)a2 + 80);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v22, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v20, v19), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0x3f00000000000000));
            v19 = v_fmin_x86_32x4(v32, v19);
            v20 = v_fmax_x86_32x4(v32, v20);
        }
    }
    v33 = *(uint128_t *)((void *)a2 + 64);
    v34 = *(uint128_t *)((void *)a2 + 96);
    v35 = *(uint128_t *)((void *)a2 + 80);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v1);
    v38 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v41 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
    v42 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
    v43 = (uint32_t)v37;
    v44 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41))));
    v45 = v_fsub32x4(v19, v44);
    v46 = v_fsub32x4(v20, v44);
    v47 = (uint32_t)v3;
    v48 = (uint32_t)v4;
    v49 = v_fmuladd32x4(v40, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41)));
    v50 = (uint32_t)v2;
    v51 = v_fmuladd32x4(v40, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v41)));
    v52 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_fmuladd32x4(v40, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v41)));
    v54 = (uint32_t)v12;
    v55 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v56 = (uint32_t)v13;
    v57 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v58 = v_fmuladd32x4(v53, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v49)));
    v59 = v_fmuladd32x4(v57, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v45, v_fadd32x4(v58, v59)) & v_fcmp_ole32x4(v_fsub32x4(v58, v59), v46)) & 7) != 0) {
        v60 = 0;
    } else {
        v61 = v_shuffle32x4(v49, v53, 0, 4, 1, 5);
        v62 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
        v63 = v_shuffle32x4(v55, v57, 0, 4, 1, 5);
        v64 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v46, v45));
        v65 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v46, v45));
        v66 = (uint32_t)v64;
        v67 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v49, v53, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v61, v62, 0, 4, 1, 5))));
        v68 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v69 = (uint32_t)v65;
        v70 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v55, v57, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v63, v68, 2, 6, 3, 7), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v63, v68, 0, 4, 1, 5))));
        v71 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_118[32], v_fadd32x4(v67, v70)) & v_fcmp_ole32x4(v_fsub32x4(v67, v70), *(uint128_u *)&local_118[16]));
        v60 = ((uint64_t)v71 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v71 & 7) == 0);
    }
    return v60;
}
