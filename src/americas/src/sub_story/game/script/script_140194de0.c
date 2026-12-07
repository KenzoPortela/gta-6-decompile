#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144faa640.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_140194de0(void *a1, struct s_140194de0_1 *a2)
{
    struct s_140194de0_32 *v1;
    struct s_144e258f0_0 *v2;
    struct s_140194de0_33 *v3;
    struct s_144e25940_0 *v4;
    uint64_t v5, v103;
    int16_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102;
    void *v69, *v73;
    v256_t v100;
    uint8_t local_188[60];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct s_140194de0_32 *)sub_1450ed6c0(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x14c_8 != 2) {
        return;
    }
    v2 = (struct s_144e258f0_0 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140194de0_33 *)sub_144e258f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144e25940_0 *)v3->f0x170_64;
    v5 = v3->f0x1a0_64;
    if (sub_144e25940(v4, v5) == 0) {
        return;
    }
    v6 = v1->f0x148_16;
    if (v6 != -1) {
        sub_145026220(sub_144e25940(v4, v5), (uint32_t)v6, local_148);
        v7 = *(uint128_t *)local_148;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v8 = *(uint128_t *)((void *)v1 + 80);
            v9 = *(uint128_t *)((void *)v1 + 96);
            v10 = *(uint128_t *)&local_148[16];
            v11 = *(uint128_t *)&local_148[32];
            v12 = *(uint128_t *)&local_148[48];
            if ((uint8_t)sub_144faa640(local_188, a2, 1) != 0) {
                v13 = v_fadd32x4(v9, v9);
                v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
                v16 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v19 = v_fmuladd32x4(v14, v13, v_fmul32x4(v17, v15));
                v20 = v_fmuladd32x4(v_fneg32x4(v15), v18, v_fmul32x4(v16, v13));
                v21 = v_fmuladd32x4(v_fneg32x4(v18), v14, v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v22 = (uint32_t)v20;
                v23 = (uint32_t)v21;
                v24 = v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v7)));
                v25 = v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v7)));
                v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                v28 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v26));
                v29 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v27));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                v35 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v28);
                v40 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = *(uint128_t *)&local_188[32];
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v24);
                v46 = (uint32_t)v8;
                v47 = *(uint128_t *)&local_188[16];
                v48 = *(uint128_t *)((void *)a2 + 80);
                v49 = *(uint128_t *)local_188;
                v50 = *(uint32_u *)&local_188[40];
                v51 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
                v52 = v_shuffle32x4(v49, v44, 0, 4, 1, 5);
                v53 = *(uint32_u *)&local_188[48];
                v54 = *(uint32_u *)&local_188[56];
                v55 = *(uint32_u *)&local_188[52];
                v56 = *(uint32_u *)&local_188[16];
                v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v49, v44, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v51, 2, 6, 3, 7), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v51, 0, 4, 1, 5), v_shuffle32x4(v53, v53, 0, 0, 0, 0)))));
                v58 = *(uint32_u *)local_188;
                v59 = *(uint32_u *)&local_188[32];
                v60 = *(uint32_u *)&local_188[4];
                v61 = *(uint32_u *)&local_188[20];
                v62 = v_fmuladd32x4(v39, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                v63 = *(uint32_u *)&local_188[36];
                v64 = *(uint32_u *)&local_188[8];
                v65 = v_fmuladd32x4(v39, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                v66 = *(uint32_u *)&local_188[24];
                v67 = (uint32_t)v57;
                v68 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                v69 = (void *)a2 + 96;
                v70 = *(uint128_t *)v69;
                v71 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                v72 = v_fmuladd32x4(v39, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                v73 = (void *)a2 + 64;
                v74 = *(uint128_t *)v73;
                v75 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                v76 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                v77 = v_fmuladd32x4(v39, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v12))))));
                v78 = *(uint128_t *)((void *)a2 + 112);
                v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v80 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v79, v79, 1, 3)), 0x4200000042000000, v_fneg32x4(v78)), v77);
                v81 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                v82 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                v83 = v_fmuladd32x4(v_fneg32x4(v71), v82, v_fmul32x4(v68, v81));
                v84 = v_fmuladd32x4(v_fneg32x4(v81), v75, v_fmul32x4(v76, v82));
                v85 = v_fmuladd32x4(v_fneg32x4(v76), v68, v_fmul32x4(v75, v71));
                v86 = v_shuffle32x4(v_fmul32x4(v83, v70), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = rcpps(v88);
                v90 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
                v91 = v_shuffle32x4(v85, v83, 0, 4, 1, 5);
                v92 = v_fcmp_une32x4(v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89);
                v93 = v_fmul32x4(v92, v_shuffle32x4(v91, v90, 0, 4, 1, 5));
                v94 = v_fmul32x4(v92, v_shuffle32x4(v91, v90, 2, 6, 3, 7));
                v95 = v_fmul32x4(v92, v_shuffle32x4(v_shuffle32x4(v85, v83, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v96 = (uint32_t)v62;
                v97 = (uint32_t)v65;
                v98 = (uint32_t)v72;
                *(uint128_t *)(a1 + 4320) = v_fmuladd32x4(v95, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v93)));
                v99 = (uint32_t)v80;
                *(uint128_t *)(a1 + 4336) = v_fmuladd32x4(v95, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v93)));
                *(uint128_t *)(a1 + 4352) = v_fmuladd32x4(v95, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v93)));
                *(uint128_t *)(a1 + 4368) = v_fmuladd32x4(v95, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v93)));
                v100 = *(v256_u *)v69;
                *(v256_u *)local_108 = *(v256_u *)v73;
                *(uint128_t *)local_108 = v62;
                *(v256_u *)&local_108[32] = v100;
                v101 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v102 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v101, v101), v77));
                v103 = v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
                *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v103 << 64) | v103, 0, 1, 2, 4);
                *(uint128_t *)&local_108[16] = v_shuffle32x4(v65, *(uint128_u *)&local_108[16], 0, 1, 2, 7);
                *(uint128_t *)&local_108[32] = v_shuffle32x4(v72, *(uint128_u *)&local_108[32], 0, 1, 2, 7);
                VCALL(a2, 46)(a2, local_108, 0, 0, 1);
            }
        }
    }
    return;
}
