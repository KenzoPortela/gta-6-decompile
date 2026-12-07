#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d4ca20.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

uint64_t sub_143d4ca20(struct s_143d4ca20_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143d4ca20_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71;
    void *v14;
    struct s_143d4ca20_34 *v72;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a1->f0x0_32;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return v2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v2 = sub_144dd11b0(*(uint32_u *)(a1->f0x8_64 + 156));
        if ((uint8_t)v2 == 0 && (v4->f0x1a_8 & 0x20) == 0) {
            v5 = *(uint128_t *)((void *)v4 + 128);
            v6 = *(uint128_t *)((void *)a1 + 64);
            local_e8 = v_sub16x8(v5, v6);
            v7 = v_shuffle32x4(v_fsub32x4(v5, v6), local_e8, 0, 1, 2, 7);
            v8 = *(uint128_t *)((void *)a1 + 16);
            v9 = *(uint128_t *)((void *)a1 + 48);
            v10 = *(uint128_t *)((void *)a1 + 32);
            v11 = v4->f0x58_32;
            v12 = v4->f0x64_32;
            v13 = v4->f0x68_32;
            v14 = (void *)a1->f0x50_64;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v7);
            v17 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v17, v18, 2, 6, 3, 7);
            v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v21 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
            v22 = v4->f0x50_32;
            v23 = v4->f0x54_32;
            v24 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v9, v16), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
            v28 = v4->f0x60_32;
            v29 = v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21)));
            v30 = *(uint128_t *)(v14 + 96);
            v31 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
            v32 = *(uint128_t *)(v14 + 80);
            v33 = *(uint128_t *)(v14 + 64);
            v34 = *(uint128_t *)(v14 + 112);
            v35 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v32, v_shuffle32x4(v30, v32, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_shuffle32x4(v31, v27, 0, 2, 4, 6), v_shuffle32x4(v31, v27, 1, 3, 5, 7)));
            v36 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v38, v_fmul32x4(v39, v39)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
            v41 = rcpps(v40);
            v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
            v43 = (uint32_t)v35;
            v44 = v_fmul32x4(v42, v29);
            v45 = v_fmul32x4(v42, v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21))));
            v46 = (uint32_t)v44;
            v47 = v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v33)));
            v48 = (uint32_t)v45;
            v49 = v_fmuladd32x4(v30, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
            v50 = v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v34)));
            v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v52 = v_shuffle32x4(v50, v34, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v49, v_fadd32x4(v40, 0xbf800000), 0, 1, 2, 4);
            v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v55 = v_fround_rtz32x4(v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51)));
            v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
            v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
            v58 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_fmul32x4(v57, v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
            v59 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
            v60 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v68 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            *(uint128_t *)local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v59);
            *(uint128_t *)&local_d8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v53);
            *(uint128_t *)&local_d8[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v58);
            *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v34), 0, 1, 2, 7);
            sub_140375780(v4, local_d8);
            v72 = (struct s_143d4ca20_34 *)a1->f0x8_64;
            v2 = VCALL(v72, 103)(v72, v4);
        }
    }
    return v2;
}
