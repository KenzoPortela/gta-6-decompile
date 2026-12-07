#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006ef90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e64b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/scene/scene_143d3b320.h"
#include "americas/src/sub_story/game/system/system_145125b00.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"

void sub_14006ef90(struct s_14006ef90_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    struct s_14006ef90_32 *v1;
    uint32_t v2, v4, v48;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_1400746e0_0 *v82;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (struct s_14006ef90_32 *)VCALL(a1, 19)(a1);
    if ((uint8_t)sub_14006feb0(v1->f0x0_64, a2, &local_15c) != 0) {
        v2 = local_15c;
        v3 = a5;
        sub_141700820(v1, &local_158, v2, __noarg);
        if (v3 != 0) {
            v4 = v2;
        } else {
            v5 = local_158;
            v6 = v_fsub32x4(*(uint128_t *)a3, v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fsub32x4(*(uint128_t *)a4, v5);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fmuladd32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            local_108 = local_158;
            v21 = *(uint128_t *)((void *)a1 + 96);
            v22 = a1->f0x68_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            local_118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000))), v20, v_fneg32x4(v20)), v16);
            local_148 = v21;
            sub_143d3b320(local_f8, &local_118, &local_148, &local_108);
            v24 = *(uint128_t *)local_f8;
            v25 = *(uint128_t *)&local_f8[16];
            v26 = *(uint128_t *)&local_f8[32];
            v27 = *(uint32_u *)&local_f8[40];
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
            v31 = v_fadd32x4(v30, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
            v32 = (uint32_t)v_fcmp_olt32x4(0, v31);
            v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = rsqrtps(v33);
            v35 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v24, 2, 0, 5, 4);
            v36 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v26, 0, 5, 2, 3);
            v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
            v38 = v_fadd32x4(v35, v37);
            v39 = v_fsub32x4(v35, v37);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
            v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
            v43 = (uint32_t)v40;
            v44 = *(uint32_u *)local_f8;
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = *(uint32_u *)&local_f8[20];
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = local_15c;
            v49 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v28) & v_fcmp_olt32x4(v45, v28), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v33, 4, 1, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
            v50 = *(uint128_t *)&a1->f0x40_32;
            v51 = *(uint128_t *)((void *)a1 + 80);
            v52 = v_shuffle32x4(v21, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
            v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
            v55 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = (uint32_t)v_fcmp_olt32x4(0, v54);
            v57 = rsqrtps(v55);
            v58 = v_shuffle32x4(v_shuffle32x4(v51, v21, 4, 5, 2, 3), v50, 2, 0, 5, 4);
            v59 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v21, 0, 5, 2, 3);
            v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
            v61 = v_fadd32x4(v58, v60);
            v62 = v_fsub32x4(v58, v60);
            v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
            v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
            v66 = (uint32_t)v63;
            v67 = a1->f0x40_32;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = a1->f0x54_32;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v23) & v_fcmp_olt32x4(v68, v23), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v70), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v55, 4, 1, 2, 3)))));
            sub_145126330(v1->f0x0_64, &local_128, v48);
            v72 = (uint32_t)v71;
            v73 = local_128;
            v74 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
            v75 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
            v76 = v_shuffle32x4(v74, v49, 0, 5, 2, 7);
            v77 = v_shuffle32x4(v74, v49, 4, 1, 2, 7);
            v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6)), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle64x2(v49, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v49, v_shuffle32x4(v71, v71, 3, 3, 7, 7)))))));
            v79 = v_shuffle32x4(v75, v73, 0, 5, 2, 7);
            v80 = (uint32_t)v78;
            v81 = v_shuffle32x4(v75, v73, 4, 1, 2, 7);
            *(uint128_t *)&g_146c30c70 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle64x2(v73, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v73))));
            v4 = v48;
        }
        local_138 = *(uint128_t *)&g_146c30c70;
        sub_1410e64b0(v1, v4, &local_138);
        v82 = (struct s_1400746e0_0 *)v1->f0x0_64;
        sub_14555f540(v82, v4, v82);
    }
    return;
}
