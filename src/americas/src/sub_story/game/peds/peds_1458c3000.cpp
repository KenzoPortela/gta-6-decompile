#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/scene/scene_140d1d280.h"
#include "americas/src/sub_story/game/audio/audio_1412a5230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1458c3000(struct s_1458c3000_0 *a1, struct s_1458c3000_1 *a2)
{
    uint64_t rdi;
    struct s_144f62a80_2 *v1;
    struct s_1458c3000_34 *v2;
    uint8_t v3, v8;
    uint32_t v4, v5, v6, v7, v9;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110;
    uint64_t v11, v47, v57, v66, v78;
    void *v54, *v76;
    uint8_t local_3c98[48];
    uint8_t local_3c58[48];
    uint8_t local_3c28[12];
    uint8_t local_3c18[16];
    uint8_t local_3c08[15144];

    __chkstk();
    if ((a1->f0x68_8 & 4) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_144f62a80_2 *)sub_1400c8100(((struct s_1400c7c00_0 *)(sub_14036f1c0(((void *)(*(uint64_u *)(a2->f0x10_64 + 16)))))));
    ((struct class_146699460 *)((struct class_146699460 *)local_3c18))->ctor_2(((struct class_146696f80 *)(a2->f0x10_64)), v1);
    v2 = (struct s_1458c3000_34 *)sub_144e62f00(((void *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 16))));
    v3 = v2->f0x156_8;
    if (a1->f0x6d_8 == 0) {
        v4 = a1->f0x68_32;
        if ((int8_t)v4 > -1) {
            v5 = v4;
            v6 = 0;
            v7 = 0;
            goto L_b12;
        }
        v8 = a1->f0x6c_8;
    } else {
        v8 = 1;
    }
    if (v3 == 2 || v8 == 0) {
        v5 = a1->f0x68_32;
        v6 = 0;
        v7 = 0;
    } else {
        v9 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 8)))) + 56);
        if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
            v10 = u128(0x3f80000000000000, 0x0);
        } else {
            v11 = VCALL(local_3c18, 30)(local_3c18, v9);
            VCALL(local_3c18, 33)(local_3c18, (uint32_t)v11, local_3c98);
            v10 = *(uint128_t *)local_3c98;
        }
        VCALL(local_3c18, 17)(local_3c18, local_3c98);
        v12 = *(uint128_t *)local_3c98;
        v13 = *(uint128_t *)&local_3c98[16];
        v14 = *(uint128_t *)&local_3c98[32];
        v15 = *(uint32_u *)local_3c98;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint32_u *)&local_3c98[20];
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint32_u *)&local_3c98[40];
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
        v23 = v_fadd32x4(v22, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
        v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v27 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
        v29 = v_fadd32x4(v26, v28);
        v30 = v_fsub32x4(v26, v28);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
        v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
        v34 = (uint32_t)v31;
        v35 = (uint32_t)v_fcmp_olt32x4(0, v23);
        v36 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v16, v20) & v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
        v37 = (uint32_t)v36;
        v38 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_shuffle32x4(v38, v10, 0, 5, 2, 7);
        v40 = v_shuffle32x4(v38, v10, 4, 1, 2, 7);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v10, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v10))));
        sub_1412a5230(((struct class_146699e40 *)(local_3c18)), local_3c28);
        v41 = *(uint32_u *)local_3c28;
        v42 = *(uint32_u *)&local_3c28[4];
        v43 = *(uint32_u *)&local_3c28[8];
        VCALL(local_3c18, 17)(local_3c18, local_3c98);
        v44 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_3c98)));
        if (a1->f0x6c_8 == 1 && (a1->f0x68_32 & 0x180) == 128) {
            sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v9, ((struct s_14031f560_33 *)(local_3c58)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c58)), *(uint64_u *)&local_3c58[8], ((struct s_14029a420_1 *)(local_3c98)));
            v45 = *(uint128_t *)&local_3c98[16];
            if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
                v46 = u128(0x3f80000000000000, 0x0);
            } else {
                v47 = VCALL(local_3c18, 30)(local_3c18, v9);
                VCALL(local_3c18, 33)(local_3c18, (uint32_t)v47, local_3c98);
                v46 = *(uint128_t *)local_3c98;
            }
            v48 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            v49 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v48, v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
            v51 = v_fadd32x4(v50, v50);
            v52 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v48)), v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_fneg32x4(v45)));
            VCALL(local_3c18, 17)(local_3c18, local_3c98, v49, v51);
            v53 = (uint32_t)v52;
            v54 = ((char *)((void *)a1)) + 32;
            *(uint128_t *)v54 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)local_3c98))), u128(0xc1000000c1000000, 0xc1000000c1000000));
            sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v9, ((struct s_14031f560_33 *)(local_3c58)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c58)), *(uint64_u *)&local_3c58[8], ((struct s_14029a420_1 *)(local_3c98)));
            v55 = *(uint128_t *)&local_3c98[32];
            if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
                v56 = u128(0x3f80000000000000, 0x0);
            } else {
                v57 = VCALL(local_3c18, 30)(local_3c18, v9);
                VCALL(local_3c18, 33)(local_3c18, (uint32_t)v57, local_3c98);
                v56 = *(uint128_t *)local_3c98;
            }
            v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
            v59 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
            v60 = v_fmuladd32x4(v59, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v58, v_shuffle32x4(v55, v55, 2, 0, 5, 7))));
            v61 = v_fadd32x4(v60, v60);
            v62 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58)), v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_fneg32x4(v55)));
            VCALL(local_3c18, 17)(local_3c18, local_3c98, v59, v61);
            v63 = (uint32_t)v62;
            *(uint128_t *)v54 = v_fmuladd32x4(0, v_fmuladd32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_3c98))), *(uint128_u *)v54);
            sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v9, ((struct s_14031f560_33 *)(local_3c58)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3c58)), *(uint64_u *)&local_3c58[8], ((struct s_14029a420_1 *)(local_3c98)));
            v64 = *(uint128_t *)local_3c98;
            if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
                v65 = u128(0x3f80000000000000, 0x0);
            } else {
                v66 = VCALL(local_3c18, 30)(local_3c18, v9);
                VCALL(local_3c18, 33)(local_3c18, (uint32_t)v66, local_3c98);
                v65 = *(uint128_t *)local_3c98;
            }
            v67 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v68 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
            v69 = v_fmuladd32x4(v68, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
            v70 = v_fadd32x4(v69, v69);
            v71 = v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 3, 3, 7, 7), v64);
            v72 = v_fadd32x4(v71, v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
            VCALL(local_3c18, 17)(local_3c18, local_3c98, v70, v71);
            v73 = (uint32_t)v72;
            v74 = a1->f0x60_32;
            v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)local_3c98))), 0, *(uint128_u *)v54), v_shuffle32x4(v74, v74, 0, 0, 0, 0));
            *(uint128_t *)v54 = v75;
            v76 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v76 = *(uint128_t *)v54;
            v77 = *(uint128_t *)v76;
            v78 = (uint64_t)local_3c98;
        } else {
            if (a1->f0x6d_8 != 0) {
                v44 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            }
            ((struct class_146699460 *)((struct class_146699460 *)local_3c18))->vf21(local_3c58, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            VCALL(local_3c18, 17)(local_3c18, local_3c98);
            v79 = *(uint32_u *)local_3c98;
            v80 = *(uint128_t *)local_3c58;
            v81 = *(uint32_u *)&local_3c98[16];
            v82 = *(uint128_t *)&local_3c58[16];
            v83 = *(uint32_u *)&local_3c98[32];
            v84 = *(uint128_t *)&local_3c58[32];
            v85 = *(uint32_u *)&local_3c98[4];
            v86 = *(uint32_u *)&local_3c98[20];
            v87 = *(uint128_t *)local_3c98;
            v88 = *(uint128_t *)&local_3c98[16];
            v89 = *(uint32_u *)&local_3c98[36];
            v90 = *(uint32_u *)&local_3c98[8];
            v91 = *(uint32_u *)&local_3c98[24];
            v92 = *(uint128_t *)&local_3c98[32];
            v93 = *(uint32_u *)&local_3c98[40];
            v94 = v_fmuladd32x4(v84, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v80, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
            v95 = v_fmuladd32x4(v84, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
            v96 = (uint32_t)v94;
            v97 = v_fmuladd32x4(v84, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v82, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v80, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
            v98 = (uint32_t)v95;
            v99 = (uint32_t)v97;
            v100 = (uint32_t)v44;
            v77 = v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v87))), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v87))), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v87))), v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
            v78 = (uint64_t)local_3c18;
            v75 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        }
        v101 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v5 = a1->f0x68_32 & 0xffffff7f;
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = rsqrtps(v103);
        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v77);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_select32x4(v_fcmp_olt32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v103), v_fmul32x4(v105, u128(0x42c8000042c80000, 0x42c8000042c80000)), v_select32x4(v_fcmp_olt32x4(v103, 0), v_fmul32x4(v105, 0), v77));
        v106 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = rsqrtps(v108);
        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v75);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v108), v_fmul32x4(v110, u128(0x4248000042480000, 0x4248000042480000)), v_select32x4(v_fcmp_olt32x4(v108, 0), v_fmul32x4(v110, 0), v75));
        a1->f0x6c_8 = 0;
        v6 = 4;
        v7 = (v78 & 0xffffffffffffff00) | 1;
    }
L_b12:
    a1->f0x68_32 = (v5 & 0xfffffffb) | v6;
    *(ptr_u *)local_3c18 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c08);
    return v7;
}
