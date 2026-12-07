#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb650.h"
#include "americas/src/sub_story/game/network/network_141df78c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142617c40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb32f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9b7f0.h"
#include "americas/src/sub_story/game/peds/peds_145d9b9e0.h"

void sub_141850b00(uint8_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint16_t a13, uint8_t a14)
{
    uint8_t v1, v174, v179;
    int32_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v28, v34, v36, v38, v39,
        v46, v47, v48, v49, v56, v64, v65, v67, v68, v69, v70, v72, v73, v76, v78, v79, v80, v81, v82,
        v88, v93, v94, v96, v97, v98, v99, v101, v102, v105, v107, v108, v109, v110, v111, v113, v115,
        v117, v119, v121, v122, v123, v125, v126, v127, v128, v130, v131, v134, v136, v137, v138, v139,
        v140, v141, v142, v144, v145, v146, v147, v149, v150, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v165, v166, v169, v171, v172, v173, v180, v182, v184, v186, v188, v190;
    void *v11, *v15, *v18, *v25, *v31, *v37, *v52, *v55, *v63, *v66, *v74, *v77, *v85, *v87, *v91, *v95,
        *v103, *v106, *v114, *v120, *v124, *v132, *v135, *v143, *v151, *v163, *v167, *v170, *v183, *v189;
    uint128_t v12, v16, v71, v75, v100, v104, v129, v133, v148, v152, v164, v168;
    uint64_t v23, v24, v26, v29, v30, v32, v35, v40, v41, v42, v45, v50, v51, v53, v54, v57, v58, v59,
        v62, v83, v84, v86, v89, v90, v92, v112, v116, v118, v175, v176, v177, v181, v187;
    uint16_t v27, v44, v61, v185;
    struct s_141850b00_33 *v33;
    struct s_141850b00_35 *v43;
    struct s_141850b00_34 *v60;
    struct s_141850b00_32 *v178;
    uint8_t local_2a8[48];
    uint32_t local_278;
    uint32_t local_274;
    uint8_t local_270[17];
    uint64_t local_258;
    uint8_t local_250[20];
    uint8_t local_148[264];

    v1 = a11;
    v2 = a10;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    local_278 = a2;
    if (a1 != 1) {
        sub_140004b40(&g_149165a30);
        v6 = *(uint32_u *)&g_149165a50;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = *(ptr_u *)&g_149165a58;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v7;
                v15 = v11 + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (uint64_t)v20 * 12) == a2) {
                            if ((v20 | (v14 << 4)) == -1) goto break_b18;
                            sub_144d9dab0(&g_149165a30);
                            return;
                        }
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b18:
        *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[176] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[16] = v5;
        *(uint32_u *)&local_148[12] = a4;
        *(uint32_u *)&local_148[8] = v3;
        *(uint32_u *)&local_148[4] = v4;
        *(uint32_u *)&local_148[32] = 1;
        *(uint32_u *)&local_148[64] = 1;
        *(uint32_u *)&local_148[48] = 1;
        *(uint32_u *)&local_148[96] = v1;
        *(uint32_u *)&local_148[80] = a12;
        *(uint32_u *)local_148 = v2;
        if ((uint8_t)sub_143a16f20(local_148, a3, &local_274) == 0) {
            local_258 = 0xfffffff;
            sub_14184fa20(local_270, &local_278);
            v22 = *(uint32_u *)&local_270[12];
            v23 = v22 & 0xf;
            v24 = v22 >> 4;
            if (*(uint8_t *)&local_270[16] != 0) {
                v25 = *(ptr_u *)local_270;
                v26 = v24 * 208 + (uint64_t)v25 + v23 * 12;
                *(uint32_u *)(v26 + 16) = a2;
                *(uint64_u *)(v26 + 20) = 0xfffffff;
            } else {
                v25 = *(ptr_u *)local_270;
            }
            v27 = a13;
            sub_141420da0(v25 + v24 * 208 + v23 * 12 + 20, &local_258);
            sub_1406b9940(&local_258);
            sub_144fefc30(&local_258);
            sub_14184fa20(local_270, &local_278);
            v28 = *(uint32_u *)&local_270[12];
            v29 = v28 & 0xf;
            v30 = v28 >> 4;
            if (*(uint8_t *)&local_270[16] != 0) {
                v31 = *(ptr_u *)local_270;
                v32 = v30 * 208 + (uint64_t)v31 + v29 * 12;
                *(uint32_u *)(v32 + 16) = local_278;
                *(uint64_u *)(v32 + 20) = 0xfffffff;
            } else {
                v31 = *(ptr_u *)local_270;
            }
            sub_141420e90(v31 + v30 * 208 + v29 * 12 + 20, a3, 1, v27, 0);
            v33 = (struct s_141850b00_33 *)sub_144f97130(56);
            if (v33 != NULL) {
                v33->f0x0_64 = 0;
                v33->f0x8_32 = 0;
                v33->f0x10_64 = 0;
                v33->f0x18_32 = 0;
                v33->f0x20_64 = 0;
                v33->f0x28_32 = 0;
                v33->f0x30_8 = 0;
            }
            sub_141df78c0(&g_149165a60, local_270, &local_278);
            v34 = *(uint32_u *)&local_270[12];
            if (*(uint8_t *)&local_270[16] == 0) {
                v35 = v34 >> 4;
                v36 = v34 & 0xf;
                v37 = *(ptr_u *)local_270;
            } else {
                v37 = *(ptr_u *)local_270;
                v38 = v34 & 0xf;
                v35 = v34 >> 4;
                *(uint32_u *)(v37 + v35 * 272 + (v38 << 4) + 16) = local_278;
                v36 = v38;
            }
            *(ptr_u *)(v37 + v35 * 272 + (v36 << 4) + 24) = v33;
            sub_141c74010(local_270, &local_278);
            v39 = *(uint32_u *)&local_270[12];
            v40 = v39 & 0xf;
            v41 = v39 >> 4;
            if (*(uint8_t *)&local_270[16] != 1) {
                v42 = v41 * 400 + *(uint64_u *)local_270 + v40 * 24;
                v43 = (struct s_141850b00_35 *)(v42 + 24);
                v44 = *(uint16_u *)(v42 + 34);
                if (v44 != 0) {
                    sub_141c74310(v43->f0x0_64, v44);
                }
            } else {
                v45 = v41 * 400 + *(uint64_u *)local_270 + v40 * 24;
                v43 = (struct s_141850b00_35 *)(v45 + 24);
                *(uint32_u *)(v45 + 16) = local_278;
                v43->f0x0_64 = 0;
                *(uint32_u *)(v45 + 32) = 0;
            }
            v43->f0x0_64 = 0;
            v43->f0x8_32 = 0;
            v46 = local_278;
            sub_141c73b70(local_148, v33, v46, v27);
            v47 = a8;
            v48 = a9;
            if (((v48 == 0) | (v47 == 0)) != 0) {
                sub_144d9dab0(&g_149165a30);
                return;
            }
            sub_141dbb650(v46, v27, 0, v47, v48);
            sub_144d9dab0(&g_149165a30);
            return;
        }
        sub_141c74010(local_270, &local_274);
        v49 = *(uint32_u *)&local_270[12];
        v50 = v49 & 0xf;
        v51 = v49 >> 4;
        if (*(uint8_t *)&local_270[16] == 0) {
            v52 = *(ptr_u *)local_270;
        } else {
            v52 = *(ptr_u *)local_270;
            v53 = v51 * 400 + (uint64_t)v52 + v50 * 24;
            *(uint32_u *)(v53 + 16) = local_274;
            *(uint64_u *)(v53 + 24) = 0;
            *(uint32_u *)(v53 + 32) = 0;
        }
        v54 = v51 * 400 + (uint64_t)v52 + v50 * 24;
        v55 = (void *)(v54 + 24);
        sub_141c74010(local_270, &local_278);
        v56 = *(uint32_u *)&local_270[12];
        v57 = v56 & 0xf;
        v58 = v56 >> 4;
        if (*(uint8_t *)&local_270[16] != 1) {
            v59 = v58 * 400 + *(uint64_u *)local_270 + v57 * 24;
            v60 = (struct s_141850b00_34 *)(v59 + 24);
            v61 = *(uint16_u *)(v59 + 34);
            if (v61 != 0) {
                sub_141c74310(v60->f0x0_64, v61);
            }
        } else {
            v62 = v58 * 400 + *(uint64_u *)local_270 + v57 * 24;
            v60 = (struct s_141850b00_34 *)(v62 + 24);
            *(uint32_u *)(v62 + 16) = a2;
            v60->f0x0_64 = 0;
            *(uint32_u *)(v62 + 32) = 0;
        }
        v60->f0x0_64 = *(uint64_u *)v55;
        v63 = (void *)(v54 + 32);
        v60->f0x8_32 = *(uint32_u *)v63;
        *(uint64_u *)v55 = 0;
        *(uint32_u *)v63 = 0;
        v64 = *(uint32_u *)&g_149165aa0;
        if (v64 != 0) {
            v65 = local_274;
            v66 = *(ptr_u *)&g_149165aa8;
            v67 = v64 - 1;
            v68 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
            v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
            v70 = (v69 >> 16) ^ v69;
            v71 = (uint8_t)v70 & 0x7f;
            v72 = v70 >> 7;
            for (;;) {
                v73 = v72 & v67;
                v74 = v66 + (uint64_t)v73 * 400;
                v75 = *(uint128_t *)v74;
                v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v76 != 0) {
                    v77 = v74 + 16;
                    v78 = (uint16_t)v76;
                    do {
                        v79 = ctz32(v78);
                        if (*(uint32_u *)(v77 + (uint64_t)v79 * 24) != v65) goto continue_141851237;
                        v80 = v79 | (v73 << 4);
                        if (v80 == -1) goto break_b60;
                        sub_145d9b9e0(v80);
                        goto break_b60;
                    continue_141851237:
                        v81 = (v78 - 1) & v78;
                        v78 = v81;
                    } while (v78 != 0);
                }
                if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                v72 = v73 + 1;
            }
        }
    break_b60:
        sub_14184fa20(local_270, &local_274);
        v82 = *(uint32_u *)&local_270[12];
        v83 = v82 & 0xf;
        v84 = v82 >> 4;
        if (*(uint8_t *)&local_270[16] != 0) {
            v85 = *(ptr_u *)local_270;
            v86 = v84 * 208 + (uint64_t)v85 + v83 * 12;
            *(uint32_u *)(v86 + 16) = local_274;
            *(uint64_u *)(v86 + 20) = 0xfffffff;
        } else {
            v85 = *(ptr_u *)local_270;
        }
        v87 = v85 + v84 * 208 + v83 * 12 + 20;
        sub_14184fa20(local_270, &local_278);
        v88 = *(uint32_u *)&local_270[12];
        v89 = v88 & 0xf;
        v90 = v88 >> 4;
        if (*(uint8_t *)&local_270[16] != 0) {
            v91 = *(ptr_u *)local_270;
            v92 = v90 * 208 + (uint64_t)v91 + v89 * 12;
            *(uint32_u *)(v92 + 16) = a2;
            *(uint64_u *)(v92 + 20) = 0xfffffff;
        } else {
            v91 = *(ptr_u *)local_270;
        }
        sub_141420da0(v91 + v90 * 208 + v89 * 12 + 20, v87);
        v93 = *(uint32_u *)&g_149165a50;
        if (v93 != 0) {
            v94 = local_274;
            v95 = *(ptr_u *)&g_149165a58;
            v96 = v93 - 1;
            v97 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
            v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
            v99 = (v98 >> 16) ^ v98;
            v100 = (uint8_t)v99 & 0x7f;
            v101 = v99 >> 7;
            for (;;) {
                v102 = v101 & v96;
                v103 = v95 + (uint64_t)v102 * 208;
                v104 = *(uint128_t *)v103;
                v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v105 != 0) {
                    v106 = v103 + 16;
                    v107 = (uint16_t)v105;
                    do {
                        v108 = ctz32(v107);
                        if (*(uint32_u *)(v106 + (uint64_t)v108 * 12) != v94) goto continue_141851372;
                        v109 = v108 | (v102 << 4);
                        if (v109 == -1) goto break_b73;
                        sub_145d9b7f0(v109);
                        goto break_b73;
                    continue_141851372:
                        v110 = (v107 - 1) & v107;
                        v107 = v110;
                    } while (v107 != 0);
                }
                if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) break;
                v101 = v102 + 1;
            }
        }
    break_b73:
        sub_141df78c0(&g_149165a60, local_270, &local_274);
        v111 = *(uint32_u *)&local_270[12];
        if (*(uint8_t *)&local_270[16] == 0) {
            v112 = v111 >> 4;
            v113 = v111 & 0xf;
            v114 = *(ptr_u *)local_270;
        } else {
            v114 = *(ptr_u *)local_270;
            v115 = v111 & 0xf;
            v112 = v111 >> 4;
            *(uint32_u *)(v114 + v112 * 272 + (v115 << 4) + 16) = local_274;
            v113 = v115;
        }
        v116 = *(uint64_u *)(v114 + v112 * 272 + (v113 << 4) + 24);
        sub_141df78c0(&g_149165a60, local_270, &local_278);
        v117 = *(uint32_u *)&local_270[12];
        if (*(uint8_t *)&local_270[16] == 0) {
            v118 = v117 >> 4;
            v119 = v117 & 0xf;
            v120 = *(ptr_u *)local_270;
        } else {
            v120 = *(ptr_u *)local_270;
            v121 = v117 & 0xf;
            v118 = v117 >> 4;
            *(uint32_u *)(v120 + v118 * 272 + (v121 << 4) + 16) = a2;
            v119 = v121;
        }
        *(uint64_u *)(v120 + v118 * 272 + (v119 << 4) + 24) = v116;
        v122 = *(uint32_u *)&g_149165a60;
        if (v122 != 0) {
            v123 = local_274;
            v124 = *(ptr_u *)&g_149165a68;
            v125 = v122 - 1;
            v126 = ((v123 >> 16) ^ v123) * 0x85ebca6b;
            v127 = ((v126 >> 13) ^ v126) * 0xc2b2ae35;
            v128 = (v127 >> 16) ^ v127;
            v129 = (uint8_t)v128 & 0x7f;
            v130 = v128 >> 7;
            for (;;) {
                v131 = v130 & v125;
                v132 = v124 + (uint64_t)v131 * 272;
                v133 = *(uint128_t *)v132;
                v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v134 != 0) {
                    v135 = v132 + 16;
                    v136 = (uint16_t)v134;
                    do {
                        v137 = ctz32(v136);
                        if (*(uint32_u *)(v135 + (v137 << 4)) != v123) goto continue_14185158a;
                        v138 = v137 | (v131 << 4);
                        if (v138 == -1) goto break_b93;
                        sub_140794e90(&g_149165a60, v138);
                        goto break_b93;
                    continue_14185158a:
                        v139 = (v136 - 1) & v136;
                        v136 = v139;
                    } while (v136 != 0);
                }
                if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                v130 = v131 + 1;
            }
        }
    break_b93:
        sub_1454e3820(&g_149165a70, local_270, &local_278);
        if (*(uint8_t *)&local_270[16] == 1) {
            v140 = *(uint32_u *)&local_270[12];
            *(uint32_u *)((uint64_t)(v140 >> 4) * 80 + *(uint64_u *)local_270 + ((uint64_t)(v140 & 0xf) << 2) + 16) = a2;
        }
        v141 = *(uint32_u *)&g_149165a70;
        v142 = local_274;
        if (v141 == 0) {
            sub_142617c40(v142, a2);
            sub_144d9dab0(&g_149165a30);
            return;
        }
        v143 = *(ptr_u *)&g_149165a78;
        v144 = v141 - 1;
        v145 = ((v142 >> 16) ^ v142) * 0x85ebca6b;
        v146 = ((v145 >> 13) ^ v145) * 0xc2b2ae35;
        v147 = (v146 >> 16) ^ v146;
        v148 = (uint8_t)v147 & 0x7f;
        v149 = v147 >> 7;
        for (;;) {
            v150 = v149 & v144;
            v151 = v143 + (uint64_t)v150 * 80;
            v152 = *(uint128_t *)v151;
            v153 = movemask8x16(v_eq8x16(v152, v_shuffle8x16(v148, v148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v153 != 0) {
                v154 = (uint16_t)v153;
                do {
                    v155 = ctz32(v154);
                    if (*(uint32_u *)(v151 + ((uint64_t)v155 << 2) + 16) != v142) goto continue_14185167d;
                    v156 = v155 | (v150 << 4);
                    if (v156 == -1) {
                        sub_142617c40(v142, a2);
                        sub_144d9dab0(&g_149165a30);
                        return;
                    }
                    sub_14152d220(&g_149165a70, v156);
                    sub_142617c40(v142, a2);
                    sub_144d9dab0(&g_149165a30);
                    return;
                continue_14185167d:
                    v157 = (v154 - 1) & v154;
                    v154 = v157;
                } while (v154 != 0);
            }
            if (movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0)) != 0) {
                sub_142617c40(v142, a2);
                sub_144d9dab0(&g_149165a30);
                return;
            }
            v149 = v150 + 1;
        }
    }
    v158 = *(uint32_u *)&g_149165ab0;
    if (v158 != 0) {
        v159 = v158 - 1;
        v160 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v161 = ((v160 >> 13) ^ v160) * 0xc2b2ae35;
        v162 = (v161 >> 16) ^ v161;
        v163 = *(ptr_u *)&g_149165ab8;
        v164 = (uint8_t)v162 & 0x7f;
        v165 = v162 >> 7;
        for (;;) {
            v166 = v165 & v159;
            v167 = v163 + (uint64_t)v166 * 272;
            v168 = *(uint128_t *)v167;
            v169 = movemask8x16(v_eq8x16(v168, v_shuffle8x16(v164, v164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v169 != 0) {
                v170 = v167 + 16;
                v171 = (uint16_t)v169;
                do {
                    v172 = ctz32(v171);
                    if (*(uint32_u *)(v170 + (v172 << 4)) == a2) {
                        if ((v172 | (v166 << 4)) == -1) goto break_b22;
                        return;
                    }
                    v173 = (v171 - 1) & v171;
                    v171 = v173;
                } while (v171 != 0);
            }
            if (movemask8x16(v_select8x16(v168, v_neg8x16(v168), v168) & v_ne8x16(v168, 0)) != 0) break;
            v165 = v166 + 1;
        }
    }
break_b22:
    *(uint32_u *)local_250 = v2;
    *(uint32_u *)&local_250[16] = v5;
    *(uint32_u *)&local_250[12] = a4;
    *(uint32_u *)&local_250[8] = v3;
    *(uint32_u *)&local_250[4] = v4;
    if (v2 >= 1) {
        v174 = a12;
        v175 = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 6);
        v176 = 0;
        do {
            v177 = (uint64_t)local_2a8 + v176;
            *(uint32_u *)(v177 + 168) = v174;
            *(uint32_u *)(v177 + 120) = 1;
            *(uint32_u *)(v177 + 184) = v1;
            *(uint32_u *)(v177 + 136) = 1;
            *(uint32_u *)(v177 + 152) = 1;
            v176 = v176 + 80;
        } while (v175 != v176);
    }
    v178 = (struct s_141850b00_32 *)sub_144f97130(56);
    if (v178 != NULL) {
        v178->f0x0_64 = 0;
        v178->f0x8_32 = 0;
        v178->f0x10_64 = 0;
        v178->f0x18_32 = 0;
        v178->f0x20_64 = 0;
        v178->f0x28_32 = 0;
        v178->f0x30_8 = 0;
    }
    v179 = a14;
    sub_141df78c0(&g_149165ab0, local_148, &local_278);
    v180 = *(uint32_u *)&local_148[12];
    if (*(uint8_t *)&local_148[16] == 0) {
        v181 = v180 >> 4;
        v182 = v180 & 0xf;
        v183 = *(ptr_u *)local_148;
    } else {
        v183 = *(ptr_u *)local_148;
        v184 = v180 & 0xf;
        v181 = v180 >> 4;
        *(uint32_u *)(v183 + v181 * 272 + (v184 << 4) + 16) = a2;
        v182 = v184;
    }
    v185 = a13;
    *(ptr_u *)(v183 + v181 * 272 + (v182 << 4) + 24) = v178;
    if (v179 != 0) {
        sub_145bb32f0(a2, v185, a8, a9);
    }
    sub_141df78c0(&g_149165ab0, local_148, &local_278);
    v186 = *(uint32_u *)&local_148[12];
    if (*(uint8_t *)&local_148[16] == 0) {
        v187 = v186 >> 4;
        v188 = v186 & 0xf;
        v189 = *(ptr_u *)local_148;
    } else {
        v189 = *(ptr_u *)local_148;
        v190 = v186 & 0xf;
        v187 = v186 >> 4;
        *(uint32_u *)(v189 + v187 * 272 + (v190 << 4) + 16) = a2;
        v188 = v190;
    }
    sub_14442f170(a2, local_250, v189 + v187 * 272 + (v188 << 4) + 24, v185);
    return;
}
