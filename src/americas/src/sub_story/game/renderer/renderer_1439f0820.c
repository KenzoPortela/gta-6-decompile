#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f0820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1404e0d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f0810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1439f0820(uint32_t a1, void *a2, struct s_1439f0820_2 *a3, float a4)
{
    struct s_1439f0820_32 *v1;
    uint32_t v2, v6, v10, v16, v21, v22, v29, v30, v33, v34, v43, v44, v46, v48, v52, v53, v65, v67, v68,
        v70, v71, v72, v74, v76, v77, v83, v84, v96, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v115, v116, v117, v120, v121, v123, v124, v126, v169, v173;
    uint128_t v3, v4, v5, v36, v37, v38, v39, v40, v41, v42, v45, v49, v51, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v66, v75, v78, v79, v80, v81, v86, v87, v88, v89, v90, v91, v92, v95, v114,
        v118, v119, v122, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v154, v156, v163, v164, v165, v166,
        v167, v168;
    uint64_t v7, v8, v9, v11, v13, v18, v20, v23, v25, v31, v35, v47, v98, v99, v100, v171, v172;
    void *v12, *v15, *v19, *v27, *v50, *v54, *v73, *v85, *v97, *v101, *v149;
    int32_t v14, v24, v93, v94, v155;
    bool v17, v69;
    struct s_1439f0820_33 *v26, *v28;
    struct s_1439f0820_34 *v32;
    float v82, v150, v151, v152, v153, v157, v158, v159, v160, v162;
    struct s_1439f0820_35 *v161;
    struct s_1439f0820_36 *v170;
    uint8_t local_244[100];
    uint8_t local_1e0[12];
    uint8_t local_1d4[76];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_141[89];

    *(float_u *)&local_244[28] = a4;
    *(ptr_u *)&local_244[76] = a2;
    *(uint32_u *)&local_244[24] = a1;
    v1 = (struct s_1439f0820_32 *)sub_1404e0d20(a1);
    v2 = a3->f0x14_32;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_244[12] = 0;
    *(uint64_u *)&local_244[68] = (uint64_t)local_141 & 0xfffffffffffffff0;
    v3 = rcpps(u128(0x437f0000437f0000, 0x437f0000437f0000));
    v4 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1d4[28] = v3;
    v5 = v_fmuladd32x4(v4, v3, v3);
    *(uint128_t *)&local_1d4[44] = v4;
    *(uint128_t *)&local_1d4[12] = v5;
    v6 = v2;
    do {
        if (a3->f0x64_32 / v6 < 2) goto continue_b83;
        v7 = (uint64_t)*(uint32_u *)&g_1490c5150 * 4112;
        v8 = v7 + (uint64_t)g_1490c5160;
        v9 = v7 + (uint64_t)g_1490c5164;
        v10 = *(uint32_u *)v8;
        v11 = *(uint32_u *)v9;
        for (;;) {
            if ((uint32_t)v11 == v10) {
                v12 = *(ptr_u *)(g_1490c5168 + v7);
                v13 = v10;
                v14 = v10;
                v15 = v12;
                break;
            }
            v16 = atomic_cas32(v9, (uint32_t)v11, (uint32_t)(v11 + 1));
            v17 = (uint32_t)v11 == v16;
            v13 = v17 ? v11 : (uint64_t)v16;
            if ((uint32_t)v11 == v16) {
                v18 = v7 + (uint64_t)g_1490c5168;
                v12 = *(ptr_u *)v18;
                if (v12 == NULL) {
                    v14 = v10;
                    v12 = NULL;
                    v15 = NULL;
                    break;
                }
                v19 = v12 + ((int64_t)(int32_t)v13 << 5);
                *(uint64_u *)v19 = 0;
                *(uint32_u *)(v19 + 8) = 0;
                *(uint128_u *)(v19 + 16) = 0;
                v14 = *(uint32_u *)v8;
                v15 = *(ptr_u *)v18;
                break;
            }
            v11 = v13;
        }
        v20 = ((int64_t)(int32_t)v13 << 5) + (uint64_t)v12;
        if (v20 == ((int64_t)v14 << 5) + (uint64_t)v15) break;
        *(uint64_u *)&local_244[92] = v20;
        sub_144ec6720();
        *(ptr_u *)&local_141[65] = (void *)sub_1439f0810;
        *(ptr_u *)&local_141[73] = (void *)sub_140004380;
        *(ptr_u *)&local_141[81] = (void *)sub_140004380;
        v21 = a3->f0x64_32;
        v22 = a3->f0x14_32;
        if (v22 == 0) {
            v23 = v21;
        } else {
            v23 = v21 / v22;
        }
        v24 = v23 + 2;
        *(uint64_u *)&local_244[84] = v23;
        v25 = (int64_t)v24 * 40;
        v26 = (struct s_1439f0820_33 *)sub_144f97130(mulhi_u64((uint64_t)v24, 40) != 0 ? 0xffffffffffffffff : v25);
        if (v26 != NULL && v24 != 0) {
            v27 = (void *)v26 + v25;
            v28 = v26;
            do {
                v28->f0x0_64 = 0;
                v28->f0x8_32 = 0;
                *(uint128_u *)((void *)v28 + 24) = 0;
                v28 = (void *)v28 + 40;
            } while (v28 != v27);
        }
        *(uint64_u *)&local_244[44] = v24;
        *(uint32_u *)&local_244[40] = v24;
        v29 = v22;
        v30 = v21;
        v31 = 0;
        v32 = (void *)v26 + 40;
        for (;;) {
            if (v29 != 0) {
                v30 = v30 / v29;
            }
            if (v31 >= v30) break;
            v33 = a3->f0x60_32;
            v34 = v29 * (uint32_t)v31 + *(uint32_u *)&local_244[12] + a3->f0x68_32;
            v35 = a3->f0x70_64 + (uint64_t)(v34 - (v34 < v33 ? 0 : v33)) * 160;
            v36 = v_fmul32x4(v5, *(uint128_u *)(v35 + 112));
            if (0.0f >= as_f32((uint32_t)v36)) {
                v37 = 0;
            } else if (0.04045f >= as_f32((uint32_t)v36)) {
                v37 = insert128(v36, as_u32(as_f32((uint32_t)v36) * 0.07739938f), 0, 32);
            } else if (!(1.0f >= as_f32((uint32_t)v36))) {
                v37 = 0x3f800000;
            } else {
                v37 = powf(f32_fma(as_f32((uint32_t)v36), 0.94786733f, 0.052132703f), 2.4f);
            }
            v38 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
            if (0.0f >= as_f32((uint32_t)v38)) {
                v39 = 0;
            } else if (0.04045f >= as_f32((uint32_t)v38)) {
                v39 = insert128(v38, as_u32(as_f32((uint32_t)v38) * 0.07739938f), 0, 32);
            } else if (!(1.0f >= as_f32((uint32_t)v38))) {
                v39 = 0x3f800000;
            } else {
                v39 = powf(f32_fma(as_f32((uint32_t)v38), 0.94786733f, 0.052132703f), 2.4f);
            }
            v40 = v_shuffle64x2(v36, v36, 1, 2);
            if (0.0f >= as_f32((uint32_t)v40)) {
                v41 = 0;
                goto continue_b36;
            }
            if (0.04045f >= as_f32((uint32_t)v40)) {
                v41 = insert128(v40, as_u32(as_f32((uint32_t)v40) * 0.07739938f), 0, 32);
            } else if (!(1.0f >= as_f32((uint32_t)v40))) {
                v41 = 0x3f800000;
            } else {
                v41 = powf(f32_fma(as_f32((uint32_t)v40), 0.94786733f, 0.052132703f), 2.4f);
            }
        continue_b36:
            sub_140a2e5a0(local_1d4);
            local_188 = v_shuffle32x4(v37, v39, 0, 4, 2, 3);
            sub_140a2e650(local_1e0, &local_188, v41);
            sub_140a2e8e0(local_244, local_1e0, local_1d4);
            v42 = *(uint128_t *)(v35 + 16);
            v43 = *(uint32_u *)(v35 + 132);
            v44 = *(uint32_u *)(v35 + 32);
            v45 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(v35 + 136), (uint128_t)*(uint32_u *)local_244, 0, 4, 2, 3), *(uint64_u *)&local_244[4], 64, 64);
            v32->f0x0_64 = v42;
            v32->f0x8_32 = (uint32_t)(v42 >> 64);
            v32->f0xc_32 = v43;
            v32->f0x10_32 = v44;
            *(uint128_u *)((void *)v32 + 20) = v45;
            v32->f0x24_32 = 0x3f800000;
            v29 = a3->f0x14_32;
            v30 = a3->f0x64_32;
            v31 = v31 + 1;
            v32 = (void *)v32 + 40;
        }
        v46 = a3->f0x68_32;
        v47 = *(uint64_u *)&local_244[12];
        v48 = a3->f0x60_32;
        v49 = *(uint128_t *)&local_1d4[28];
        v50 = (void *)a3->f0x70_64;
        v51 = v_fmuladd32x4(v49, *(uint128_u *)&local_1d4[44], v49);
        v52 = v46 + v47;
        v53 = v29 + (uint32_t)v47 + v46;
        v54 = v50 + (uint64_t)(v52 - (v52 < v48 ? 0 : v48)) * 160;
        v55 = v_fmul32x4(v51, *(uint128_u *)(v54 + 112));
        v56 = *(uint128_t *)(v54 + 16);
        v57 = v_fsub32x4(v56, *(uint128_u *)(v50 + (uint64_t)(v53 - (v53 < v48 ? 0 : v48)) * 160 + 16));
        if (0.0f >= as_f32((uint32_t)v55)) {
            v58 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v55)) {
            v58 = insert128(v55, as_u32(as_f32((uint32_t)v55) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v55))) {
            v58 = 0x3f800000;
        } else {
            v58 = powf(f32_fma(as_f32((uint32_t)v55), 0.94786733f, 0.052132703f), 2.4f);
        }
        v59 = v_shuffle32x4(v55, v55, 1, 1, 3, 3);
        if (0.0f >= as_f32((uint32_t)v59)) {
            v60 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v59)) {
            v60 = insert128(v59, as_u32(as_f32((uint32_t)v59) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v59))) {
            v60 = 0x3f800000;
        } else {
            v60 = powf(f32_fma(as_f32((uint32_t)v59), 0.94786733f, 0.052132703f), 2.4f);
        }
        v61 = v_shuffle64x2(v55, v55, 1, 2);
        if (0.0f >= as_f32((uint32_t)v61)) {
            v62 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v61)) {
            v62 = insert128(v61, as_u32(as_f32((uint32_t)v61) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v61))) {
            v62 = 0x3f800000;
        } else {
            v62 = powf(f32_fma(as_f32((uint32_t)v61), 0.94786733f, 0.052132703f), 2.4f);
        }
        v63 = v_fadd32x4(v57, v56);
        sub_140a2e5a0(local_1d4);
        local_168 = v_shuffle32x4(v58, v60, 0, 4, 2, 3);
        sub_140a2e650(local_1e0, &local_168, v62);
        sub_140a2e8e0(local_244, local_1e0, local_1d4);
        v64 = *(uint32_u *)(v54 + 136);
        v65 = *(uint32_u *)(v54 + 32);
        v26->f0x0_64 = v63;
        v26->f0x8_32 = (uint32_t)(v63 >> 64);
        v26->f0xc_32 = 0;
        v66 = insert128(v_shuffle32x4(v64, (uint128_t)*(uint32_u *)local_244, 0, 4, 2, 3), *(uint64_u *)&local_244[4], 64, 64);
        v26->f0x10_32 = v65 - 1;
        *(uint128_u *)((void *)v26 + 20) = v66;
        v26->f0x24_32 = 0x3f800000;
        v67 = a3->f0x64_32;
        v68 = a3->f0x14_32;
        v69 = v68 == 0;
        if (v69) {
            v70 = v67;
        } else {
            v70 = v67 / v68;
        }
        v71 = a3->f0x68_32 + *(uint32_u *)&local_244[12];
        v72 = a3->f0x60_32;
        v73 = (void *)a3->f0x70_64;
        v74 = (v70 - 1) * v68 + v71;
        v75 = *(uint128_t *)(v73 + (uint64_t)(v74 - (v74 < v72 ? 0 : v72)) * 160 + 16);
        if (v69) {
            v76 = v67;
        } else {
            v76 = v67 / v68;
        }
        v77 = (v76 - 2) * v68 + v71;
        v78 = v_fsub32x4(v75, *(uint128_u *)(v73 + (uint64_t)(v77 - (v77 < v72 ? 0 : v72)) * 160 + 16));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = as_f32(rsqrtss((uint32_t)v81));
        *(uint128_t *)&local_1d4[60] = v81;
        *(float_u *)&local_244[36] = v82;
        *(float_u *)&local_244[32] = f32_fma(v82 * v82 * as_f32((uint32_t)v81), -0.5f, 0.5f);
        if (v69) {
            v83 = v67;
        } else {
            v83 = v67 / v68;
        }
        v84 = v71 + (v83 - 1) * v68;
        v85 = v73 + (uint64_t)(v84 - (v84 < v72 ? 0 : v72)) * 160;
        v86 = v_fmul32x4(v51, *(uint128_u *)(v85 + 112));
        if (0.0f >= as_f32((uint32_t)v86)) {
            v87 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v86)) {
            v87 = insert128(v86, as_u32(as_f32((uint32_t)v86) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v86))) {
            v87 = 0x3f800000;
        } else {
            v87 = powf(f32_fma(as_f32((uint32_t)v86), 0.94786733f, 0.052132703f), 2.4f);
        }
        v88 = v_shuffle32x4(v86, v86, 1, 1, 3, 3);
        if (0.0f >= as_f32((uint32_t)v88)) {
            v89 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v88)) {
            v89 = insert128(v88, as_u32(as_f32((uint32_t)v88) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v88))) {
            v89 = 0x3f800000;
        } else {
            v89 = powf(f32_fma(as_f32((uint32_t)v88), 0.94786733f, 0.052132703f), 2.4f);
        }
        v90 = v_shuffle64x2(v86, v86, 1, 2);
        if (0.0f >= as_f32((uint32_t)v90)) {
            v91 = 0;
        } else if (0.04045f >= as_f32((uint32_t)v90)) {
            v91 = insert128(v90, as_u32(as_f32((uint32_t)v90) * 0.07739938f), 0, 32);
        } else if (!(1.0f >= as_f32((uint32_t)v90))) {
            v91 = 0x3f800000;
        } else {
            v91 = powf(f32_fma(as_f32((uint32_t)v90), 0.94786733f, 0.052132703f), 2.4f);
        }
        v92 = v_fadd32x4(v75, v78);
        sub_140a2e5a0(local_1d4);
        local_178 = v_shuffle32x4(v87, v89, 0, 4, 2, 3);
        sub_140a2e650(local_1e0, &local_178, v91);
        sub_140a2e8e0(local_244, local_1e0, local_1d4);
        v93 = *(uint64_u *)&local_244[84];
        v94 = *(uint32_u *)&local_244[40];
        v95 = insert128(v_shuffle32x4((uint128_t)*(uint32_u *)(v85 + 136), (uint128_t)*(uint32_u *)local_244, 0, 4, 2, 3), *(uint64_u *)&local_244[4], 64, 64);
        v96 = *(uint32_u *)(v85 + 32) + 1;
        v97 = (void *)v26 + *(uint64_u *)&local_244[44] * 40;
        *(uint64_u *)(v97 - 40) = v92;
        *(uint32_u *)(v97 - 32) = (uint32_t)(v92 >> 64);
        *(uint32_u *)(v97 - 28) = 0;
        *(uint32_u *)(v97 - 24) = v96;
        *(uint128_u *)(v97 - 20) = v95;
        *(uint32_u *)(v97 - 4) = 0x3f800000;
        if (v93 >= -1) {
            v98 = (uint32_t)(v94 > 1 ? v94 : 1);
            v99 = (v98 << 3) + (v98 << 5);
            *(uint128_t *)&local_244[44] = *(uint32_u *)&g_1490c5154;
            v100 = 0;
            do {
                v101 = (void *)v26 + v100;
                v102 = *(uint32_u *)(v101 + 16);
                v103 = v102 * 0x19660d;
                v104 = v102 * 0x7f100c5 + 0x9f25ce57;
                v105 = v103 + 0xf60c97e5;
                v106 = v104 * v105 + 0x17194f98;
                v107 = (v106 >> 16) ^ v106;
                v108 = v106 * v104 + (uint64_t)v103 + 0xfffffffff60c97e5;
                v109 = (v108 >> 16) ^ v108;
                v110 = v109 * v107 + ((v104 >> 16) ^ v104);
                v111 = v110 * v109 + v107;
                v112 = v103 + 0x9cd271ef;
                v113 = v105 * v112 + 0x39a707b8;
                v114 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v110, (uint128_t)v111, 0, 4, 1, 5), (uint128_t)(v111 * v110 + v109), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xc0400000c0400000, 0xc0400000c0400000));
                v115 = (v113 >> 16) ^ v113;
                v116 = v113 * v112 + (uint64_t)v103 + 0xfffffffff60c97e5;
                v117 = (v116 >> 16) ^ v116;
                v118 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v116 * v113 + 0x3ca8ac3e;
                v121 = (v120 >> 16) ^ v120;
                v122 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v123 = v121 * v115 + ((v112 >> 16) ^ v112);
                v124 = v123 * v117 + v115;
                v125 = rsqrtps(v122);
                v126 = v124 * v123 + v117;
                v127 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v122), v_fmul32x4(v114, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125)), 0x3f800000);
                v128 = v_fmul32x4(v127, 0x3f800000);
                v129 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_shuffle32x4(v128, v128, 2, 0, 5, 7));
                v130 = v_lshr32x4(insert128(insert128(insert128((uint128_t)v123, v124, 32, 32), v126, 64, 32), v126 * v124 + v121, 96, 32), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                v131 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v130);
                v132 = (uint128_t)as_u32(as_f32((uint32_t)v130) + -1.5f);
                v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
                v134 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_244[44]) * v1->f0x2c_f32);
                v135 = v_fmuladd32x4(v_fcmp_une32x4(v133, 0) & ((v133 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_shuffle32x4(v134, v134, 0, 0, 0, 0)), v_shuffle32x4(v131, v131, 2, 2, 6, 6));
                v136 = v_shuffle32x4(v135, v_fadd32x4(v135, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), 0, 4, 1, 5);
                v137 = v_fround_rne32x4(v_fmul32x4(v136, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v138 = v_fmuladd32x4(v137, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v136);
                v139 = v_fmul32x4(v138, v138);
                v140 = v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v141 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v137) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v140, v138), v_fmuladd32x4(v_fneg32x4(v138), v140, u128(0x8000000080000000, 0x8000000080000000)));
                v142 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                v143 = (uint32_t)v141;
                v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = rsqrtps(v145);
                v147 = v1->f0x30_32;
                v148 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_shuffle32x4(v147, v147, 0, 0, 0, 0)), v_fmuladd32x4(v127, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v145), v_fmul32x4(v129, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146)), 0x3f80000000000000))));
                *(uint64_u *)v101 = v_fadd32x4(v148, (uint128_t)*(uint64_u *)v101);
                v149 = v101 + 8;
                *(float_u *)v149 = as_f32((uint32_t)v_shuffle64x2(v148, v148, 1, 2)) + *(float_u *)v149;
                v100 = v100 + 40;
            } while (v99 != v100);
        }
        v150 = *(float_u *)&local_244[36];
        v151 = *(float_u *)&g_1490c5154;
        v152 = as_f32((uint32_t)*(uint128_t *)&local_1d4[60]);
        *(uint128_t *)&local_244[44] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v152), 0, 32) & (uint128_t)as_u32(f32_fma(v150, *(float_u *)&local_244[32], v150) * v152);
        v153 = v151 * v1->f0x64_f32;
        *(uint32_u *)local_244 = 0;
        v154 = modff(v153, local_244);
        v155 = f32_to_i32_trunc(*(float_u *)local_244);
        v156 = sub_142806080(*(uint64_u *)&local_244[76]);
        v157 = v1->f0x40_f32;
        v5 = *(uint128_t *)&local_1d4[12];
        if (!(as_f32((uint32_t)v156) > 0.0f)) {
            v158 = v157;
        } else {
            v159 = v1->f0x44_f32;
            v160 = f32_fma(v159 - v157, as_f32((uint32_t)v156), v157);
            if (!(v159 > v157)) {
                v158 = as_f32((uint32_t)v_select32x4(insert128(v156, (uint32_t)-(int32_t)(v160 < v159), 0, 32), (uint128_t)as_u32(v159), (uint128_t)as_u32(f32_min_x86(v157, v160))));
            } else {
                v158 = as_f32((uint32_t)v_select32x4(insert128(v156, (uint32_t)-(int32_t)(v160 < v157), 0, 32), (uint128_t)as_u32(v157), (uint128_t)as_u32(f32_min_x86(v159, v160))));
            }
        }
        v161 = (struct s_1439f0820_35 *)sub_144f97130(224);
        *(uint128_u *)((void *)v161 + 16) = 0;
        v161->f0x0_32 = v93;
        v161->f0x4_32 = (uint32_t)2 << (v1->f0x28_8 & 0x1f);
        v161->f0x8_32 = v1->f0x34_32;
        v161->f0xc_f32 = as_f32((uint32_t)v156) * v1->f0x38_f32;
        v161->f0x20_32 = v1->f0x3c_32;
        v161->f0x24_f32 = *(float_u *)&local_244[28] * v1->f0x48_f32 * *(float_u *)&g_1490c5158;
        v161->f0x28_f32 = v151;
        v161->f0x2c_f32 = v157;
        v161->f0x30_f32 = v158;
        v161->f0x34_32 = 0x40400000;
        *(uint128_u *)((void *)v161 + 56) = *(uint128_u *)((void *)v1 + 76);
        v161->f0x48_32 = v1->f0x5c_32;
        v161->f0x4c_f32 = 1.0f / v1->f0x60_f32;
        v161->f0x50_32 = v155;
        v161->f0x54_32 = v154;
        v161->f0x58_64 = v1->f0x20_64;
        *(uint128_u *)((void *)v161 + 96) = *(uint128_t *)v1;
        *(uint128_u *)((void *)v161 + 112) = *(uint128_t *)((void *)v1 + 16);
        v161->f0x80_32 = v1->f0xac_32;
        v161->f0x84_32 = v1->f0x68_32;
        v161->f0x88_32 = *(uint128_t *)&local_244[44];
        *(v256_u *)((void *)v161 + 140) = *(v256_u *)((void *)v1 + 120);
        *(uint128_u *)((void *)v161 + 172) = *(uint128_u *)((void *)v1 + 152);
        v161->f0xbc_32 = v1->f0xa8_32;
        v161->f0xc0_64 = v1->f0xc0_64;
        v162 = f32_fma(v1->f0xc8_f32, -0.017453292f, 1.5707964f);
        v163 = (uint128_t)as_u32(v162 * 0.31830987f);
        v164 = v_fround_rdn32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0));
        v165 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v164, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v162), (uint128_t)as_u32(v162), 0, 0, 0, 0));
        v166 = v_fmul32x4(v165, v165);
        v167 = v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v168 = v_fmuladd32x4(v_fneg32x4(v165), v167, u128(0x8000000080000000, 0x8000000080000000));
        v169 = *(uint32_u *)&local_244[24];
        v170 = *(ptr_u *)&local_244[92];
        v171 = *(uint64_u *)&local_244[68];
        v161->f0xc8_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v164) & u128(0x100000001, 0x100000001), 0), v168, v_fmul32x4(v167, v165))), 0.0f), 1.0f);
        v161->f0xcc_64 = v1->f0xcc_64;
        v161->f0xd4_32 = v1->f0xd4_32;
        v170->f0x0_32 = v169;
        v170->f0x4_32 = v93;
        v170->f0x8_32 = v94;
        v170->f0x10_64 = (uint64_t)v26;
        v170->f0x18_64 = (uint64_t)v161;
        ((fn_t)*(uint64_u *)&local_141[65])(v171, v170, v165, v168);
        v172 = *(uint64_u *)&local_141[81];
        if (v172 != 0) {
            ((fn_t)v172)(v171);
        }
        v6 = a3->f0x14_32;
    continue_b83:
        v173 = (uint32_t)*(uint64_u *)&local_244[12] + 1;
        *(uint64_u *)&local_244[12] = v173;
    } while (v173 < v6);
    return;
}
