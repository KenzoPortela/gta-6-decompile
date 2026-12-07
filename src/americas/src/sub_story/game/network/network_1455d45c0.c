#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d45c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"

void sub_1455d45c0(void *a1, void *a2, struct s_1455d45c0_2 *a3, uint128_t a4, uint8_t a5)
{
    uint128_t xmm9;
    uint128_t xmm0;
    uint16_t v1;
    v256_t v2, v3, v6, v7, v10, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v147, v148, v150, v151, v153, v154;
    uint32_t v4, v17, v144, v145, v146, v149, v152;
    uint128_t v5, v8, v9, v14, v15, v16, v22, v23, v32, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v155, v156, v157, v158;
    void *v11, *v12, *v13, *v18, *v19, *v20, *v21, *v39;
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];

    v1 = a3->f0x0_16;
    v2 = zext256_32((uint32_t)a4);
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = (uint32_t)((uint64_t)v1 + 3) & 0xfffffffc;
    v5 = (uint16_t)v_eq32x4(insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a5), 0, 32), 0);
    v6 = v_sext16to32x8(v_shuffle16x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0));
    v7 = and256(v3, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (__builtin_expect(!!(v1 < 5), 0)) {
        v8 = trunc128_256(v7);
        v9 = extract128_256(v7, 128);
    } else {
        v10 = v_fcmp_olt32x8(v3, v256(0, 0, 0, 0));
        for (;;) {
            v11 = a1 + 16;
            v12 = a1 + 32;
            v13 = a1 + 48;
            v14 = *(uint128_t *)a2;
            v15 = *(uint128_t *)(a2 + 16);
            v16 = *(uint128_t *)(a2 + 48);
            v17 = v4 - 8;
            v18 = a1 + 64;
            v19 = a1 + 96;
            v20 = a1 + 80;
            v21 = a1 + 112;
            v22 = *(uint128_u *)(a2 + 64);
            v23 = *(uint128_u *)(a2 + 80);
            v24 = concat256_128(*(uint128_u *)v18, *(uint128_t *)a1);
            v25 = concat256_128(*(uint128_u *)v19, *(uint128_t *)v12);
            v26 = v_shuffle32x8(v24, v25, 0, 8, 1, 9, 4, 12, 5, 13);
            v27 = v_shuffle32x8(v24, v25, 2, 10, 3, 11, 6, 14, 7, 15);
            v28 = concat256_128(*(uint128_u *)v20, *(uint128_t *)v11);
            v29 = concat256_128(*(uint128_u *)v21, *(uint128_t *)v13);
            v30 = v_shuffle32x8(v28, v29, 0, 8, 1, 9, 4, 12, 5, 13);
            v31 = v_shuffle32x8(v28, v29, 2, 10, 3, 11, 6, 14, 7, 15);
            v32 = *(uint128_t *)(a2 + 32);
            v33 = v_shuffle32x8(v26, v30, 0, 8, 1, 9, 4, 12, 5, 13);
            v34 = v_shuffle32x8(v27, v31, 0, 8, 1, 9, 4, 12, 5, 13);
            *(v256_u *)local_208 = v_shuffle32x8(v27, v31, 2, 10, 3, 11, 6, 14, 7, 15);
            *(v256_u *)local_228 = v_shuffle32x8(v26, v30, 2, 10, 3, 11, 6, 14, 7, 15);
            v35 = concat256_128(v22, v14);
            v36 = concat256_128(*(uint128_u *)(a2 + 96), v32);
            v37 = v_shuffle32x8(v35, v36, 0, 8, 1, 9, 4, 12, 5, 13);
            v38 = v_shuffle32x8(v35, v36, 2, 10, 3, 11, 6, 14, 7, 15);
            v39 = a2 + 128;
            v40 = concat256_128(v23, v15);
            v41 = concat256_128(*(uint128_u *)(a2 + 112), v16);
            v42 = v_shuffle32x8(v40, v41, 0, 8, 1, 9, 4, 12, 5, 13);
            v43 = v_shuffle32x8(v40, v41, 2, 10, 3, 11, 6, 14, 7, 15);
            v44 = v_shuffle32x8(v37, v42, 0, 8, 1, 9, 4, 12, 5, 13);
            v45 = v_shuffle32x8(v37, v42, 2, 10, 3, 11, 6, 14, 7, 15);
            v46 = v_shuffle32x8(v38, v43, 0, 8, 1, 9, 4, 12, 5, 13);
            v47 = v_shuffle32x8(v38, v43, 2, 10, 3, 11, 6, 14, 7, 15);
            v48 = xor256(v47, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
            v49 = v_fmax_x86_32x8(v48, v47);
            v50 = v_fcmp_olt32x8(v47, v48);
            v51 = v_select32x8(v50, xor256(v45, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v45);
            v52 = v_select32x8(v50, xor256(v44, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v44);
            v53 = v_select32x8(v50, xor256(v46, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v46);
            *(v256_u *)local_1e8 = v49;
            *(v256_u *)local_268 = v52;
            *(v256_u *)local_288 = v51;
            v54 = v_fmuladd32x8(v53, v53, v_fmuladd32x8(v51, v51, v_fmul32x8(v52, v52)));
            v55 = v_fmin_x86_32x8(v_fmax_x86_32x8(v49, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v56 = and256(v55, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v57 = v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v56);
            v58 = concat256_128(rsqrtps(extract128_256(v57, 128)), rsqrtps(trunc128_256(v57)));
            v59 = and256(v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v58, v58), v57), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v57));
            v60 = v_fmul32x8(v55, v55);
            v61 = v_fmuladd32x8(v_fmul32x8(v60, v60), v_fmuladd32x8(v56, v_fmuladd32x8(v56, v_fmuladd32x8(v56, v256(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), v256(0x3bda90c53bda90c5, 0x3bda90c53bda90c5, 0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), v256(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), v256(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x8(v56, v_fmuladd32x8(v56, v_fmuladd32x8(v56, v256(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), v256(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), v256(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), v256(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v62 = concat256_128(rsqrtps(extract128_256(v54, 128)), rsqrtps(trunc128_256(v54)));
            v63 = v_fmul32x8(v_select32x8(v55, v_fmuladd32x8(v_fneg32x8(v61), v59, v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x8(v61, v59)), v7);
            v64 = v_fmul32x8(v63, v256(0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v65 = v_ftosi_rtz32x8(v_fadd32x8(v64, or256(and256(v64, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000))));
            v66 = v_sitof32x8(v65);
            v67 = *(v256_u *)local_208;
            v68 = v_fmuladd32x8(v256(0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169, 0xb3a22169b3a22169), v66, v_fmuladd32x8(v66, v256(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v63));
            v69 = v_fmul32x8(v68, v68);
            v70 = v_fmuladd32x8(v69, v_fmuladd32x8(v69, v_fmuladd32x8(v69, v256(0xbab24993bab24993, 0xbab24993bab24993, 0xbab24993bab24993, 0xbab24993bab24993), v256(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), v256(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v71 = *(v256_u *)local_228;
            v72 = and256(v65, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            v73 = v_fmuladd32x8(v_fmul32x8(v69, v68), v_fmuladd32x8(v69, v_fmuladd32x8(v69, v256(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), v256(0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342, 0x3c0883423c088342)), v256(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
            v74 = v_select32x8(v_eq32x8(v72, v256(0, 0, 0, 0)), v73, v70);
            v75 = v_fmul32x8(v_select32x8(v_eq32x8(and256(v65, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), v256(0, 0, 0, 0)), v74, xor256(v74, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))), v_select32x8(v_fcmp_olt32x8(v256(0x3400000034000000, 0x3400000034000000, 0x3400000034000000, 0x3400000034000000), v54), v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v62, v62), v54), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
            v76 = v_fmul32x8(v75, *(v256_u *)local_288);
            v77 = v_select32x8(v_sub32x8(v256(0, 0, 0, 0), v72), v73, v70);
            v78 = v_select32x8(v_eq32x8(and256(v_sub32x8(v65, v_eq32x8(v68, v68)), v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), v256(0, 0, 0, 0)), v77, xor256(v77, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)));
            v79 = v_fmul32x8(v75, *(v256_u *)local_268);
            v80 = v_fmul32x8(v53, v75);
            v81 = v_fneg32x8(v78);
            v82 = v_fmul32x8(v67, v78);
            v83 = v_fneg32x8(v80);
            v84 = v_fmuladd32x8(v33, v80, v_fneg32x8(v_fmuladd32x8(v34, v79, v_fmuladd32x8(v81, v71, v_fmul32x8(v67, v76)))));
            v85 = v_eq32x8(v84, v84);
            v86 = *(v256_u *)local_268;
            v87 = v_eq32x8(v33, v85);
            v88 = or256(v_eq32x8(v86, v85), v87);
            v89 = v_select32x8(v87, or256(v6, v86), v_select32x8(v88, v33, v_select32x8(v10, v_fmuladd32x8(v34, v76, v_fneg32x8(v_fmuladd32x8(v71, v80, v_fmuladd32x8(v81, v33, v_fmul32x8(v67, v79))))), v_fmuladd32x8(v83, v71, v_fmuladd32x8(v76, v34, v_fmuladd32x8(v67, v79, v_fmul32x8(v33, v78)))))));
            v90 = v_select32x8(v87, or256(v6, v53), v_select32x8(v88, v34, v_select32x8(v10, v_fmuladd32x8(v71, v79, v_fneg32x8(v_fmuladd32x8(v33, v76, v_fmuladd32x8(v_fneg32x8(v34), v78, v_fmul32x8(v67, v80))))), v_fmuladd32x8(v_fneg32x8(v76), v33, v_fmuladd32x8(v79, v71, v_fmuladd32x8(v67, v80, v_fmul32x8(v34, v78)))))));
            v91 = v_select32x8(v87, or256(v6, *(v256_u *)local_288), v_select32x8(v88, v71, v_select32x8(v10, v84, v_fmuladd32x8(v_fneg32x8(v79), v34, v_fmuladd32x8(v80, v33, v_fmuladd32x8(v67, v76, v_fmul32x8(v78, v71)))))));
            v92 = v_select32x8(v87, or256(v6, *(v256_u *)local_1e8), v_select32x8(v88, v67, v_select32x8(v10, v_fmuladd32x8(v34, v80, v_fmuladd32x8(v71, v76, v_fmuladd32x8(v33, v79, v82))), v_fmuladd32x8(v83, v34, v_fneg32x8(v_fmuladd32x8(v76, v71, v_fmuladd32x8(v79, v33, v_fneg32x8(v82))))))));
            v93 = v_shuffle32x8(v89, v90, 0, 8, 1, 9, 4, 12, 5, 13);
            v94 = v_shuffle32x8(v89, v90, 2, 10, 3, 11, 6, 14, 7, 15);
            v95 = v_shuffle32x8(v91, v92, 0, 8, 1, 9, 4, 12, 5, 13);
            v96 = v_shuffle32x8(v91, v92, 2, 10, 3, 11, 6, 14, 7, 15);
            v97 = v_shuffle32x8(v93, v95, 0, 8, 1, 9, 4, 12, 5, 13);
            v98 = v_shuffle32x8(v94, v96, 0, 8, 1, 9, 4, 12, 5, 13);
            v99 = v_shuffle32x8(v93, v95, 2, 10, 3, 11, 6, 14, 7, 15);
            v100 = v_shuffle32x8(v94, v96, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)a1 = trunc128_256(v97);
            *(uint128_t *)v11 = trunc128_256(v99);
            *(uint128_t *)v12 = trunc128_256(v98);
            *(uint128_t *)v13 = trunc128_256(v100);
            *(uint128_u *)v18 = extract128_256(v97, 128);
            *(uint128_u *)v20 = extract128_256(v99, 128);
            *(uint128_u *)v19 = extract128_256(v98, 128);
            *(uint128_u *)v21 = extract128_256(v100, 128);
            a1 = a1 + 128;
            if (__builtin_expect(!!(v17 > 7), 0)) {
                a2 = v39;
                v4 = v17;
            } else {
                v4 = v17;
                v8 = trunc128_256(v100);
                xmm9 = trunc128_256(v80);
                a2 = v39;
                v9 = extract128_256(v100, 128);
                a4 = trunc128_256(v92);
                break;
            }
        }
    }
    if (v4 != 0) {
        v101 = v_eq32x4(xmm9, xmm9);
        *(uint64_u *)local_1e8 = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1e8[8] = 0x7fffffff7fffffff;
        *(uint128_t *)local_288 = v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), trunc128_256(v7));
        *(uint128_t *)local_268 = v_fcmp_olt32x4(trunc128_256(v3), 0);
        *(uint64_u *)local_228 = 0x100000001;
        *(uint64_u *)&local_228[8] = 0x100000001;
        *(uint64_u *)local_208 = 0x3f0000003f000000;
        *(uint64_u *)&local_208[8] = 0x3f0000003f000000;
        do {
            v102 = *(uint128_t *)a2;
            a2 = a2 + 16;
            v103 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
            v104 = v_fcmp_olt32x4(v102, v103);
            v105 = v_select32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v103, v102);
            v106 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v107 = v106 & *(uint128_u *)local_1e8;
            v108 = v_fmul32x4(v106, v106);
            v109 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107);
            v110 = rsqrtps(v109);
            v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109);
            v112 = v_fmuladd32x4(v_fmul32x4(v108, v108), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v113 = v_select32x4(v106, v_fmuladd32x4(v_fneg32x4(v112), v111, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v112, v111));
            v114 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v118 = v_fmul32x4(trunc128_256(v7), v_select32x4(*(uint128_t *)local_288, v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v113), v113, v_fadd32x4(v113, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v113));
            v119 = v_fmul32x4(v118, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v120 = v_ftosi_rtz32x4(v_fadd32x4(v119, (v119 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_208));
            v121 = v_sitof32x4(v120);
            v122 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v121, v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v118));
            v123 = v_fmul32x4(v122, v122);
            v124 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
            v125 = v120 & *(uint128_u *)local_228;
            v126 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v127 = v_select32x4(v_eq32x4(v125, 0), v124, v126);
            v128 = v_select32x4(v_sub32x4(0, v125), v124, v126);
            v129 = *(uint128_t *)a1;
            v130 = v129 ^ u128(0x8000000080000000, 0x8000000080000000);
            v131 = v_shuffle32x4(v130, v129, 0, 5, 2, 7);
            v132 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v116), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v116, v_fmul32x4(v117, v117)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v105), v_select32x4(v_eq32x4(v120 & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v120, v101) & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v105);
            v133 = (uint32_t)v132;
            v134 = v_shuffle32x4(v132 ^ u128(0x8000000080000000, 0x8000000080000000), v132, 0, 1, 2, 7);
            v135 = v_shuffle32x4(v130, v129, 4, 1, 2, 7);
            v136 = v134 ^ u128(0x8000000080000000, 0x8000000080000000);
            v137 = v_shuffle32x4(v136, v134, 0, 5, 2, 7);
            v138 = *(uint32_u *)(a1 + 12);
            v139 = *(uint32_u *)a1;
            v140 = *(uint32_u *)(a1 + 4);
            v141 = v_shuffle32x4(v136, v134, 4, 1, 2, 7);
            v142 = *(uint32_u *)(a1 + 8);
            a4 = v_select32x4(*(uint128_t *)local_268, v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle64x2(v134, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 3, 2, 5, 4), v_fmul32x4(v134, v_shuffle32x4(v138, v138, 0, 0, 0, 0))))), v_fmuladd32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v135, v135, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle64x2(v129, v130, 1, 2), v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v131, v131, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v129)))));
            v143 = v_eq32x4(v101, v129);
            *(uint128_t *)a1 = v_select32x4(v143, trunc128_256(v6) | v105, v_select32x4(v_eq32x4(v105, v101) | v143, v129, a4));
            a1 = a1 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
        v8 = 0;
        v9 = 0;
    }
    v144 = (uint32_t)((((uint32_t)a3->f0x4_16 + 3) & 0xfffffffc) + (((uint32_t)a3->f0x2_16 + 3) & 0xfffffffc) + ((uint64_t)(((uint32_t)a3->f0x6_16 + 3) >> 2) << 1)) + (((uint32_t)a3->f0x8_16 + 3) >> 2);
    if (v144 < 2) {
        v145 = v144;
        v146 = trunc32_256(v3);
    } else {
        v147 = concat256_128(v9, v8);
        v148 = v_eq32x8(v147, v147);
        v149 = v144;
        do {
            v151 = *(v256_u *)a1;
            v150 = *(v256_u *)a2;
            a2 = a2 + 32;
            v152 = v149 - 2;
            v153 = v_fmuladd32x8(v150, v3, v151);
            v154 = v_eq32x8(v151, v148);
            *(v256_u *)a1 = v_select32x8(v154, or256(v6, v150), v_select32x8(or256(v_eq32x8(v150, v148), v154), v151, v153));
            a1 = a1 + 32;
            v149 = v152;
        } while (v149 > 1);
        v145 = v152;
        v146 = trunc32_256(v3);
        a4 = trunc128_256(v153);
    }
    if (v145 != 0) {
        v155 = *(uint128_t *)a1;
        v156 = *(uint128_t *)a2;
        v157 = v_eq32x4(a4, a4);
        v158 = v_eq32x4(v155, v157);
        *(uint128_t *)a1 = v_select32x4(v158, trunc128_256(v6) | v156, v_select32x4(v_eq32x4(v156, v157) | v158, v155, v_fmuladd32x4(v156, v_shuffle32x4((uint128_t)v146, (uint128_t)v146, 0, 0, 0, 0), v155)));
    }
    return;
}
