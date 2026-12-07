#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

void sub_145d2bf90(struct s_145d2bf90_0 *a1, struct s_145d2bf90_1 *a2, struct s_145d2bf90_2 *a3)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_145d2bf90_32 *v3;
    bool v4;
    struct s_1437e96c0_0 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108;
    void *v109, *v110, *v111, *v112;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a2->f0x9c_32;
    v2 = sub_144efd450(v1);
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 332) == 0) {
        return;
    }
    v3 = (struct s_145d2bf90_32 *)sub_144de6230(v1);
    v4 = v3 == NULL;
    if (!v4) {
        if (((uint32_t)a1->f0x94_16 & 4) != 0) {
            v5 = (struct s_1437e96c0_0 *)sub_140890620(v3->f0x9c_32);
            if (v5 == NULL) goto L_145d2c029;
            sub_1406f8b80(v5, local_d8, a2);
            v6 = *(uint32_u *)local_d8;
            if (v6 == 0) goto L_145d2c029;
            v7 = *(uint128_t *)a3;
            v8 = *(uint128_t *)&a3->f0x10_32;
            v9 = *(uint128_t *)&a3->f0x20_32;
            v10 = a3->f0x28_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
            v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
            v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
            v18 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
            v20 = v_fadd32x4(v17, v19);
            v21 = v_fsub32x4(v17, v19);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
            v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
            v25 = (uint32_t)v22;
            v26 = a3->f0x0_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = a3->f0x14_32;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = (uint32_t)v_fcmp_olt32x4(0, v14);
            v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v11) & v_fcmp_olt32x4(v29, v11), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            local_e8 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
            local_f8 = *(uint128_t *)&a3->f0x30_32;
            sub_1437e96c0(v5, v6, &local_f8, &local_e8);
            return;
        }
    }
    if (v4) {
        sub_1430ddd70(a1, local_d8);
        v36 = *(uint128_t *)local_d8;
        v37 = a3->f0x0_32;
        v38 = *(uint128_t *)&local_d8[16];
        v39 = a3->f0x4_32;
        v40 = *(uint128_t *)&local_d8[32];
        v41 = a3->f0x8_32;
        v42 = a3->f0x18_32;
        v43 = a3->f0x28_32;
        v44 = a3->f0x10_32;
        v45 = v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        v46 = a3->f0x14_32;
        v47 = a3->f0x20_32;
        v48 = a3->f0x30_32;
        v49 = v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v50 = a3->f0x24_32;
        v51 = a3->f0x34_32;
        v52 = v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        v53 = a3->f0x38_32;
        v54 = v_shuffle32x4(v_shuffle32x4(v45, v49, 4, 5, 2, 3), v52, 0, 5, 2, 3);
        v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 4);
        v56 = v_shuffle32x4(v52, v_shuffle32x4(v45, v49, 0, 5, 2, 3), 4, 5, 2, 3);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
        v58 = v_fadd32x4(v57, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
        v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = rsqrtps(v59);
        v61 = v_shuffle32x4(v49, v49, 1, 1, 5, 5);
        v62 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
        v63 = v_shuffle32x4(v_shuffle32x4(v49, v52, 4, 5, 2, 3), v45, 2, 0, 5, 4);
        v64 = (uint32_t)v45;
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = v_fadd32x4(v55, v63);
        v67 = v_fsub32x4(v63, v55);
        v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v69 = v_shuffle32x4(v66, v67, 4, 1, 2, 3);
        v70 = v_shuffle32x4(v66, v67, 0, 5, 2, 3);
        v71 = (uint32_t)v68;
        v72 = (uint32_t)v_fcmp_olt32x4(0, v58);
        v73 = v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v_shuffle32x4(v67, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v65, v62) & v_fcmp_olt32x4(v61, v62), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v66, v67, 1, 0, 6, 6), v59, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v65, v61), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 2, 5, 4), v59, 4, 1, 2, 3), v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
        v74 = v_fmul32x4(v73, v73);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v78 = v_fmuladd32x4(v40, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_d8[48])));
        v79 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
        goto L_b6;
    }
L_145d2c029:
    v80 = *(uint128_t *)a3;
    v81 = *(uint128_t *)&a3->f0x10_32;
    v82 = *(uint128_t *)&a3->f0x20_32;
    v83 = a3->f0x28_32;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 6), v_shuffle32x4(v85, v85, 1, 2, 4, 5));
    v87 = v_fadd32x4(v86, v_shuffle32x4(v85, v85, 0, 1, 6, 4));
    v88 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v85, v86), v87, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v89 = rsqrtps(v88);
    v90 = v_shuffle32x4(v_shuffle32x4(v81, v82, 4, 5, 2, 3), v80, 2, 0, 5, 4);
    v91 = v_shuffle32x4(v_shuffle32x4(v80, v81, 4, 5, 2, 3), v82, 0, 5, 2, 3);
    v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 4);
    v93 = v_fadd32x4(v90, v92);
    v94 = v_fsub32x4(v90, v92);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v96 = v_shuffle32x4(v93, v94, 4, 1, 2, 3);
    v97 = v_shuffle32x4(v93, v94, 0, 5, 2, 3);
    v98 = (uint32_t)v95;
    v99 = a3->f0x0_32;
    v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
    v101 = a3->f0x14_32;
    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v103 = (uint32_t)v_fcmp_olt32x4(0, v87);
    v104 = v_select32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v_shuffle32x4(v94, v88, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v84) & v_fcmp_olt32x4(v100, v84), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v93, v94, 1, 0, 6, 6), v88, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v100, v102), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v88, 0, 5, 2, 3), v_shuffle32x4(v95, v95, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v96, v96, 0, 2, 5, 4), v88, 4, 1, 2, 3)))));
    v105 = v_fmul32x4(v104, v104);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = rsqrtps(v107);
    v78 = *(uint128_t *)&a3->f0x30_32;
    v79 = v_fmul32x4(v104, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
L_b6:
    v109 = (void *)(v2 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v78, *(uint128_u *)v109)) & 7) != 0) {
        *(uint128_t *)v109 = v78;
        v110 = (void *)(v2 + 340);
        *(uint8_t *)v110 = *(uint8_t *)v110 | 2;
    }
    v111 = (void *)(v2 + 96);
    if ((v_fcmp_une32x4(v79, *(uint128_u *)v111) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v111 = v79;
        v112 = (void *)(v2 + 340);
        *(uint8_t *)v112 = *(uint8_t *)v112 | 2;
    }
    return;
}
