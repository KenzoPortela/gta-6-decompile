#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a54a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

uint64_t class_146699e40::vf20(void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1412a54a0_33 *v2;
    struct s_1412a54a0_34 *v3;
    void *v4, *v5;
    v256_t v6, v7;
    uint8_t local_38[17];

    v1 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8))));
    *(ptr_u *)local_38 = this;
    *(uint64_u *)&local_38[8] = v1;
    *(uint8_t *)&local_38[16] = a3;
    if ((this->f0x3b40_8 & 1) == 0 || a3 == 0) {
        v2 = (struct s_1412a54a0_33 *)sub_1412a5590(((struct s_1412a5590_0 *)(local_38)), a2);
    } else {
        v2 = (struct s_1412a54a0_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8))));
        v3 = (struct s_1412a54a0_34 *)v2->f0x90_64;
        v4 = ((char *)((void *)v3)) + 2144;
        if ((v3->f0x850_8 & 1) == 0) {
            v5 = ((char *)((void *)v3)) + 2096;
            sub_140004b40(((struct s_140004b40_0 *)(v5)));
            if ((v3->f0x850_8 & 1) == 0) {
                sub_1412a5590(((struct s_1412a5590_0 *)(local_38)), v4);
                v3->f0x850_8 = v3->f0x850_8 | 1;
            }
            v6 = *(v256_u *)v4;
            *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v3)) + 2176);
            *(v256_u *)a2 = v6;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
        }
        v7 = *(v256_u *)v4;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v3)) + 2176);
        *(v256_u *)a2 = v7;
    }
    return (uint64_t)v2;
}

void *sub_1412a5590(struct s_1412a5590_0 *a1, void *a2)
{
    struct class_146699e40 *v1;
    uint32_t v2, v12, v13, v15, v17;
    struct s_1412a5590_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v14, v18, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    uint64_t v5, v19, v24;
    int64_t v11, v21;
    struct s_1412a5590_34 *v16;
    void *v108;
    uint8_t local_140[24];
    uint8_t local_128[16];
    uint8_t local_118[48];

    v1 = (struct class_146699e40 *)a1->f0x0_64;
    v1->vt->vf6(v1, local_128, 0);
    v2 = *(uint32_u *)&local_128[8];
    v3 = ((struct s_1412a5590_32 *)(*(ptr_u *)local_128));
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_118);
        v4 = *(uint128_t *)local_118;
    }
    if ((int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) < 1) {
        v6 = 0;
        v7 = 0;
        v8 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    } else {
        *(ptr_u *)&local_140[16] = a2;
        v8 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        *(uint128_t *)&local_118[32] = v4;
        v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = (uint32_t)v9;
        v11 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v1->vt->vf6(v1, local_140, (uint32_t)v11);
            v12 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_140)), *(uint32_u *)&local_140[8]);
            v13 = 0;
            v14 = 0;
            while (v12 != v13) {
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_140)), *(uint32_u *)&local_140[8], ((struct s_14031f560_33 *)(local_118)), v13);
                sub_14536b780(*(uint64_u *)&local_118[8], local_128);
                v14 = v_fadd32x4(v14, *(uint128_u *)local_128);
                v15 = v13 + 1;
                v13 = v15;
            }
            v16 = ((struct s_1412a5590_33 *)(*(ptr_u *)local_140));
            v17 = *(uint32_u *)&local_140[8];
            if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
                v18 = u128(0x3f80000000000000, 0x0);
            } else {
                v19 = VCALL(v16, 30)(v16, v17);
                VCALL(v16, 33)(v16, (uint32_t)v19, local_118);
                v18 = *(uint128_t *)local_118;
            }
            v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v11 + 1;
            v22 = v_shuffle32x4(v20, v18, 0, 5, 2, 7);
            v23 = v_shuffle32x4(v20, v18, 4, 1, 2, 7);
            v24 = *(uint64_u *)(a1->f0x8_64 + 144) + (v11 << 4);
            v25 = *(uint32_u *)v24;
            v26 = *(uint32_u *)(v24 + 4);
            v27 = *(uint32_u *)(v24 + 8);
            v28 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle64x2(v18, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v18, v8))));
            v29 = *(uint32_u *)(v24 + 12);
            v30 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
            v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
            v34 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
            v35 = v_fadd32x4(v34, v34);
            v36 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
            v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
            v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v41 = v_fmuladd32x4(v38, v35, v_fmul32x4(v39, v36));
            v42 = v_fmuladd32x4(v_fneg32x4(v36), v40, v_fmul32x4(v37, v35));
            v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v6 = v_fmuladd32x4(v14, v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v6);
            v7 = v_fmuladd32x4(v14, v_shuffle32x4(v41, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v7);
            if (v21 < (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16))))) {
                v11 = v21;
            } else {
                break;
            }
        }
        v4 = *(uint128_t *)&local_118[32];
        a2 = *(ptr_u *)&local_140[16];
    }
    v44 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
    v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v49, v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
    v57 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v50));
    v58 = v_shuffle32x4(v48, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3);
    v59 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v48, 0, 5, 2, 3);
    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 6), v_shuffle32x4(v58, v58, 1, 2, 4, 5));
    v62 = v_fadd32x4(v61, v_shuffle32x4(v58, v58, 0, 1, 6, 4));
    v63 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v58, v61), v62, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = rsqrtps(v63);
    v65 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
    v66 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
    v67 = v_shuffle32x4(v_shuffle32x4(v57, v48, 4, 5, 2, 3), v56, 2, 0, 5, 4);
    v68 = (uint32_t)v56;
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = v_fadd32x4(v67, v60);
    v71 = v_fsub32x4(v67, v60);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v73 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
    v74 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
    v75 = (uint32_t)v72;
    v76 = (uint32_t)v_fcmp_olt32x4(0, v62);
    v77 = v_select32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v65, v66) & v_fcmp_olt32x4(v69, v66), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v63, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v69, v65), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v74, v74, 1, 2), v63, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v63, 4, 1, 2, 3)))));
    v78 = v_shuffle32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77, 0, 1, 2, 7);
    v79 = (uint32_t)v4;
    v80 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
    v81 = v_shuffle32x4(v80, v78, 0, 5, 2, 7);
    v82 = v_shuffle32x4(v80, v78, 4, 1, 2, 7);
    v83 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_shuffle32x4(v82, v82, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v78, v80, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 3, 2, 5, 4), v_fmul32x4(v78, v8))));
    v84 = v_fadd32x4(v83, v83);
    v85 = v_shuffle32x4(v83, v83, 3, 3, 7, 7);
    v86 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v87 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
    v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
    v90 = v_fmuladd32x4(v87, v84, v_fmul32x4(v88, v85));
    v91 = v_fmuladd32x4(v_fneg32x4(v85), v89, v_fmul32x4(v86, v84));
    v92 = v_fmuladd32x4(v_fneg32x4(v89), v87, v_fneg32x4(v_fmuladd32x4(v86, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v93 = v_shuffle32x4(v92, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3);
    v94 = v_shuffle32x4(v90, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3);
    v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = rsqrtps(v97);
    v99 = v_fmul32x4(v93, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
    v100 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v99;
    v101 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
    v102 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v100, v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = rsqrtps(v105);
    v107 = v_fmul32x4(v102, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106));
    *(uint128_t *)a2 = v107;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v101));
    v108 = (void *)sub_1415b1050(v1, local_118, a1->f0x10_8);
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)local_118;
    return v108;
}
