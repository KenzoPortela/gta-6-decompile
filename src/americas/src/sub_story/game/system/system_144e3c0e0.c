#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c0e0.h"
#include "americas/src/sub_story/game/audio/audio_140013ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"

int8_t sub_144e3c0e0(struct s_144e3c0e0_0 *a1, struct s_144e3c0e0_1 *a2)
{
    uint128_t xmm13;
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v96, v97, v98, v99, v100, v101, v108, v109;
    uint64_t v8;
    v256_t v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v90, v91, v92, v93, v94, v103, v104, v105, v106, v111,
        v112, v114, v115, v116, v117, v118;
    int32_t v76, v79, v102, v110, v113, v119;
    void *v95, *v107;

    v1 = *(uint128_t *)&g_147528ec0;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)&g_147528e90;
    v5 = *(uint128_t *)&g_147528ea0;
    v6 = *(uint128_t *)&g_147528eb0;
    v7 = v_eq32x4(xmm13, xmm13);
    v8 = (rax & 0xffffffffffffff00) | 1;
    v9 = v_shuffle32x4(v3, v2, 1, 1, 5, 5);
    v10 = zext256_128(v_shuffle32x4(v1, v1, 0, 0, 5, 5));
    v11 = v_shuffle64x4(v10, v10, 0, 0, 1, 1);
    v12 = v_shuffle32x4(v3, v2, 0, 0, 4, 4);
    v13 = zext256_32(a1->f0x8_32);
    v14 = v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
    v15 = zext256_128(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
    v16 = v_shuffle64x4(v15, v15, 0, 0, 1, 1);
    v17 = zext256_128(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
    v18 = v_shuffle64x4(v17, v17, 0, 0, 1, 1);
    v19 = zext256_128(v_shuffle32x4(v12, v12, 0, 2, 5, 7));
    v20 = v_shuffle64x4(v19, v19, 0, 1, 0, 1);
    v21 = zext256_32(a2->f0x8_32);
    v22 = v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0);
    v23 = zext256_128(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
    v24 = v_shuffle64x4(v23, v23, 0, 0, 1, 1);
    v25 = concat256_128(v9, v9);
    v26 = v_fmuladd32x8(v16, v20, v_fmuladd32x8(v18, v25, v_fmuladd32x8(v24, v14, v11)));
    v27 = v_fmuladd32x8(v20, v16, v_fmuladd32x8(v25, v18, v_fmuladd32x8(v22, v24, v11)));
    if ((~(v_fcmp_ole32x4(trunc128_256(v26), 0) & v_fcmp_ole32x4(trunc128_256(v27), 0)) & v7) == 0) {
        return v8;
    }
    if ((~(v_fcmp_ole32x4(extract128_256(v26, 128), 0) & v_fcmp_ole32x4(extract128_256(v27, 128), 0)) & v7) == 0) {
        return v8;
    }
    v28 = zext256_128(v_shuffle32x4(v6, v6, 2, 2, 7, 7));
    v29 = v_shuffle64x4(v28, v28, 0, 0, 1, 1);
    v30 = zext256_128(v_shuffle32x4(v1, v1, 2, 2, 7, 7));
    v31 = v_shuffle64x4(v30, v30, 0, 0, 1, 1);
    v32 = zext256_128(v_shuffle32x4(v5, v5, 2, 2, 7, 7));
    v33 = v_shuffle64x4(v32, v32, 0, 0, 1, 1);
    v34 = zext256_128(v_shuffle32x4(v4, v4, 2, 2, 7, 7));
    v35 = v_shuffle64x4(v34, v34, 0, 0, 1, 1);
    v36 = v_fmuladd32x8(v35, v20, v_fmuladd32x8(v33, v25, v_fmuladd32x8(v29, v22, v31)));
    v37 = v_fmuladd32x8(v35, v20, v_fmuladd32x8(v33, v25, v_fmuladd32x8(v29, v14, v31)));
    v38 = v_fcmp_ole32x4(trunc128_256(v37), 0);
    v39 = v_eq32x4(v38, v38);
    if ((~(v38 & v_fcmp_ole32x4(trunc128_256(v36), 0)) & v39) == 0) {
        return v8;
    }
    if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v37, 128), u128(0x4210000042100000, 0x4210000042100000)), extract128_256(v26, 128)) & v_fcmp_olt32x4(v_fmul32x4(u128(0x4210000042100000, 0x4210000042100000), extract128_256(v36, 128)), extract128_256(v27, 128))) & v39) == 0) {
        return v8;
    }
    v40 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v37, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v26));
    v41 = v_eq32x4(v40, v40);
    if ((~(v40 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v36, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v27))) & v41) == 0) {
        return v8;
    }
    v42 = *(uint32_u *)&g_147528f50;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fmul32x4(v43, trunc128_256(v37));
    v45 = v_fmul32x4(v43, trunc128_256(v36));
    v46 = v_fmin_x86_32x4(v44, v45);
    v47 = v_fmax_x86_32x4(v44, v45);
    v48 = v_fcmp_olt32x4(extract128_256(v37, 128) ^ u128(0x8000000080000000, 0x8000000080000000), extract128_256(v37, 128));
    if ((~v48 & v41) != 0 || (~v_fcmp_olt32x4(0, extract128_256(v36, 128)) & v_eq32x4(v48, v48)) != 0) {
        v49 = (uint32_t)v46;
        v50 = (uint32_t)v47;
        v51 = v_shuffle32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 1, 1, 5, 5)), v_fmax_x86_32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 3, 3, 7, 7))), u128(0x4280000000000000, 0x4210000042800000), 4, 5, 2, 7);
        v52 = v_shuffle32x4(0, v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 1, 1, 5, 5)), v_fmin_x86_32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 3, 3, 7, 7))), 0, 1, 6, 3);
    } else {
        v53 = rcpps(extract128_256(v37, 128));
        v54 = rcpps(extract128_256(v36, 128));
        v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, extract128_256(v37, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
        v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, extract128_256(v36, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
        v57 = v_fmul32x4(v55, trunc128_256(v26));
        v58 = v_fmul32x4(v55, extract128_256(v26, 128));
        v59 = v_fmul32x4(v56, extract128_256(v27, 128));
        v60 = v_fmul32x4(v56, trunc128_256(v27));
        v61 = v_fmin_x86_32x4(v57, v60);
        v62 = v_fmin_x86_32x4(v58, v59);
        v63 = v_fmax_x86_32x4(v57, v60);
        v64 = v_fmax_x86_32x4(v58, v59);
        v65 = v_shuffle32x4(v61, v46, 0, 4, 1, 5);
        v66 = v_shuffle32x4(v62, v46, 0, 4, 1, 5);
        v67 = v_shuffle32x4(v61, v46, 2, 6, 3, 7);
        v68 = v_shuffle32x4(v62, v46, 2, 6, 3, 7);
        v69 = v_shuffle32x4(v63, v47, 0, 4, 1, 5);
        v70 = v_shuffle32x4(v63, v47, 2, 6, 3, 7);
        v71 = v_shuffle32x4(v64, v47, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v64, v47, 2, 6, 3, 7);
        v51 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v69, v71, 0, 4, 1, 5), v_shuffle32x4(v69, v71, 2, 6, 3, 7)), v_fmax_x86_32x4(v_shuffle32x4(v70, v72, 0, 4, 1, 5), v_shuffle32x4(v70, v72, 2, 6, 3, 7)));
        v52 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v65, v66, 0, 4, 1, 5), v_shuffle32x4(v65, v66, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v67, v68, 0, 4, 1, 5), v_shuffle32x4(v67, v68, 2, 6, 3, 7)));
    }
    v73 = v_fround_rtz32x4(v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v73, v73), v_fround_rup32x4(v51), 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
    v75 = v_ftosi_rtz32x4(v74);
    v76 = (uint32_t)(v75 >> 96) - (uint32_t)(v75 >> 64);
    if ((int32_t)(uint32_t)(v75 >> 96) <= (int32_t)(uint32_t)(v75 >> 64)) {
        v77 = 0;
        v78 = 0;
        return (v8 & 0xffffffffffffff00) | (uint8_t)((v77 | v78) == 0);
    }
    v79 = (uint32_t)(v75 >> 32) - (uint32_t)v75;
    if (v79 < 1) {
        v77 = 0;
        v78 = 0;
        return (v8 & 0xffffffffffffff00) | (uint8_t)((v77 | v78) == 0);
    }
    v80 = v_fmax_x86_32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), u128(0x80000000800000, 0x80000000800000));
    v81 = rcpps(v80);
    v82 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81);
    v83 = v_fmul32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v52, 0), u128(0x4210000042100000, 0x4210000042800000)), u128(0xbe800000be800000, 0xbe800000be800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v84 = v_fmul32x4(v_fround_rup32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v51, 0), u128(0x4210000042100000, 0x4210000042800000)), u128(0x3e8000003e800000, 0x3e8000003e800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v85 = v_fmul32x4(v_fadd32x4(v84, v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v86 = v_fmul32x4(v_fsub32x4(v84, v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v87 = (uint32_t)v74;
    v88 = (uint32_t)v85;
    v89 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f00000000000000)), v_shuffle32x4(v88, v88, 0, 0, 0, 0));
    v90 = zext256_32((uint32_t)v86);
    v91 = v_shuffle32x8(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0);
    v92 = zext256_64((uint64_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3));
    v93 = v_shuffle64x4(v92, v92, 0, 0, 0, 0);
    v94 = concat256_128(v82, v82);
    v95 = (void *)(((int64_t)(int32_t)v75 << 4) + sub_144dd4320(0) + ((int64_t)(int32_t)((uint32_t)(v75 >> 64) << 6) << 4));
    v96 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x0)), v_shuffle32x4(v85, v85, 1, 1, 5, 5));
    v97 = v96;
    v98 = 0;
    v99 = 0;
    v100 = 0;
    v101 = 0;
    v102 = 0;
    do {
        v103 = concat256_128(v97, v96);
        v104 = v_fcmp_ole32x8(and256(v103, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v93);
        v105 = and256(v104, v91);
        v106 = and256(v_fcmp_ole32x8(and256(v_fadd32x8(v103, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v93), v91);
        v107 = v95;
        v108 = v89;
        v109 = v_fadd32x4(v89, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v110 = 0;
        do {
            v111 = concat256_128(v109, v108);
            v112 = and256(v111, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v8 = (uint64_t)v107 + 32;
            v113 = v110 + 2;
            v114 = v_fadd32x8(v111, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
            v115 = or256(and256(v_fcmp_olt32x8(*(v256_t *)(v107 + 1024), v94), v_fcmp_ole32x8(v112, v106)), concat256_128(v99, v98));
            v116 = or256(and256(v_fcmp_ole32x8(v112, v105), and256(v_fcmp_olt32x8(*(v256_t *)v107, v94), v104)), concat256_128(v101, v100));
            v107 = (void *)v8;
            v108 = trunc128_256(v114);
            v109 = extract128_256(v114, 128);
            v110 = v113;
            v98 = trunc128_256(v115);
            v99 = extract128_256(v115, 128);
            v100 = trunc128_256(v116);
            v101 = extract128_256(v116, 128);
        } while (v110 < v79);
        v117 = or256(v116, v115);
        if (ne1_256(and256(v_fcmp_une32x8(v117, *(v256_u *)&g_145f437e0), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            v77 = extract128_256(v117, 128);
            v78 = trunc128_256(v117);
            return (v8 & 0xffffffffffffff00) | (uint8_t)((v77 | v78) == 0);
        }
        v118 = v_fadd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v103);
        v119 = v102 + 2;
        v96 = trunc128_256(v118);
        v97 = extract128_256(v118, 128);
        v95 = v95 + 2048;
        v98 = trunc128_256(v115);
        v99 = extract128_256(v115, 128);
        v100 = trunc128_256(v116);
        v101 = extract128_256(v116, 128);
        v102 = v119;
    } while (v102 < v76);
    v77 = trunc128_256(v117);
    v78 = extract128_256(v117, 128);
    return (v8 & 0xffffffffffffff00) | (uint8_t)((v77 | v78) == 0);
}
