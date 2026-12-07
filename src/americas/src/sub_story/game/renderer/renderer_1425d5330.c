#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d5330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425d5330(struct s_1425d5330_0 *a1, struct s_1425d5330_1 *a2, struct s_1425d5330_2 *a3)
{
    uint64_t v1, v2, v4, v7, v19, v28, v29, v31, v32, v34, v35, v39, v43, v44, v45, v47, v100, v110, v111,
        v113, v114, v116, v117, v120, v182, v183, v185, v186, v188, v189, v192, v212, v213, v215, v216,
        v218, v219, v222;
    uint8_t v3, v9, v11, v12, v21, v26, v27, v103, v108, v109, v175, v180, v181, v204, v210, v211;
    struct s_1425d5330_35 *v5, *v14, *v18, *v22, *v24, *v38, *v99, *v104, *v106, *v172, *v176, *v178,
        *v201, *v205, *v208, *v224;
    uint16_t v6, v13, v17, v30, v36, v40, v42, v98, v112, v118, v171, v184, v190, v200, v214, v220;
    void *v8, *v23, *v46, *v48, *v105, *v119, *v121, *v177, *v191, *v193, *v207;
    struct s_1425d5330_38 *v10;
    uint32_t v15, v33, v101, v115, v187, v217;
    uint128_t v16, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v169, v170, v195, v196;
    struct s_1454793f0_0 *v20, *v102, *v174, *v203;
    struct s_1425d5330_44 *v25, *v107, *v179, *v209;
    struct s_1425d5330_45 *v37;
    struct s_1425d5330_47 *v41;
    float v95, v168, v194, v197, v198, v199;
    struct s_1425d5330_1 *v173, *v202, *v206;
    struct s_1425d5330_64 *v221;
    struct s_1425d5330_66 *v223;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[240];

    if (a3 == NULL) {
        return;
    }
    if (a2->f0x8_32 - 7 < 0xfffffffa) {
        return;
    }
    if (a2->f0xc_32 == 0 && a2->f0x290_32 == 0 && a2->f0x520_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_149188c38;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)&g_148527e68;
    }
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(ptr_u *)v4;
    if (v5->f0x1236c_8 != v3) {
        v5->f0x1236c_8 = v3;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v3) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    v6 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v6) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = a2->f0x8_32 - 1 < 4 ? v1 : v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    *(uint64_u *)local_1d8 = v7;
    sub_1452b8c20(v5, 1, local_1d8, 0, 0, 0, 0, 0);
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = a2->f0x0_8;
    v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_1e0 = v7;
    local_1e8 = (uint64_t)a2;
    v11 = v10->f0x8_8;
    v12 = v11;
    if (v9 == 1) {
        if (v11 == 0) {
            sub_1455db994();
        }
        v13 = a1->f0x9898_16;
        v14 = *(ptr_u *)v4;
        if (v14->f0x12378_16 != v13) {
            v14->f0x12378_16 = v13;
            v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
        }
        *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d8[228] = 0;
        *(uint128_u *)&local_1d8[212] = 0;
        v15 = a2->f0x8_32;
        v16 = insert128((uint128_t)(v15 & 0xfffffffb), v15, 32, 32);
        *(uint128_t *)local_1d8 = v_eq32x4(v_shuffle32x4(v16, v16, 0, 0, 1, 1), u128(0x400000003, 0x200000001)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = a1->f0x9924_16;
        if (v17 != 0) {
            v18 = *(ptr_u *)v4;
            v19 = (uint32_t)v17 >> 2;
            sub_144da8e20(v18, v17, sub_144e3d460(v18, v17, local_1d8, 240));
            *(uint16_u *)((void *)v18 + (v19 << 1) + 0x70c0) = 0;
        }
        v20 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
        v21 = a1->f0x98c0_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v20, *(uint64_u *)v4, v21, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(ptr_u *)v4;
        if (v22->f0x1237d_8 != 4) {
            v22->f0x1237d_8 = 4;
            v22->f0x12520_64 = ((uint32_t)(v22->f0x123fd_8 != 4) << 18) | (v22->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(ptr_u *)v4;
        }
        if (v22->f0x12320_64 != 0) {
            v22->f0x12320_64 = 0;
            v22->f0x12522_8 = v22->f0x12522_8 | 0x80;
        }
        if (v22->f0x12530_32 != 0) {
            *(v256_t *)((void *)v22 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v22 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v22 + 0x12618) = v256(0, 0, 0, 0);
            v22->f0x12523_8 = v22->f0x12523_8 | 0x20;
        }
        v22->f0x12530_32 = 0;
        sub_14517acc0(v22, 3, 0);
        if ((*(uint32_u *)v22->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v22) != 0) {
                v23 = (void *)v22->f0x12198_64;
                while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v23, 0, 1);
                }
                sub_140056cb0(v22, __noarg, __noarg);
                a2 = (struct s_1425d5330_1 *)local_1e8;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(ptr_u *)v4;
        v25 = (struct s_1425d5330_44 *)v24->f0x12748_64;
        if (v25 != NULL) {
            v26 = v25->f0xa_8;
            if ((v26 & 0xf) != 0) {
                if ((v26 & 1) != 0) {
                    v27 = v24->f0x12750_8;
                    if (v24->f0x1236c_8 != v27) {
                        v24->f0x1236c_8 = v27;
                        v28 = v24->f0x12520_64;
                        if (v24->f0x123ec_8 == v27) {
                            v29 = v28 & 0xfffffffffff7ffff;
                        } else {
                            v29 = v28 | 0x80000;
                        }
                        v24->f0x12520_64 = v29;
                    }
                }
                if ((v26 & 2) != 0) {
                    v30 = v24->f0x12752_16;
                    if (v24->f0x1236e_16 != v30) {
                        v24->f0x1236e_16 = v30;
                        v31 = v24->f0x12520_64;
                        if (v24->f0x123ee_16 == v30) {
                            v32 = v31 & 0xffffffffffefffff;
                        } else {
                            v32 = v31 | 0x100000;
                        }
                        v24->f0x12520_64 = v32;
                    }
                }
                if ((v26 & 8) != 0) {
                    v33 = v24->f0x12758_32;
                    if (v24->f0x12368_32 != v33) {
                        v24->f0x12368_32 = v33;
                        v34 = v24->f0x12520_64;
                        if (v24->f0x123e8_32 == v33) {
                            v35 = v34 & 0xfffffffffdffffff;
                        } else {
                            v35 = v34 | 0x2000000;
                        }
                        v24->f0x12520_64 = v35;
                    }
                }
                if ((v26 & 4) != 0) {
                    v36 = v24->f0x12754_16;
                    if (v24->f0x12378_16 != v36) {
                        v24->f0x12378_16 = v36;
                        v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v24->f0x12748_64 = 0;
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v37->f0x8_8;
    }
    if (v12 == 0) {
        sub_1455db994();
    }
    v38 = *(ptr_u *)v4;
    v39 = (int64_t)(int32_t)a2->f0x8_32 << 1;
    v40 = *(uint16_u *)((void *)a1 + (a2->f0x0_8 != 0 ? v39 + 0x9898 : v39 + 0x98a4));
    if (v38->f0x12378_16 != v40) {
        v38->f0x12378_16 = v40;
        v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v4;
    }
    v41 = (struct s_1425d5330_47 *)a3->f0x8_64;
    v42 = a1->f0x9916_16;
    if (v41 == NULL) {
        v43 = 0;
    } else {
        v43 = v41->f0x28_64;
    }
    if (v42 != 0) {
        v44 = (uint32_t)v42 >> 2;
        v45 = (uint64_t)v38 + (v44 << 3) + 64;
        if (*(uint64_u *)v45 != v43) {
            *(uint64_u *)v45 = v43;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v38, v42, 0);
            *(uint16_u *)((void *)v38 + (v44 << 1) + 0x6200) = 0;
        }
    }
    if (a2->f0xc_32 != 0) {
        v46 = (void *)a2 + 16;
        v47 = 0;
        do {
            *(uint128_t *)local_1d8 = 0;
            *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_1d8[212] = 0;
            *(uint64_u *)&local_1d8[228] = 0;
            v48 = v46 + v47 * 80;
            v49 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v48 + 32)), 0, 0, 1, 2, 7);
            v50 = v_fmul32x4(v49, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v51 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v52 = v_sitof32x4(v51);
            v53 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v52, v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v49));
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
            v57 = v51 & u128(0x100000001, 0x100000001);
            v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
            v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
            v60 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
            v61 = v_select32x4(v_eq32x4(v_sub32x4(v51, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
            v62 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
            v63 = v_shuffle32x4(v61, v60, 2, 6, 3, 7);
            v64 = (uint32_t)v60;
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = (uint32_t)v61;
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = v_fmul32x4(v63, v_shuffle32x4(v60, v61, 1, 1, 5, 4));
            v69 = v_fmul32x4(v63, v_shuffle32x4(v61, v62, 1, 1, 5, 4));
            v70 = v_shuffle32x4(v_shuffle32x4(v62, v61, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v71 = v_fmuladd32x4(v70, v67, v_fmul32x4(v68, v65));
            v72 = v_fmuladd32x4(v_fneg32x4(v65), v70, v_fmul32x4(v68, v67));
            v73 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v74 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
            v76 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
            v77 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
            v78 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
            v79 = v_fmuladd32x4(v_fneg32x4(v76), v74, v_fmul32x4(v75, v73));
            v80 = v_fmuladd32x4(v_fneg32x4(v73), v77, v_fmul32x4(v78, v74));
            v81 = v_fmuladd32x4(v_fneg32x4(v78), v75, v_fmul32x4(v77, v76));
            v82 = v_shuffle32x4(v_fmul32x4(v79, v72), 0, 0, 1, 2, 7);
            v83 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
            v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = rcpps(v85);
            v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86);
            v88 = v_shuffle32x4(v81, v79, 0, 4, 1, 5);
            v89 = *(uint32_u *)(v48 + 8);
            v90 = *(uint32_u *)(v48 + 4);
            v91 = v_fmul32x4(v_shuffle32x4(v88, v83, 0, 4, 1, 5), v87);
            v92 = v_fmul32x4(v_shuffle32x4(v88, v83, 2, 6, 3, 7), v87);
            v93 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v81, v79, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v87);
            v94 = *(uint32_u *)v48;
            *(uint128_t *)&local_1d8[32] = v91;
            *(uint128_t *)&local_1d8[48] = v92;
            *(uint128_t *)&local_1d8[64] = v93;
            *(uint128_t *)&local_1d8[80] = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v92, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0)))));
            v95 = *(float_u *)(v48 + 64) * *(float_u *)(v48 + 52);
            *(float_u *)&local_1d8[108] = v95;
            *(uint32_u *)&local_1d8[20] = *(uint32_u *)(v48 + 56);
            v96 = *(uint32_u *)(v48 + 60);
            v97 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)(v48 + 16));
            *(uint64_u *)&local_1d8[96] = v97;
            *(uint32_u *)&local_1d8[104] = (uint32_t)(v97 >> 64);
            *(uint32_u *)&local_1d8[236] = *(uint32_u *)(v48 + 48);
            *(uint64_u *)&local_1d8[112] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)as_u32(v95), 0, 4, 2, 3), v_shuffle32x4(0, (uint128_t)as_u32(v95) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 4, 1, 2, 3)), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / v95), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), 0x49742400);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v98 = a1->f0x9924_16;
            if (v98 != 0) {
                v99 = *(ptr_u *)v4;
                v100 = (uint32_t)v98 >> 2;
                sub_144da8e20(v99, v98, sub_144e3d460(v99, v98, local_1d8, 240));
                *(uint16_u *)((void *)v99 + (v100 << 1) + 0x70c0) = 0;
            }
            if (*(float_u *)&local_1d8[236] > 0.0f) {
                v101 = 3;
            } else {
                v101 = (uint32_t)*(uint8_t *)(v48 + 76) + 1;
            }
            v102 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
            v103 = a1->f0x98c0_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v102, *(uint64_u *)v4, v103, v101);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v104 = *(ptr_u *)v4;
            a2 = (struct s_1425d5330_1 *)local_1e8;
            if (v104->f0x1237d_8 != 4) {
                v104->f0x1237d_8 = 4;
                v104->f0x12520_64 = ((uint32_t)(v104->f0x123fd_8 != 4) << 18) | (v104->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v104 = *(ptr_u *)v4;
            }
            if (v104->f0x12320_64 != 0) {
                v104->f0x12320_64 = 0;
                v104->f0x12522_8 = v104->f0x12522_8 | 0x80;
            }
            if (v104->f0x12530_32 != 0) {
                *(v256_t *)((void *)v104 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v104 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v104 + 0x12618) = v256(0, 0, 0, 0);
                v104->f0x12523_8 = v104->f0x12523_8 | 0x20;
            }
            v104->f0x12530_32 = 0;
            sub_14517acc0(v104, 3, 0);
            if ((*(uint32_u *)v104->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v104) != 0) {
                    v105 = (void *)v104->f0x12198_64;
                    while ((*(uint32_u *)v105 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v105, 0, 1);
                    }
                    sub_140056cb0(v104, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v106 = *(ptr_u *)v4;
            v107 = (struct s_1425d5330_44 *)v106->f0x12748_64;
            if (v107 == NULL) goto continue_b99;
            v108 = v107->f0xa_8;
            if ((v108 & 0xf) == 0) goto continue_b99;
            if ((v108 & 1) != 0) {
                v109 = v106->f0x12750_8;
                if (v106->f0x1236c_8 != v109) {
                    v106->f0x1236c_8 = v109;
                    v110 = v106->f0x12520_64;
                    if (v106->f0x123ec_8 == v109) {
                        v111 = v110 & 0xfffffffffff7ffff;
                    } else {
                        v111 = v110 | 0x80000;
                    }
                    v106->f0x12520_64 = v111;
                }
            }
            if ((v108 & 2) != 0) {
                v112 = v106->f0x12752_16;
                if (v106->f0x1236e_16 != v112) {
                    v106->f0x1236e_16 = v112;
                    v113 = v106->f0x12520_64;
                    if (v106->f0x123ee_16 == v112) {
                        v114 = v113 & 0xffffffffffefffff;
                    } else {
                        v114 = v113 | 0x100000;
                    }
                    v106->f0x12520_64 = v114;
                }
            }
            if ((v108 & 8) != 0) {
                v115 = v106->f0x12758_32;
                if (v106->f0x12368_32 != v115) {
                    v106->f0x12368_32 = v115;
                    v116 = v106->f0x12520_64;
                    if (v106->f0x123e8_32 == v115) {
                        v117 = v116 & 0xfffffffffdffffff;
                    } else {
                        v117 = v116 | 0x2000000;
                    }
                    v106->f0x12520_64 = v117;
                }
            }
            if ((v108 & 4) == 0) goto continue_b99;
            v118 = v106->f0x12754_16;
            if (v106->f0x12378_16 != v118) {
                v106->f0x12378_16 = v118;
                v106->f0x12522_8 = v106->f0x12522_8 | 0x20;
            }
        continue_b99:
            v106->f0x12748_64 = 0;
            v47 = v47 + 1;
        } while (v47 < a2->f0xc_32);
    }
    if (a2->f0x290_32 != 0) {
        v119 = (void *)a2 + 672;
        v120 = 0;
        do {
            v121 = v119 + v120 * 80;
            v122 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v121 + 16)), 0, 0, 1, 2, 7);
            v123 = v_fmul32x4(v122, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v124 = v_ftosi_rtz32x4(v_fadd32x4(v123, (v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v125 = v_sitof32x4(v124);
            v126 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v125, v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v122));
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v129 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
            v130 = v124 & u128(0x100000001, 0x100000001);
            v131 = v_select32x4(v_eq32x4(v130, 0), v129, v128);
            v132 = v_select32x4(v_sub32x4(0, v130), v129, v128);
            v133 = v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
            v134 = v_select32x4(v_eq32x4(v_sub32x4(v124, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
            v135 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
            v136 = v_shuffle32x4(v134, v133, 2, 6, 3, 7);
            v137 = (uint32_t)v133;
            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
            v139 = (uint32_t)v134;
            v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
            v141 = v_fmul32x4(v136, v_shuffle32x4(v133, v134, 1, 1, 5, 4));
            v142 = v_fmul32x4(v136, v_shuffle32x4(v134, v135, 1, 1, 5, 4));
            v143 = v_shuffle32x4(v_shuffle32x4(v135, v134, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v144 = v_fmuladd32x4(v143, v140, v_fmul32x4(v141, v138));
            v145 = v_fmuladd32x4(v_fneg32x4(v138), v143, v_fmul32x4(v141, v140));
            v146 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
            v147 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
            v148 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
            v149 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
            v150 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
            v151 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
            v152 = v_fmuladd32x4(v_fneg32x4(v149), v147, v_fmul32x4(v148, v146));
            v153 = v_fmuladd32x4(v_fneg32x4(v146), v150, v_fmul32x4(v151, v147));
            v154 = v_fmuladd32x4(v_fneg32x4(v151), v148, v_fmul32x4(v149, v150));
            v155 = v_shuffle32x4(v_fmul32x4(v152, v145), 0, 0, 1, 2, 7);
            v156 = v_shuffle32x4(v153, 0, 0, 4, 1, 5);
            v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = rcpps(v158);
            v160 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159);
            v161 = v_shuffle32x4(v154, v152, 0, 4, 1, 5);
            v162 = *(uint32_u *)(v121 + 4);
            v163 = v_fmul32x4(v_shuffle32x4(v161, v156, 0, 4, 1, 5), v160);
            v164 = v_fmul32x4(v_shuffle32x4(v161, v156, 2, 6, 3, 7), v160);
            v165 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v154, v152, 2, 6, 3, 7), v_shuffle32x4(v153, 0, 2, 6, 3, 7), 0, 4, 1, 5), v160);
            v166 = *(uint32_u *)v121;
            v167 = *(uint32_u *)(v121 + 8);
            v168 = *(float_u *)(v121 + 60) * *(float_u *)(v121 + 48);
            *(uint128_t *)local_1d8 = 0;
            *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_1d8[212] = 0;
            *(uint64_u *)&local_1d8[228] = 0;
            *(uint128_t *)&local_1d8[144] = v164;
            *(uint128_t *)&local_1d8[128] = v163;
            *(uint128_t *)&local_1d8[160] = v165;
            *(uint128_t *)&local_1d8[176] = v_fmuladd32x4(v_fneg32x4(v165), v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v164, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v163, v_shuffle32x4(v166, v166, 0, 0, 0, 0)))));
            v169 = *(uint32_u *)(v121 + 56);
            v170 = v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)(v121 + 32));
            *(uint64_u *)&local_1d8[192] = v170;
            *(uint32_u *)&local_1d8[200] = (uint32_t)(v170 >> 64);
            *(uint32_u *)&local_1d8[24] = *(uint32_u *)(v121 + 52);
            *(uint64_u *)&local_1d8[120] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)as_u32(v168), 0, 4, 2, 3), v_shuffle32x4(0, (uint128_t)as_u32(v168) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 4, 1, 2, 3)), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / v168), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), 0x49742400);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v171 = a1->f0x9924_16;
            if (v171 != 0) {
                v172 = *(ptr_u *)v4;
                v173 = (struct s_1425d5330_1 *)(uint64_t)((uint32_t)v171 >> 2);
                sub_144da8e20(v172, v171, sub_144e3d460(v172, v171, local_1d8, 240));
                *(uint16_u *)((void *)v172 + ((uint64_t)v173 << 1) + 0x70c0) = 0;
            }
            v174 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
            v175 = a1->f0x98c0_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v174, *(uint64_u *)v4, v175, 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v176 = *(ptr_u *)v4;
            a2 = (struct s_1425d5330_1 *)local_1e8;
            if (v176->f0x1237d_8 != 4) {
                v176->f0x1237d_8 = 4;
                v176->f0x12520_64 = ((uint32_t)(v176->f0x123fd_8 != 4) << 18) | (v176->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v176 = *(ptr_u *)v4;
            }
            if (v176->f0x12320_64 != 0) {
                v176->f0x12320_64 = 0;
                v176->f0x12522_8 = v176->f0x12522_8 | 0x80;
            }
            if (v176->f0x12530_32 != 0) {
                *(v256_t *)((void *)v176 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v176 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v176 + 0x12618) = v256(0, 0, 0, 0);
                v176->f0x12523_8 = v176->f0x12523_8 | 0x20;
            }
            v176->f0x12530_32 = 0;
            sub_14517acc0(v176, 3, 0);
            if ((*(uint32_u *)v176->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v176) != 0) {
                    v177 = (void *)v176->f0x12198_64;
                    while ((*(uint32_u *)v177 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v177, 0, 1);
                    }
                    sub_140056cb0(v176, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v178 = *(ptr_u *)v4;
            v179 = (struct s_1425d5330_44 *)v178->f0x12748_64;
            if (v179 == NULL) goto continue_b150;
            v180 = v179->f0xa_8;
            if ((v180 & 0xf) == 0) goto continue_b150;
            if ((v180 & 1) != 0) {
                v181 = v178->f0x12750_8;
                if (v178->f0x1236c_8 != v181) {
                    v178->f0x1236c_8 = v181;
                    v182 = v178->f0x12520_64;
                    if (v178->f0x123ec_8 == v181) {
                        v183 = v182 & 0xfffffffffff7ffff;
                    } else {
                        v183 = v182 | 0x80000;
                    }
                    v178->f0x12520_64 = v183;
                }
            }
            if ((v180 & 2) != 0) {
                v184 = v178->f0x12752_16;
                if (v178->f0x1236e_16 != v184) {
                    v178->f0x1236e_16 = v184;
                    v185 = v178->f0x12520_64;
                    if (v178->f0x123ee_16 == v184) {
                        v186 = v185 & 0xffffffffffefffff;
                    } else {
                        v186 = v185 | 0x100000;
                    }
                    v178->f0x12520_64 = v186;
                }
            }
            if ((v180 & 8) != 0) {
                v187 = v178->f0x12758_32;
                if (v178->f0x12368_32 != v187) {
                    v178->f0x12368_32 = v187;
                    v188 = v178->f0x12520_64;
                    if (v178->f0x123e8_32 == v187) {
                        v189 = v188 & 0xfffffffffdffffff;
                    } else {
                        v189 = v188 | 0x2000000;
                    }
                    v178->f0x12520_64 = v189;
                }
            }
            if ((v180 & 4) == 0) goto continue_b150;
            v190 = v178->f0x12754_16;
            if (v178->f0x12378_16 != v190) {
                v178->f0x12378_16 = v190;
                v178->f0x12522_8 = v178->f0x12522_8 | 0x20;
            }
        continue_b150:
            v178->f0x12748_64 = 0;
            v120 = v120 + 1;
        } while (v120 < a2->f0x290_32);
    }
    if (a2->f0x520_32 != 0) {
        v191 = (void *)a2 + 1328;
        v192 = 0;
        do {
            v193 = v191 + (v192 << 6);
            v194 = *(float_u *)(v193 + 48) * *(float_u *)(v193 + 36);
            *(uint128_t *)local_1d8 = 0;
            *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
            v195 = *(uint128_t *)(v193 + 16);
            *(uint128_u *)&local_1d8[212] = v_shuffle32x4(*(uint128_t *)v193, v195, 0, 1, 2, 4);
            *(uint64_u *)&local_1d8[228] = v_shuffle32x4(v195, v195, 1, 2, 6, 7);
            *(uint32_u *)&local_1d8[28] = *(uint32_u *)(v193 + 40);
            v196 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v194) & 0x7fffffff)), 0, 32), insert128(0x3f800000, as_u32(1.0f / v194), 0, 32), u128(0x4974240049742400, 0x4974240049742400));
            *(uint32_u *)&local_1d8[204] = v196;
            v197 = *(float_u *)(v193 + 32);
            v198 = *(float_u *)(v193 + 44);
            if (!(0.0f > v194)) {
                v199 = v197 * v198 * as_f32((uint32_t)(v196 ^ u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v199 = f32_fma(-(v197 * as_f32((uint32_t)v196)), v198, 1.0f);
            }
            *(float_u *)&local_1d8[208] = v199;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v200 = a1->f0x9924_16;
            if (v200 != 0) {
                v201 = *(ptr_u *)v4;
                v202 = (struct s_1425d5330_1 *)(uint64_t)((uint32_t)v200 >> 2);
                sub_144da8e20(v201, v200, sub_144e3d460(v201, v200, local_1d8, 240));
                *(uint16_u *)((void *)v201 + ((uint64_t)v202 << 1) + 0x70c0) = 0;
            }
            v203 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
            v204 = a1->f0x98c0_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v203, *(uint64_u *)v4, v204, 5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v205 = *(ptr_u *)v4;
            v206 = (struct s_1425d5330_1 *)local_1e8;
            if (v205->f0x1237d_8 != 4) {
                v205->f0x1237d_8 = 4;
                v205->f0x12520_64 = ((uint32_t)(v205->f0x123fd_8 != 4) << 18) | (v205->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v205 = *(ptr_u *)v4;
            }
            if (v205->f0x12320_64 != 0) {
                v205->f0x12320_64 = 0;
                v205->f0x12522_8 = v205->f0x12522_8 | 0x80;
            }
            if (v205->f0x12530_32 != 0) {
                *(v256_t *)((void *)v205 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v205 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v205 + 0x12618) = v256(0, 0, 0, 0);
                v205->f0x12523_8 = v205->f0x12523_8 | 0x20;
            }
            v205->f0x12530_32 = 0;
            sub_14517acc0(v205, 3, 0);
            if ((*(uint32_u *)v205->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v205) != 0) {
                    v207 = (void *)v205->f0x12198_64;
                    while ((*(uint32_u *)v207 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v207, 0, 1);
                    }
                    sub_140056cb0(v205, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v208 = *(ptr_u *)v4;
            v209 = (struct s_1425d5330_44 *)v208->f0x12748_64;
            if (v209 == NULL) goto continue_b204;
            v210 = v209->f0xa_8;
            if ((v210 & 0xf) == 0) goto continue_b204;
            if ((v210 & 1) != 0) {
                v211 = v208->f0x12750_8;
                if (v208->f0x1236c_8 != v211) {
                    v208->f0x1236c_8 = v211;
                    v212 = v208->f0x12520_64;
                    if (v208->f0x123ec_8 == v211) {
                        v213 = v212 & 0xfffffffffff7ffff;
                    } else {
                        v213 = v212 | 0x80000;
                    }
                    v208->f0x12520_64 = v213;
                }
            }
            if ((v210 & 2) != 0) {
                v214 = v208->f0x12752_16;
                if (v208->f0x1236e_16 != v214) {
                    v208->f0x1236e_16 = v214;
                    v215 = v208->f0x12520_64;
                    if (v208->f0x123ee_16 == v214) {
                        v216 = v215 & 0xffffffffffefffff;
                    } else {
                        v216 = v215 | 0x100000;
                    }
                    v208->f0x12520_64 = v216;
                }
            }
            if ((v210 & 8) != 0) {
                v217 = v208->f0x12758_32;
                if (v208->f0x12368_32 != v217) {
                    v208->f0x12368_32 = v217;
                    v218 = v208->f0x12520_64;
                    if (v208->f0x123e8_32 == v217) {
                        v219 = v218 & 0xfffffffffdffffff;
                    } else {
                        v219 = v218 | 0x2000000;
                    }
                    v208->f0x12520_64 = v219;
                }
            }
            if ((v210 & 4) == 0) goto continue_b204;
            v220 = v208->f0x12754_16;
            if (v208->f0x12378_16 != v220) {
                v208->f0x12378_16 = v220;
                v208->f0x12522_8 = v208->f0x12522_8 | 0x20;
            }
        continue_b204:
            v208->f0x12748_64 = 0;
            v192 = v192 + 1;
        } while (v192 < v206->f0x520_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v221 = (struct s_1425d5330_64 *)local_1e0;
    v222 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v222 == 1) {
        *(uint8_t *)v222 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v223 = (struct s_1425d5330_66 *)v221->f0x8_64;
    if ((uint16_t)((uint32_t)v223->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v224 = *(ptr_u *)v4;
        *(uint16_u *)&local_1d8[4] = v221->f0x1c_16;
        *(uint32_u *)local_1d8 = v221->f0x18_32;
        v224->f0x121a4_8 = 1;
        sub_144dbce00(v224, 0, v223, local_1d8, 259);
    }
    return;
}
