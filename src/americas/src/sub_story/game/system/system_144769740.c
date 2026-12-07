#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144769740.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_141278ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/streaming/streaming_145506f40.h"
#include "americas/src/sub_story/game/physics/physics_14559d020.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144769740(struct s_144769740_0 *a1)
{
    struct s_144769740_32 *v1, *v119, *v122, *v131;
    uint32_t v2, v120, v121, v127, v130;
    uint64_t v3, v5, v7, v8, v12, v123, v128, v129, v136;
    void *v4, *v9, *v13, *v15, *v17, *v19, *v124, *v132, *v135;
    uint128_t v6, v14, v16, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117;
    struct s_140740520_0 *v10;
    struct s_144769740_35 *v11;
    struct s_144769740_37 *v21;
    bool v118;
    v256_t v125, v126, v133, v134;
    uint128_t local_22f8;
    uint128_t local_22e8;
    uint128_t local_22d8;
    uint128_t local_22c8;
    uint128_t local_22b8;
    uint128_t local_22a8;
    uint128_t local_2298;
    uint128_t local_2288;
    uint128_t local_2278;
    uint8_t local_2260[16];
    uint8_t local_2248[64];
    uint8_t local_2208[80];
    uint8_t local_21b8[208];
    uint8_t local_20e8[8192];

    __chkstk();
    if (a1->f0x180_32 <= 31) {
        v1 = (struct s_144769740_32 *)sub_144d9c140(16, 2560);
        v2 = a1->f0x184_32;
        if (v2 != 0) {
            memcpy(v1, a1->f0x188_64, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
        }
        v3 = a1->f0x188_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x188_64 = (uint64_t)v1;
        a1->f0x180_32 = 32;
    }
    v4 = (void *)a1 + 288;
    v5 = *(uint64_u *)&g_14abbf348;
    v6 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&a1->f0x110_32);
    v7 = *(uint64_u *)(a1->f0xb0_64 + 256);
    v8 = ((uint64_t)*(uint8_t *)&g_149e44eb0 - 1) | 0x2000;
    *(v256_u *)local_21b8 = *(v256_u *)v4;
    v9 = (void *)a1 + 320;
    *(v256_u *)&local_21b8[32] = *(v256_u *)v9;
    *(uint32_u *)&local_21b8[128] = 4;
    *(uint128_t *)&local_21b8[64] = v6;
    *(uint64_u *)&local_21b8[144] = v7;
    *(uint64_u *)&local_21b8[152] = 0;
    *(uint64_u *)&local_21b8[160] = v8;
    *(uint8_t *)&local_21b8[168] = 14;
    *(uint32_u *)&local_21b8[172] = 0;
    *(uint16_u *)&local_21b8[176] = 1;
    *(ptr_u *)&local_21b8[200] = local_20e8;
    *(uint64_u *)&local_21b8[192] = 1024;
    sub_1453b1680(local_2260, v5, local_21b8);
    v10 = *(ptr_u *)&local_2260[8];
    v11 = (struct s_144769740_35 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2260 + 0x141a8), v10);
    if (v11 != NULL) {
        local_22e8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        do {
            if (a1->f0x184_32 == a1->f0x180_32) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 65))(v11, a1->f0xb0_64)   == 0) goto continue_b19;
            v12 = a1->f0xb8_64;
            if (v12 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v12))(a1, v11)   == 0) goto continue_b19;
            }
            v13 = (void *)v11 + 128;
            v14 = *(uint128_t *)v13;
            v15 = (void *)v11 + 80;
            v16 = *(uint128_t *)v15;
            v17 = (void *)v11 + 96;
            v18 = *(uint128_t *)v17;
            v19 = (void *)v11 + 112;
            v20 = *(uint128_t *)v19;
            v21 = *(ptr_u *)(v11->f0x8_64 + 32);
            v22 = *(uint128_t *)((void *)v21 + 32);
            v23 = v_fadd32x4(v22, *(uint128_u *)((void *)v21 + 48));
            local_22f8 = v22;
            v24 = v_fmul32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fsub32x4(v22, v24);
            sub_140104090(local_2248, v11, 0);
            v27 = *(uint128_t *)local_2248;
            v28 = *(uint128_t *)&local_2248[16];
            v29 = *(uint128_t *)&local_2248[32];
            v30 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v25, v25, 1, 3), v_fneg32x4(v14)), *(uint128_u *)&local_2248[48]);
            v31 = *(uint128_t *)v9;
            v32 = v_shuffle32x4(v_fmul32x4(v16, v27), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v18, v27), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v27, v20), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v16, v28), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v18, v28), 0, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v28, v20), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v16, v29), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v18, v29), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v29, v20), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
            v45 = v_shuffle32x4(v_fmul32x4(v16, v30), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v18, v30), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmul32x4(v30, v20), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
            v51 = local_22e8;
            v52 = v_fadd32x4(v_shuffle32x4(v50, v43, 0, 2, 4, 6), v_shuffle32x4(v50, v43, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v44, 0, 2, 4, 6), v_shuffle32x4(v53, v44, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
            v56 = (uint32_t)v24;
            v57 = (uint32_t)v26;
            v58 = *(uint128_t *)v19;
            v59 = v_fmuladd32x4(v54, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v55, v48, 0, 2, 4, 6), v_shuffle32x4(v55, v48, 1, 3, 5, 7)))));
            v60 = *(uint128_t *)v15;
            v61 = *(uint128_t *)v17;
            v62 = *(uint128_t *)((void *)a1 + 304);
            v63 = v_fmuladd32x4(v51 & v54, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v51 & v52, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v51 & v49, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
            v64 = *(uint128_t *)v4;
            local_22d8 = v58;
            local_2288 = v_fmin_x86_32x4(v_fsub32x4(v24, v26), v_fsub32x4(v59, v63));
            local_2298 = v_fmax_x86_32x4(local_22f8, v_fadd32x4(v59, v63));
            v65 = v_shuffle32x4(v_fmul32x4(v60, v64), 0, 0, 1, 2, 7);
            local_22a8 = v65;
            v66 = v_shuffle32x4(v_fmul32x4(v64, v58), 0, 0, 1, 2, 7);
            v67 = v_shuffle32x4(v_fmul32x4(v61, v64), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v65, v67, 0, 2, 4, 6), v_shuffle32x4(v65, v67, 1, 3, 5, 7));
            local_22f8 = v66;
            v69 = v_shuffle32x4(v_fmul32x4(v60, v62), 0, 0, 1, 2, 7);
            local_22b8 = v69;
            v70 = v_shuffle32x4(v_fmul32x4(v62, v58), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v61, v62), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v69, v71, 0, 2, 4, 6), v_shuffle32x4(v69, v71, 1, 3, 5, 7));
            local_2278 = v70;
            v73 = v_shuffle32x4(v_fmul32x4(v60, v31), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
            v75 = local_2298;
            local_22c8 = v73;
            v76 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
            v77 = local_2288;
            v78 = v_fadd32x4(v_shuffle32x4(v67, v71, 0, 2, 4, 6), v_shuffle32x4(v67, v71, 1, 3, 5, 7));
            v79 = v_shuffle32x4(v_fmul32x4(v61, v31), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmul32x4(v58, v31), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v73, v79, 0, 2, 4, 6), v_shuffle32x4(v73, v79, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v79, 0, 0, 2, 4, 6), v_shuffle32x4(v79, 0, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v72, v76, 0, 2, 4, 6), v_shuffle32x4(v72, v76, 1, 3, 5, 7)) & v51;
            v85 = v_zext32to64x2((uint64_t)v84);
            v86 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7)) & v51;
            v87 = v_fadd32x4(v_shuffle32x4(v68, v74, 0, 2, 4, 6), v_shuffle32x4(v68, v74, 1, 3, 5, 7)) & v51;
            v88 = v_shuffle32x4(v87, v86, 0, 4, 1, 5);
            v89 = v_fmul32x4(v_fsub32x4(v75, v77), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v90 = (uint32_t)v89;
            v91 = a1->f0x110_32;
            v92 = a1->f0x114_32;
            v93 = a1->f0x118_32;
            v94 = local_22d8;
            v95 = *(uint128_t *)v13;
            v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v97 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v75, v77));
            v98 = (uint32_t)v97;
            v99 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v61, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmuladd32x4(v60, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95))))), *(uint128_u *)((void *)a1 + 336));
            v100 = local_22a8;
            v101 = local_22b8;
            v102 = v_fadd32x4(v_shuffle32x4(v100, v101, 0, 2, 4, 6), v_shuffle32x4(v100, v101, 1, 3, 5, 7));
            v103 = local_22c8;
            v104 = v_shuffle32x4(v_fmul32x4(v99, v60), 0, 0, 1, 2, 7);
            v105 = v_shuffle32x4(v_fmul32x4(v99, v61), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v103, 0, 0, 2, 4, 6), v_shuffle32x4(v103, 0, 1, 3, 5, 7));
            v108 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v109 = local_22f8;
            v110 = local_2278;
            v111 = v_fadd32x4(v_shuffle32x4(v109, v110, 0, 2, 4, 6), v_shuffle32x4(v109, v110, 1, 3, 5, 7));
            v112 = v_shuffle32x4(v_fmul32x4(v99, v94), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v80, 0, 0, 2, 4, 6), v_shuffle32x4(v80, 0, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v112, v105, 0, 2, 4, 6), v_shuffle32x4(v112, v105, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v104, v105, 0, 2, 4, 6), v_shuffle32x4(v104, v105, 1, 3, 5, 7));
            v117 = local_22e8;
            v118 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7)) & v117, v_fmuladd32x4(v86, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v89)))) & v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v111, v113, 0, 2, 4, 6), v_shuffle32x4(v111, v113, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v78, v83, 0, 2, 4, 6), v_shuffle32x4(v78, v83, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v102, v107, 0, 2, 4, 6), v_shuffle32x4(v102, v107, 1, 3, 5, 7))))) & v117, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v88, v85, 2, 6, 3, 7), v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v88, v85, 0, 4, 1, 5), v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&a1->f0x110_32))))) & 7) != 0;
            if (v118 || (v11->f0x156_8 == 1 && !(*(float_u *)(*(uint64_u *)(v11->f0x8_64 + 32) + 20) > 0.15f))) goto continue_b19;
            v119 = (struct s_144769740_32 *)a1->f0x188_64;
            v120 = a1->f0x184_32;
            if (v120 != 0) {
                v121 = v11->f0x10_32;
                v122 = v119;
                v123 = ((uint64_t)v120 << 4) + ((uint64_t)v120 << 6);
                do {
                    if (v122->f0x40_32 == v121) {
                        sub_145506f40(v122);
                        goto continue_b19;
                    }
                    v122 = (void *)v122 + 80;
                    v123 = v123 - 80;
                } while (v123 != 0);
            }
            v124 = (void *)v119 + (uint64_t)v120 * 80;
            sub_141278ce0(local_2208, v11);
            a1->f0x184_32 = v120 + 1;
            v125 = *(v256_u *)local_2208;
            v126 = *(v256_u *)&local_2208[48];
            *(v256_u *)(v124 + 32) = *(v256_u *)&local_2208[32];
            *(v256_u *)v124 = v125;
            *(v256_u *)(v124 + 48) = v126;
        continue_b19:
            v11 = (struct s_144769740_35 *)sub_140740520(v10);
        } while (v11 != NULL);
    }
    sub_140740bc0(local_2260);
    if (a1->f0x184_32 != 0) {
        v127 = 0;
        do {
            v128 = v127;
            v129 = v128 * 80;
            if ((uint8_t)sub_14559d020(a1->f0x188_64 + v129) == 0) {
                v130 = a1->f0x184_32 - 1;
                if (v130 != v127) {
                    v131 = (struct s_144769740_32 *)a1->f0x188_64;
                    v132 = (void *)v131 + (uint64_t)v130 * 80;
                    v133 = *(v256_u *)v132;
                    v134 = *(v256_u *)(v132 + 32);
                    v135 = (void *)v131 + v129;
                    *(v256_u *)(v135 + 48) = *(v256_u *)(v132 + 48);
                    *(v256_u *)(v135 + 32) = v134;
                    *(v256_u *)v135 = v133;
                    v128 = a1->f0x184_32 - 1;
                }
                a1->f0x184_32 = v128;
            } else {
                v127 = v127 + 1;
                v128 = a1->f0x184_32;
            }
        } while (v127 < (uint32_t)v128);
    }
    *(uint32_u *)&local_21b8[196] = 0;
    v136 = *(uint64_u *)&local_21b8[200];
    if ((uint64_t)local_20e8 != v136 && v136 != 0) {
        sub_144d9c130(v136);
    }
    return;
}
