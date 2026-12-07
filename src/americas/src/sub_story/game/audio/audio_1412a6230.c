#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a6230.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1455d32e0.h"

int32_t sub_1412a6230(struct s_1412a6230_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a7;
    v2 = (void *)a6;
    v3 = a5;
    if (__builtin_expect(!!(a1->f0x84_8 != 1), 0)) {
        local_28 = *(uint128_t *)v2;
        v4 = sub_1412a6ab0(a1, a2, a3, a4, v3, &local_28, v1);
    } else {
        local_18 = *(uint128_t *)v2;
        v4 = sub_1412a62b0(a1, a2, a3, a4, v3, &local_18, v1);
    }
    return v4;
}

int32_t sub_1412a62b0(struct s_1412a62b0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm12;
    uint64_t v1, v2, v3, v9, v14, v20, v26, v27, v30, v32, v33, v36, v37, v39, v40, v41, v43, v45, v46,
        v85, v86, v87, v88, v130, v165;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v10, v17, v18, v23, v24, v34, v35, v38, v42, v47, v48, v49, v50, v51, v52,
        v53, v54, v56, v57, v58, v59, v79, v82, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v121, v122,
        v123, v124, v125, v126, v127, v138, v141, v142, v143, v145, v146, v148, v149, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164;
    v256_t v11, v12, v13, v15, v16, v19, v21, v22, v25, v28, v29, v31, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v115, v116, v117, v118,
        v119, v128, v129, v131, v132, v133, v134, v135, v136, v137, v139, v140, v144, v147, v150, v151,
        v168, v169, v170, v171, v172, v173, v174, v175;
    float v44, v105;
    void *v55, *v120, *v166, *v167;
    int32_t v83;
    struct s_1455d32e0_0 *v84;
    uint8_t local_378[656];

    v1 = (uint64_t)local_378 & 0xffffffffffffffe0;
    v2 = a5;
    v3 = v1 + 56;
    *(uint64_u *)v3 = a4;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = *(uint128_t *)((void *)a1 + 48);
        v8 = v_eq32x4(xmm12, xmm12);
        v9 = v1 + 240;
        *(uint128_t *)v9 = *(uint128_t *)&a1->f0x60_32;
        v10 = *(uint128_t *)a1;
        v11 = zext256_128(v_shuffle32x4(v10, v10, 2, 2, 7, 7));
        v12 = zext256_128(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
        v13 = v_shuffle64x4(v12, v12, 0, 0, 1, 1);
        v14 = v1 + 448;
        *(v256_t *)v14 = v_shuffle64x4(v11, v11, 0, 0, 1, 1);
        v15 = zext256_128(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
        v16 = v_shuffle64x4(v15, v15, 0, 0, 1, 1);
        v17 = a1->f0x6c_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = zext256_128(v_shuffle32x4(v5, v5, 2, 2, 7, 7));
        v20 = v1 + 416;
        *(v256_t *)v20 = v_shuffle64x4(v19, v19, 0, 0, 1, 1);
        v21 = zext256_128(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
        v22 = v_shuffle64x4(v21, v21, 0, 0, 1, 1);
        v23 = a1->f0x64_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = zext256_128(v_shuffle32x4(v6, v6, 2, 2, 7, 7));
        v26 = v1 + 64;
        *(v256_t *)v26 = v22;
        v27 = v1 + 384;
        *(v256_t *)v27 = v_shuffle64x4(v25, v25, 0, 0, 1, 1);
        v28 = zext256_128(v_shuffle32x4(v7, v7, 0, 0, 5, 5));
        v29 = v_shuffle64x4(v28, v28, 0, 0, 1, 1);
        v30 = v1 + 224;
        *(uint128_t *)v30 = v18;
        v31 = zext256_128(v_shuffle32x4(v7, v7, 2, 2, 7, 7));
        v32 = v1 + 128;
        *(v256_t *)v32 = v29;
        v33 = v1 + 352;
        *(v256_t *)v33 = v_shuffle64x4(v31, v31, 0, 0, 1, 1);
        v34 = a1->f0x60_32;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v1 + 256;
        *(uint128_t *)v36 = v24;
        v37 = v1 + 192;
        *(uint128_t *)v37 = v35;
        v38 = (uint128_t)as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v24));
        v39 = v1 + 208;
        *(uint128_t *)v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v1 + 112;
        *(uint128_t *)v40 = *(uint128_t *)((void *)a1 + 64);
        v41 = v1 + 272;
        *(uint128_t *)v41 = *(uint128_t *)((void *)a1 + 80);
        v42 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 5.0f);
        v43 = v1 + 176;
        *(uint128_t *)v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = a1->f0x80_f32;
        v45 = v1 + 52;
        *(float_u *)v45 = v44 * v44;
        v46 = 0;
        v47 = trunc128_256(v22);
        v48 = extract128_256(v22, 128);
        v49 = trunc128_256(v29);
        v50 = extract128_256(v29, 128);
        v51 = trunc128_256(v16);
        v52 = extract128_256(v16, 128);
        v53 = trunc128_256(v13);
        v54 = extract128_256(v13, 128);
        v4 = 0;
        do {
            v55 = a2 + (v46 << 6);
            v56 = *(uint128_t *)(v55 + 16);
            v57 = *(uint128_t *)(v55 + 32);
            v58 = v_shuffle32x4(v56, v57, 1, 1, 5, 5);
            v59 = v_shuffle32x4(v56, v57, 0, 0, 4, 4);
            v60 = zext256_32(*(uint32_u *)(v55 + 24));
            v61 = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
            v62 = zext256_32(*(uint32_u *)(v55 + 40));
            v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
            v64 = zext256_128(v_shuffle32x4(v59, v59, 0, 2, 5, 7));
            v65 = v_shuffle64x4(v64, v64, 0, 1, 0, 1);
            v66 = concat256_128(v48, v47);
            v67 = concat256_128(v50, v49);
            v68 = concat256_128(v52, v51);
            v69 = concat256_128(v58, v58);
            v70 = concat256_128(v54, v53);
            v71 = v_fmuladd32x8(v70, v65, v_fmuladd32x8(v68, v69, v_fmuladd32x8(v66, v61, v67)));
            v72 = v_fmuladd32x8(v70, v65, v_fmuladd32x8(v68, v69, v_fmuladd32x8(v66, v63, v67)));
            if ((~(v_fcmp_ole32x4(trunc128_256(v71), 0) & v_fcmp_ole32x4(trunc128_256(v72), 0)) & v8) == 0) goto continue_b20;
            if ((~(v_fcmp_ole32x4(extract128_256(v71, 128), 0) & v_fcmp_ole32x4(extract128_256(v72, 128), 0)) & v8) != 0) {
                v73 = *(v256_t *)v27;
                v74 = *(v256_t *)v33;
                v75 = *(v256_t *)v20;
                v76 = *(v256_t *)v14;
                v77 = v_fmuladd32x8(v76, v65, v_fmuladd32x8(v75, v69, v_fmuladd32x8(v73, v61, v74)));
                v78 = v_fmuladd32x8(v76, v65, v_fmuladd32x8(v75, v69, v_fmuladd32x8(v73, v63, v74)));
                if ((~(v_fcmp_ole32x4(trunc128_256(v77), 0) & v_fcmp_ole32x4(trunc128_256(v78), 0)) & v8) != 0) {
                    v79 = *(uint128_t *)v36;
                    v80 = *(v256_t *)v26;
                    v81 = *(v256_t *)v32;
                    if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v77, 128), v79), extract128_256(v71, 128)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v78, 128), v79), extract128_256(v72, 128))) & v8) == 0) {
                        v47 = trunc128_256(v80);
                        v48 = extract128_256(v80, 128);
                        v49 = trunc128_256(v81);
                        v50 = extract128_256(v81, 128);
                        goto continue_b20;
                    }
                    v82 = *(uint128_t *)v37;
                    if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v77, 128), v82), trunc128_256(v71)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v78, 128), v82), trunc128_256(v72))) & v8) == 0) {
                        v47 = trunc128_256(v80);
                        v48 = extract128_256(v80, 128);
                        v49 = trunc128_256(v81);
                        v50 = extract128_256(v81, 128);
                        goto continue_b20;
                    }
                    v83 = *(uint32_u *)(v55 + 48);
                    if (v83 < 1) {
                        v47 = trunc128_256(v80);
                        v48 = extract128_256(v80, 128);
                        v49 = trunc128_256(v81);
                        v50 = extract128_256(v81, 128);
                        goto continue_b20;
                    }
                    v84 = *(ptr_u *)v55;
                    v85 = v1 + 320;
                    *(v256_t *)v85 = v70;
                    v86 = v1 + 288;
                    *(v256_t *)v86 = v68;
                    v87 = v83;
                    do {
                        v88 = v1 + 480;
                        sub_1455d32e0(v84, v88);
                        v89 = *(uint128_t *)(v1 + 592);
                        v90 = *(uint128_t *)(v1 + 576);
                        v91 = *(uint128_t *)(v1 + 560);
                        v92 = *(uint128_t *)(v1 + 544);
                        v93 = *(uint128_t *)(v1 + 512);
                        v94 = *(uint128_t *)(v1 + 528);
                        v95 = *(uint128_t *)v41;
                        v96 = *(uint128_t *)v88;
                        v97 = *(uint128_t *)(v1 + 496);
                        v98 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v96, v97), v_fmin_x86_32x4(v93, v94)), v_fmin_x86_32x4(v_fmin_x86_32x4(v92, v91), v_fmin_x86_32x4(v90, v89)));
                        v99 = *(uint128_t *)v40;
                        v100 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v96, v97), v_fmax_x86_32x4(v93, v94)), v_fmax_x86_32x4(v_fmax_x86_32x4(v92, v91), v_fmax_x86_32x4(v90, v89)));
                        v101 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v98, v99), v95), 0, 0, 1, 2, 7);
                        v102 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v100, v99), v95), 0, 0, 1, 2, 7);
                        v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                        v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        if (!(v105 > 0.0f) && !(as_f32((uint32_t)v106) > 0.0f)) goto continue_b19;
                        if (!(v105 > 5.0f) || !(as_f32((uint32_t)v106) > 5.0f)) {
                            v107 = *(uint128_t *)v40;
                            v108 = v_fsub32x4(v107, v_fmin_x86_32x4(v_fmax_x86_32x4(v107, v98), v100));
                            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            if (!(*(float_u *)v45 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))))) goto continue_b19;
                            v111 = v_eq32x4(v107, v107);
                            v112 = *(uint128_t *)v39;
                        } else {
                            v113 = v_shuffle32x4(v96, v93, 0, 4, 1, 5);
                            v114 = v_shuffle32x4(v97, v94, 0, 4, 1, 5);
                            v115 = *(v256_t *)v26;
                            v116 = *(v256_t *)v32;
                            v117 = *(v256_t *)v27;
                            v118 = *(v256_t *)v86;
                            v119 = *(v256_t *)v20;
                            v120 = (void *)a6;
                            v121 = v_shuffle32x4(v_shuffle32x4(v96, v93, 2, 6, 3, 7), v_shuffle32x4(v97, v94, 2, 6, 3, 7), 0, 4, 1, 5);
                            v122 = v_shuffle32x4(v113, v114, 2, 6, 3, 7);
                            v123 = v_shuffle32x4(v113, v114, 0, 4, 1, 5);
                            v124 = v_shuffle32x4(v92, v90, 0, 4, 1, 5);
                            v125 = v_shuffle32x4(v91, v89, 0, 4, 1, 5);
                            v126 = v_shuffle32x4(v_shuffle32x4(v92, v90, 2, 6, 3, 7), v_shuffle32x4(v91, v89, 2, 6, 3, 7), 0, 4, 1, 5);
                            v127 = v_shuffle32x4(v124, v125, 2, 6, 3, 7);
                            v128 = *(v256_t *)v33;
                            v129 = *(v256_t *)v14;
                            v130 = v1 + 608;
                            *(v256_t *)v130 = zext256_128(v_shuffle32x4(v124, v125, 0, 4, 1, 5));
                            v131 = concat256_128(v121, v121);
                            v132 = concat256_128(v122, v122);
                            v133 = *(v256_t *)v85;
                            v134 = concat256_128(v123, v123);
                            v135 = v_fmuladd32x8(v129, v134, v_fmuladd32x8(v119, v132, v_fmuladd32x8(v117, v131, v128)));
                            v136 = concat256_128(v126, v126);
                            v137 = concat256_128(v127, v127);
                            v138 = trunc128_256(*(v256_t *)v130);
                            v139 = concat256_128(v138, v138);
                            v140 = v_fmuladd32x8(v129, v139, v_fmuladd32x8(v119, v137, v_fmuladd32x8(v117, v136, v128)));
                            v141 = rcpps(extract128_256(v135, 128));
                            v142 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, extract128_256(v135, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141);
                            v143 = rcpps(extract128_256(v140, 128));
                            v144 = v_fmul32x8(concat256_128(v142, v142), v_fmuladd32x8(v133, v134, v_fmuladd32x8(v118, v132, v_fmuladd32x8(v115, v131, v116))));
                            v145 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, extract128_256(v140, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143);
                            v146 = *(uint128_t *)v30;
                            v147 = v_fmul32x8(concat256_128(v145, v145), v_fmuladd32x8(v133, v139, v_fmuladd32x8(v118, v137, v_fmuladd32x8(v115, v136, v116))));
                            v148 = v_fmul32x4(trunc128_256(v135), v146);
                            v149 = v_fmul32x4(trunc128_256(v140), v146);
                            v150 = v_fmin_x86_32x8(v144, v147);
                            v151 = v_fmax_x86_32x8(v144, v147);
                            v152 = v_fmin_x86_32x4(v148, v149);
                            v153 = v_fmax_x86_32x4(v148, v149);
                            v154 = v_shuffle32x4(trunc128_256(v150), v152, 0, 4, 1, 5);
                            v155 = v_shuffle32x4(extract128_256(v150, 128), v152, 0, 4, 1, 5);
                            v156 = v_shuffle32x4(trunc128_256(v150), v152, 2, 6, 3, 7);
                            v157 = v_shuffle32x4(extract128_256(v150, 128), v152, 2, 6, 3, 7);
                            v158 = v_shuffle32x4(extract128_256(v151, 128), v153, 0, 4, 1, 5);
                            v159 = v_shuffle32x4(trunc128_256(v151), v153, 0, 4, 1, 5);
                            v160 = v_shuffle32x4(trunc128_256(v151), v153, 2, 6, 3, 7);
                            v161 = v_shuffle32x4(extract128_256(v151, 128), v153, 2, 6, 3, 7);
                            v162 = *(uint128_t *)v9;
                            v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v154, v155, 0, 4, 1, 5), v_shuffle32x4(v154, v155, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v156, v157, 0, 4, 1, 5), v_shuffle32x4(v156, v157, 2, 6, 3, 7))), u128(0xc2c80000, 0x0)), v162);
                            v164 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v159, v158, 0, 4, 1, 5), v_shuffle32x4(v159, v158, 2, 6, 3, 7)), v_fmax_x86_32x4(v_shuffle32x4(v160, v161, 0, 4, 1, 5), v_shuffle32x4(v160, v161, 2, 6, 3, 7))), u128(0xc2c80000, 0x0)), v162), v163);
                            if (!(as_f32((uint32_t)v_shuffle32x4(v164, v164, 1, 1, 3, 3)) * as_f32((uint32_t)v164) >= *(float_u *)v120)) goto continue_b19;
                            v111 = v_fcmp_olt32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), *(uint128_u *)v43);
                            v112 = 0;
                        }
                        v165 = (int32_t)v4;
                        v166 = (void *)a7;
                        *(uint8_t *)(*(uint64_u *)v3 + v165) = v111 != 0;
                        v167 = a3 + v165 * 80;
                        *(uint128_t *)v167 = *(uint128_t *)v84;
                        *(uint128_t *)(v167 + 16) = *(uint128_t *)((void *)v84 + 16);
                        v168 = *(v256_u *)((void *)v84 + 48);
                        *(v256_u *)(v167 + 32) = *(v256_u *)((void *)v84 + 32);
                        *(v256_u *)(v167 + 48) = v168;
                        *(uint32_u *)(v166 + (v165 << 2)) = ((uint32_t)v_ftosi_rtz32x4(v112) << 16) | v4;
                        if (v4 == 511) {
                            return 512;
                        }
                        v4 = v4 + 1;
                    continue_b19:
                        v169 = *(v256_t *)v85;
                        v170 = *(v256_t *)v86;
                        v171 = *(v256_t *)v26;
                        v172 = *(v256_t *)v32;
                        v84 = (void *)v84 + 80;
                        v87 = v87 - 1;
                    } while (v87 != 0);
                    v47 = trunc128_256(v171);
                    v48 = extract128_256(v171, 128);
                    v49 = trunc128_256(v172);
                    v50 = extract128_256(v172, 128);
                    v51 = trunc128_256(v170);
                    v52 = extract128_256(v170, 128);
                    v53 = trunc128_256(v169);
                    v54 = extract128_256(v169, 128);
                } else {
                    v173 = *(v256_t *)v26;
                    v174 = *(v256_t *)v32;
                    v47 = trunc128_256(v173);
                    v48 = extract128_256(v173, 128);
                    v49 = trunc128_256(v174);
                    v50 = extract128_256(v174, 128);
                }
            } else {
                v175 = *(v256_t *)v26;
                v47 = trunc128_256(v175);
                v48 = extract128_256(v175, 128);
            }
        continue_b20:
            v46 = v46 + 1;
        } while (v46 != v2);
    }
    return v4;
}

int32_t sub_1412a6ab0(struct s_1412a6ab0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm14;
    uint64_t v1, v2, v3, v8, v13, v19, v20, v22, v26, v27, v31, v34, v35, v37, v38, v40, v41, v78, v79,
        v80, v81, v94, v99, v151;
    uint32_t v4;
    uint128_t v5, v6, v7, v9, v16, v17, v23, v24, v32, v33, v36, v39, v42, v43, v44, v45, v46, v47, v48,
        v51, v52, v53, v54, v73, v75, v82, v83, v84, v85, v86, v87, v88, v89, v95, v97, v101, v102, v103,
        v104, v105, v106, v108, v109, v119, v120, v121, v122, v124, v125, v126, v127, v128, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150;
    v256_t v10, v11, v12, v14, v15, v18, v21, v25, v28, v29, v30, v49, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v90, v91, v92, v96, v98, v100, v107,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v123, v129, v130, v131, v154, v155, v156,
        v157;
    void *v50, *v93, *v152, *v153;
    int32_t v76;
    struct s_1455d32e0_0 *v77;
    uint8_t local_358[624];

    v1 = (uint64_t)local_358 & 0xffffffffffffffe0;
    v2 = a5;
    v3 = v1 + 56;
    *(uint64_u *)v3 = a4;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = *(uint128_t *)((void *)a1 + 48);
        v8 = v1 + 208;
        *(uint128_t *)v8 = *(uint128_t *)&a1->f0x60_32;
        v9 = *(uint128_t *)a1;
        v10 = zext256_128(v_shuffle32x4(v9, v9, 2, 2, 7, 7));
        v11 = zext256_128(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
        v12 = v_shuffle64x4(v11, v11, 0, 0, 1, 1);
        v13 = v1 + 384;
        *(v256_t *)v13 = v_shuffle64x4(v10, v10, 0, 0, 1, 1);
        v14 = zext256_128(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
        v15 = v_shuffle64x4(v14, v14, 0, 0, 1, 1);
        v16 = a1->f0x64_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = zext256_128(v_shuffle32x4(v5, v5, 2, 2, 7, 7));
        v19 = v1 + 64;
        *(v256_t *)v19 = v15;
        v20 = v1 + 352;
        *(v256_t *)v20 = v_shuffle64x4(v18, v18, 0, 0, 1, 1);
        v21 = zext256_128(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
        v22 = v1 + 416;
        *(v256_t *)v22 = v_shuffle64x4(v21, v21, 0, 0, 1, 1);
        v23 = a1->f0x6c_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = zext256_128(v_shuffle32x4(v6, v6, 2, 2, 7, 7));
        v26 = v1 + 128;
        *(uint128_t *)v26 = v17;
        v27 = v1 + 320;
        *(v256_t *)v27 = v_shuffle64x4(v25, v25, 0, 0, 1, 1);
        v28 = zext256_128(v_shuffle32x4(v7, v7, 0, 0, 5, 5));
        v29 = v_shuffle64x4(v28, v28, 0, 0, 1, 1);
        v30 = zext256_128(v_shuffle32x4(v7, v7, 2, 2, 7, 7));
        v31 = v1 + 288;
        *(v256_t *)v31 = v_shuffle64x4(v30, v30, 0, 0, 1, 1);
        v32 = a1->f0x60_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v1 + 192;
        *(uint128_t *)v34 = v24;
        v35 = v1 + 112;
        *(uint128_t *)v35 = v33;
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v17));
        v37 = v1 + 176;
        *(uint128_t *)v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v1 + 160;
        *(uint128_t *)v38 = *(uint128_t *)((void *)a1 + 64);
        v39 = (uint128_t)as_u32(5.0f / (a1->f0x74_f32 - a1->f0x70_f32) * as_f32((uint32_t)v24));
        v40 = v1 + 144;
        *(uint128_t *)v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = 0;
        v42 = trunc128_256(v29);
        v43 = extract128_256(v29, 128);
        v44 = trunc128_256(v15);
        v45 = extract128_256(v15, 128);
        v46 = trunc128_256(v12);
        v47 = extract128_256(v12, 128);
        v48 = v_eq32x4(xmm14, xmm14);
        v4 = 0;
        do {
            v49 = *(v256_t *)v22;
            v50 = a2 + (v41 << 6);
            v51 = *(uint128_t *)(v50 + 16);
            v52 = *(uint128_t *)(v50 + 32);
            v53 = v_shuffle32x4(v51, v52, 1, 1, 5, 5);
            v54 = v_shuffle32x4(v51, v52, 0, 0, 4, 4);
            v55 = zext256_32(*(uint32_u *)(v50 + 24));
            v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
            v57 = zext256_32(*(uint32_u *)(v50 + 40));
            v58 = v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0);
            v59 = zext256_128(v_shuffle32x4(v54, v54, 0, 2, 5, 7));
            v60 = v_shuffle64x4(v59, v59, 0, 1, 0, 1);
            v61 = concat256_128(v43, v42);
            v62 = concat256_128(v45, v44);
            v63 = concat256_128(v53, v53);
            v64 = concat256_128(v47, v46);
            v65 = v_fmuladd32x8(v64, v60, v_fmuladd32x8(v62, v63, v_fmuladd32x8(v49, v56, v61)));
            v66 = v_fmuladd32x8(v64, v60, v_fmuladd32x8(v62, v63, v_fmuladd32x8(v49, v58, v61)));
            if ((~(v_fcmp_ole32x4(trunc128_256(v65), 0) & v_fcmp_ole32x4(trunc128_256(v66), 0)) & v48) == 0) goto continue_b13;
            if ((~(v_fcmp_ole32x4(extract128_256(v65, 128), 0) & v_fcmp_ole32x4(extract128_256(v66, 128), 0)) & v48) == 0) goto continue_b13;
            v67 = *(v256_t *)v27;
            v68 = *(v256_t *)v31;
            v69 = *(v256_t *)v20;
            v70 = *(v256_t *)v13;
            v71 = v_fmuladd32x8(v70, v60, v_fmuladd32x8(v69, v63, v_fmuladd32x8(v67, v56, v68)));
            v72 = v_fmuladd32x8(v70, v60, v_fmuladd32x8(v69, v63, v_fmuladd32x8(v67, v58, v68)));
            if ((~(v_fcmp_ole32x4(trunc128_256(v71), 0) & v_fcmp_ole32x4(trunc128_256(v72), 0)) & v48) != 0) {
                v73 = *(uint128_t *)v26;
                v74 = *(v256_t *)v19;
                if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v71, 128), v73), extract128_256(v65, 128)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v72, 128), v73), extract128_256(v66, 128))) & v48) == 0) {
                    v44 = trunc128_256(v74);
                    v45 = extract128_256(v74, 128);
                    goto continue_b13;
                }
                v75 = *(uint128_t *)v35;
                if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v71, 128), v75), trunc128_256(v65)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v72, 128), v75), trunc128_256(v66))) & v48) == 0) {
                    v44 = trunc128_256(v74);
                    v45 = extract128_256(v74, 128);
                    goto continue_b13;
                }
                v76 = *(uint32_u *)(v50 + 48);
                if (v76 < 1) {
                    v44 = trunc128_256(v74);
                    v45 = extract128_256(v74, 128);
                    goto continue_b13;
                }
                v77 = *(ptr_u *)v50;
                v78 = v1 + 256;
                *(v256_t *)v78 = v61;
                v79 = v1 + 576;
                *(v256_t *)v79 = v64;
                v80 = v76;
                do {
                    v81 = v1 + 448;
                    sub_1455d32e0(v77, v81);
                    v82 = *(uint128_t *)(v1 + 560);
                    v83 = *(uint128_t *)(v1 + 544);
                    v84 = *(uint128_t *)(v1 + 528);
                    v85 = *(uint128_t *)(v1 + 512);
                    v86 = *(uint128_t *)v81;
                    v87 = *(uint128_t *)(v1 + 464);
                    v88 = *(uint128_t *)(v1 + 480);
                    v89 = *(uint128_t *)(v1 + 496);
                    v90 = *(v256_t *)v78;
                    v91 = *(v256_t *)v27;
                    v92 = *(v256_t *)v79;
                    v93 = (void *)a6;
                    v94 = v1 + 240;
                    *(uint128_t *)v94 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v86, v87), v_fmin_x86_32x4(v88, v89)), v_fmin_x86_32x4(v_fmin_x86_32x4(v85, v84), v_fmin_x86_32x4(v83, v82)));
                    v95 = v_shuffle32x4(v87, v89, 0, 4, 1, 5);
                    v96 = *(v256_t *)v22;
                    v97 = v_shuffle32x4(v86, v88, 0, 4, 1, 5);
                    v98 = *(v256_t *)v19;
                    v99 = v1 + 224;
                    *(uint128_t *)v99 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v86, v87), v_fmax_x86_32x4(v88, v89)), v_fmax_x86_32x4(v_fmax_x86_32x4(v85, v84), v_fmax_x86_32x4(v83, v82)));
                    v100 = *(v256_t *)v31;
                    v101 = v_shuffle32x4(v_shuffle32x4(v86, v88, 2, 6, 3, 7), v_shuffle32x4(v87, v89, 2, 6, 3, 7), 0, 4, 1, 5);
                    v102 = v_shuffle32x4(v97, v95, 2, 6, 3, 7);
                    v103 = v_shuffle32x4(v97, v95, 0, 4, 1, 5);
                    v104 = v_shuffle32x4(v85, v83, 0, 4, 1, 5);
                    v105 = v_shuffle32x4(v84, v82, 0, 4, 1, 5);
                    v106 = v_shuffle32x4(v_shuffle32x4(v85, v83, 2, 6, 3, 7), v_shuffle32x4(v84, v82, 2, 6, 3, 7), 0, 4, 1, 5);
                    v107 = *(v256_t *)v20;
                    v108 = v_shuffle32x4(v104, v105, 2, 6, 3, 7);
                    v109 = v_shuffle32x4(v104, v105, 0, 4, 1, 5);
                    v110 = *(v256_t *)v13;
                    v111 = concat256_128(v101, v101);
                    v112 = concat256_128(v102, v102);
                    v113 = concat256_128(v103, v103);
                    v114 = v_fmuladd32x8(v110, v113, v_fmuladd32x8(v107, v112, v_fmuladd32x8(v91, v111, v100)));
                    v115 = concat256_128(v106, v106);
                    v116 = concat256_128(v108, v108);
                    v117 = concat256_128(v109, v109);
                    v118 = v_fmuladd32x8(v110, v117, v_fmuladd32x8(v107, v116, v_fmuladd32x8(v91, v115, v100)));
                    v119 = rcpps(extract128_256(v114, 128));
                    v120 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, extract128_256(v114, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119);
                    v121 = rcpps(extract128_256(v118, 128));
                    v122 = *(uint128_t *)v34;
                    v123 = v_fmul32x8(concat256_128(v120, v120), v_fmuladd32x8(v92, v113, v_fmuladd32x8(v98, v112, v_fmuladd32x8(v96, v111, v90))));
                    v124 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, extract128_256(v118, 128), u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121);
                    v125 = v_fmul32x4(trunc128_256(v114), v122);
                    v126 = v_fmul32x4(trunc128_256(v118), v122);
                    v127 = v_fmin_x86_32x4(v125, v126);
                    v128 = v_fmax_x86_32x4(v125, v126);
                    v129 = v_fmul32x8(concat256_128(v124, v124), v_fmuladd32x8(v92, v117, v_fmuladd32x8(v98, v116, v_fmuladd32x8(v96, v115, v90))));
                    v130 = v_fmin_x86_32x8(v123, v129);
                    v131 = v_fmax_x86_32x8(v123, v129);
                    v132 = v_shuffle32x4(trunc128_256(v130), v127, 0, 4, 1, 5);
                    v133 = v_shuffle32x4(trunc128_256(v130), v127, 2, 6, 3, 7);
                    v134 = v_shuffle32x4(extract128_256(v130, 128), v127, 0, 4, 1, 5);
                    v135 = v_shuffle32x4(extract128_256(v130, 128), v127, 2, 6, 3, 7);
                    v136 = v_shuffle32x4(extract128_256(v131, 128), v128, 0, 4, 1, 5);
                    v137 = v_shuffle32x4(trunc128_256(v131), v128, 0, 4, 1, 5);
                    v138 = v_shuffle32x4(trunc128_256(v131), v128, 2, 6, 3, 7);
                    v139 = v_shuffle32x4(extract128_256(v131, 128), v128, 2, 6, 3, 7);
                    v140 = *(uint128_t *)v38;
                    v141 = v_fcmp_olt32x4(v140, *(uint128_u *)v99) & v_fcmp_olt32x4(*(uint128_t *)v94, v140);
                    v142 = (uint32_t)v141;
                    v143 = *(uint128_t *)v8;
                    v144 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v137, v136, 0, 4, 1, 5), v_shuffle32x4(v137, v136, 2, 6, 3, 7)), v_fmax_x86_32x4(v_shuffle32x4(v138, v139, 0, 4, 1, 5), v_shuffle32x4(v138, v139, 2, 6, 3, 7))), u128(0xc2c80000, 0x0)), v143);
                    v145 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v132, v134, 0, 4, 1, 5), v_shuffle32x4(v132, v134, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v133, v135, 0, 4, 1, 5), v_shuffle32x4(v133, v135, 2, 6, 3, 7))), u128(0xc2c80000, 0x0)), v143);
                    v146 = v_fsub32x4(v144, v145);
                    v147 = v_fcmp_olt32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), *(uint128_u *)v40);
                    v148 = v_fcmp_olt32x4(0, v144);
                    v149 = (uint32_t)v146;
                    v150 = v_select32x4((v_shuffle32x4(v142, v142, 0, 0, 0, 0) & v_shuffle32x4(v141, v141, 1, 1, 5, 5) & v_shuffle32x4(v141, v141, 2, 2, 6, 6)) | v147, *(uint128_u *)v37, v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 1, 1, 5, 5)));
                    if ((v_fcmp_olt32x4(*(uint128_t *)v93, v150) & v_shuffle32x4(v148, v148, 2, 2, 6, 6)) == 0) goto continue_b12;
                    v151 = (int32_t)v4;
                    v152 = (void *)a7;
                    *(uint8_t *)(*(uint64_u *)v3 + v151) = v147 != 0;
                    v153 = a3 + v151 * 80;
                    *(uint128_t *)v153 = *(uint128_t *)v77;
                    *(uint128_t *)(v153 + 16) = *(uint128_t *)((void *)v77 + 16);
                    v154 = *(v256_u *)((void *)v77 + 48);
                    *(v256_u *)(v153 + 32) = *(v256_u *)((void *)v77 + 32);
                    *(v256_u *)(v153 + 48) = v154;
                    *(uint32_u *)(v152 + (v151 << 2)) = ((uint32_t)v_ftosi_rtz32x4(v150) << 16) | v4;
                    if (v4 == 511) {
                        return 512;
                    }
                    v4 = v4 + 1;
                continue_b12:
                    v155 = *(v256_t *)v19;
                    v156 = *(v256_t *)v78;
                    v77 = (void *)v77 + 80;
                    v80 = v80 - 1;
                } while (v80 != 0);
                v42 = trunc128_256(v156);
                v43 = extract128_256(v156, 128);
                v44 = trunc128_256(v155);
                v45 = extract128_256(v155, 128);
                v46 = trunc128_256(v92);
                v47 = extract128_256(v92, 128);
                v48 = v_eq32x4(trunc128_256(v90), trunc128_256(v90));
            } else {
                v157 = *(v256_t *)v19;
                v44 = trunc128_256(v157);
                v45 = extract128_256(v157, 128);
            }
        continue_b13:
            v41 = v41 + 1;
        } while (v41 != v2);
    }
    return v4;
}
