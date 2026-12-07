#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269eb50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void sub_14269eb50(void *a1, void *a2, struct s_14269eb50_2 *a3, void *a4, uint16_t a5)
{
    uint128_t v1, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v37,
        v38, v39, v40, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v92, v93, v94, v99, v100, v101, v102, v103, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145;
    void *v2, *v8, *v9, *v34, *v95, *v96;
    int16_t v3, v4, v17, v44, v62, v105, v107;
    bool v5;
    int32_t v6, v16;
    uint64_t v7, v18, v28, v41, v42, v46, v52, v64, v104, v109;
    v256_t v10, v11, v19, v20, v35, v36, v47, v48, v65, v97, v98, v110, v111;
    uint16_t v43, v45, v53, v63, v106, v108;
    uint32_t v91;
    uint8_t local_108[64];

    v1 = *(uint128_t *)a4;
    v2 = a1 + (int64_t)(int16_t)a5 * 112;
    v3 = *(uint16_u *)(v2 + 18);
    v4 = *(uint16_u *)(v2 + 16);
    v5 = v3 == -1;
    v6 = v5 ? (int32_t)v4 : (int32_t)v3;
    if (v6 == -1) {
        v8 = (void *)a3->f0x0_64;
        v7 = a3->f0x1d8_32;
        v9 = v8 + v7 * 48;
        v10 = *(v256_u *)v9;
        v11 = *(v256_u *)(v9 + 16);
        v12 = trunc128_256(v11);
        v13 = extract128_256(v11, 128);
        v14 = trunc128_256(v10);
        v15 = extract128_256(v10, 128);
    } else {
        v16 = a3->f0x1d8_32;
        v8 = (void *)a3->f0x0_64;
        v17 = *(uint16_u *)(v8 + (int64_t)v16 * 96 + ((int64_t)v6 << 1) + 48);
        if (v17 == -1) {
            sub_144da5ae0(a3, local_108, (uint32_t)v6);
            v7 = v16;
            goto L_b6;
        }
        v18 = (int64_t)v17 * 48 + ((uint64_t)(uint32_t)v16 * 48 + (uint64_t)v8);
        v19 = *(v256_u *)(v18 + 48);
        v20 = *(v256_u *)(v18 + 64);
        v12 = trunc128_256(v20);
        v13 = extract128_256(v20, 128);
        v14 = trunc128_256(v19);
        v15 = extract128_256(v19, 128);
        v7 = v16;
    }
    *(v256_u *)&local_108[16] = concat256_128(v13, v12);
    *(v256_u *)local_108 = concat256_128(v15, v14);
L_b6:
    v21 = *(uint32_u *)&local_108[32];
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fcmp_oeq32x4(v22, *(uint128_u *)&local_108[32]);
    *(uint128_t *)a2 = v22;
    if ((~(uint8_t)movemask32x4(v23) & 7) == 0) {
        return;
    }
    v24 = v_fadd32x4(v1, v1);
    v25 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v27 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v28 = (uint32_t)v7;
    v29 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v31 = v_fmuladd32x4(v_fneg32x4(v26), v30, v_fmul32x4(v25, v24));
    v32 = v_fmuladd32x4(v27, v24, v_fmul32x4(v29, v26));
    v33 = v_fmuladd32x4(v_fneg32x4(v30), v27, v_fneg32x4(v_fmuladd32x4(v25, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (((v3 == v4) | v5) == 0) {
        *(ptr_u *)&local_108[56] = a2;
        if (v4 == -1) {
            v34 = v8 + v28 * 48;
            v35 = *(v256_u *)v34;
            v36 = *(v256_u *)(v34 + 16);
            v37 = trunc128_256(v36);
            v38 = extract128_256(v36, 128);
            v39 = trunc128_256(v35);
            v40 = extract128_256(v35, 128);
            v41 = (int32_t)(v7 << 1);
        } else {
            v41 = (int32_t)(v7 << 1);
            v42 = v41 * 48 + (uint64_t)v8 + ((int64_t)v4 << 1) + 48;
            v43 = *(uint16_u *)v42;
            if (v43 != 0xffff) {
                v44 = v43;
            } else {
                *(uint64_u *)&local_108[48] = v28;
                sub_144da5ae0(a3, local_108, (uint32_t)v4);
                v45 = *(uint16_u *)v42;
                if (v45 == 0xffff) {
                    sub_144da5ae0(a3, local_108, (uint32_t)v4);
                    v28 = *(uint64_u *)&local_108[48];
                    goto L_b15;
                }
                v28 = *(uint64_u *)&local_108[48];
                v44 = v45;
            }
            v46 = (int64_t)v44 * 48 + (v28 * 48 + (uint64_t)v8);
            v47 = *(v256_u *)(v46 + 48);
            v48 = *(v256_u *)(v46 + 64);
            v37 = trunc128_256(v48);
            v38 = extract128_256(v48, 128);
            v39 = trunc128_256(v47);
            v40 = extract128_256(v47, 128);
        }
        *(v256_u *)&local_108[16] = concat256_128(v38, v37);
        *(v256_u *)local_108 = concat256_128(v40, v39);
    L_b15:
        v49 = *(uint128_t *)local_108;
        v50 = *(uint32_u *)&local_108[12];
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v41 * 48 + (uint64_t)v8 + ((int64_t)v3 << 1) + 48;
        v53 = *(uint16_u *)v52;
        v54 = v_fadd32x4(v49, v49);
        v55 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v59 = v_fmuladd32x4(v_fneg32x4(v51), v58, v_fmul32x4(v55, v54));
        v60 = v_fmuladd32x4(v56, v54, v_fmul32x4(v57, v51));
        v61 = v_fmuladd32x4(v_fneg32x4(v58), v56, v_fneg32x4(v_fmuladd32x4(v55, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if (v53 != 0xffff) {
            v62 = v53;
        } else {
            sub_144da5ae0(a3, local_108, (uint32_t)v3);
            v63 = *(uint16_u *)v52;
            if (v63 == 0xffff) {
                sub_144da5ae0(a3, local_108, (uint32_t)v3);
                goto L_b18;
            }
            v62 = v63;
        }
        v64 = (int64_t)v62 * 48 + (v28 * 48 + (uint64_t)v8);
        v65 = *(v256_u *)(v64 + 48);
        *(v256_u *)&local_108[16] = *(v256_u *)(v64 + 64);
        *(v256_u *)local_108 = v65;
    L_b18:
        v66 = *(uint128_t *)local_108;
        v67 = *(uint32_u *)&local_108[12];
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = v_fadd32x4(v66, v66);
        v70 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v71 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
        v74 = v_fmuladd32x4(v71, v69, v_fmul32x4(v72, v68));
        v75 = v_fmuladd32x4(v_fneg32x4(v68), v73, v_fmul32x4(v70, v69));
        v76 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fneg32x4(v_fmuladd32x4(v70, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v77 = v_shuffle32x4(v_shuffle32x4(v76, v74, 0, 5, 2, 3), v_shuffle32x4(v74, v75, 0, 5, 2, 3), 0, 4, 1, 5);
        v78 = v_shuffle32x4(v75, v76, 0, -1, 5, -1);
        v79 = v_shuffle32x4(v77, v78, 2, 6, 3, 7);
        v80 = v_shuffle32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v81 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
        v82 = (uint32_t)v61;
        v83 = (uint32_t)v59;
        v84 = v_fmuladd32x4(v80, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        v85 = (uint32_t)v60;
        v86 = v_fmuladd32x4(v80, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        v87 = v_fmuladd32x4(v80, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        v88 = (uint32_t)v33;
        v89 = (uint32_t)v31;
        v90 = (uint32_t)v32;
        v91 = v3;
        v92 = v_fmuladd32x4(v87, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        v93 = v_fmuladd32x4(v87, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        v94 = v_fmuladd32x4(v87, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        a2 = *(ptr_u *)&local_108[56];
    } else {
        v91 = v4;
        v92 = v_shuffle32x4(v31, v_shuffle32x4(v33, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v93 = v_shuffle32x4(v32, v_shuffle32x4(v31, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v94 = v_shuffle32x4(v33, v_shuffle32x4(v32, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    if (v91 == -1) {
        v95 = v8 + v28 * 48;
        v96 = v95 + 16;
        *(v256_u *)&local_108[16] = *(v256_u *)v96;
        v97 = *(v256_u *)v95;
        v98 = *(v256_u *)v96;
        v99 = trunc128_256(v98);
        v100 = extract128_256(v98, 128);
        v101 = trunc128_256(v97);
        v102 = extract128_256(v97, 128);
        v103 = *(uint128_t *)&local_108[32];
    } else {
        v104 = (int64_t)(int32_t)((uint32_t)v7 << 1) * 48 + (uint64_t)v8 + ((int64_t)(int32_t)v91 << 1) + 48;
        v105 = *(uint16_u *)v104;
        if (v105 == -1) {
            sub_144da5ae0(a3, local_108, v91);
            v103 = *(uint128_t *)&local_108[32];
            v106 = *(uint16_u *)v104;
            if (v106 != 0xffff) {
                v107 = v106;
            } else {
                sub_144da5ae0(a3, local_108, v91);
                v108 = *(uint16_u *)v104;
                if (v108 == 0xffff) {
                    sub_144da5ae0(a3, local_108, v91);
                    goto L_b28;
                }
                v107 = v108;
            }
        } else {
            *(v256_u *)&local_108[16] = *(v256_u *)(v8 + v28 * 48 + (int64_t)v105 * 48 + 64);
            v107 = v105;
            v103 = *(uint128_t *)&local_108[32];
        }
        v109 = (int64_t)v107 * 48 + ((uint64_t)v8 + v28 * 48);
        v110 = *(v256_u *)(v109 + 48);
        v111 = *(v256_u *)(v109 + 64);
        v99 = trunc128_256(v111);
        v100 = extract128_256(v111, 128);
        v101 = trunc128_256(v110);
        v102 = extract128_256(v110, 128);
    }
    *(v256_u *)&local_108[16] = concat256_128(v100, v99);
    *(v256_u *)local_108 = concat256_128(v102, v101);
L_b28:
    v112 = *(uint128_t *)local_108;
    v113 = *(uint32_u *)&local_108[12];
    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = v_fadd32x4(v112, v112);
    v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
    v117 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
    v118 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
    v119 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
    v120 = v_fmuladd32x4(v117, v115, v_fmul32x4(v118, v114));
    v121 = v_fmuladd32x4(v_fneg32x4(v114), v119, v_fmul32x4(v116, v115));
    v122 = v_fmuladd32x4(v_fneg32x4(v119), v117, v_fneg32x4(v_fmuladd32x4(v116, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v123 = (uint32_t)v103;
    v124 = v_fmul32x4(v_shuffle32x4(v121, v_shuffle32x4(v122, v120, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v123, v123, 0, 0, 0, 0));
    v125 = v_fmul32x4(v_shuffle32x4(v120, v_shuffle32x4(v121, v122, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v103, v103, 1, 1, 5, 5));
    v126 = v_fmul32x4(v_shuffle32x4(v122, v_shuffle32x4(v120, v121, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v103, v103, 2, 2, 6, 6));
    v127 = (uint32_t)v92;
    v128 = (uint32_t)v93;
    v129 = v_fmuladd32x4(v126, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
    v130 = (uint32_t)v94;
    v131 = v_fmuladd32x4(v126, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
    v132 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = v_fmuladd32x4(v126, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v125, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
    v135 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v136 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v139 = rsqrtps(v138);
    v140 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = rsqrtps(v142);
    v144 = rsqrtps(v135);
    v145 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v135), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v142), 0, 4, 1, 5);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v145, 0)) & 7) == 0), 0)) {
        v145 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)a2 = v145;
    return;
}
