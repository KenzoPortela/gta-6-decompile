#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a01820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf49d0.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/audio/audio_141f8ce40.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_14553a880.h"

void sub_1419ea370(struct s_1419ea370_0 *a1, uint32_t a2)
{
    uint8_t v1, v99, v101, v103, v105, v125, v129, v133, v137, v147, v148, v149;
    struct s_1419ea370_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v17, v19, v21, v22, v25, v27, v28, v30, v32, v34, v35,
        v38, v40, v41, v42, v43, v44, v46, v49, v51, v52, v55, v57, v58, v59, v62, v63, v64, v65, v66,
        v67, v70, v71, v74, v76, v77, v78, v79, v80, v82, v85, v87, v88, v91, v93, v94, v95, v106, v109,
        v111, v113, v114, v117, v119, v120, v122, v140, v141, v143;
    struct s_1419ea370_33 *v5;
    uint64_t v6, v13, v16, v29, v47, v48, v60, v61, v81, v84, v96, v108, v121, v123, v127, v131, v135,
        v139, v142, v144, v145, v146;
    struct s_1419ea370_34 *v14, *v126, *v130, *v134, *v138;
    bool v15, v107;
    void *v18, *v23, *v26, *v31, *v36, *v39, *v45, *v53, *v56, *v68, *v72, *v75, *v83, *v89, *v92, *v97,
        *v98, *v100, *v102, *v104, *v110, *v115, *v118, *v124, *v128, *v132, *v136;
    uint128_t v20, v24, v33, v37, v50, v54, v69, v73, v86, v90, v112, v116;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    sub_140004b40(&g_147663cc0);
    if (a2 == -1) {
        if (a1 == NULL) {
            sub_144d9dab0(&g_147663cc0); return;
        }
        if ((uint8_t)sub_1401de5e0(a1, 0) == 0) {
            sub_144d9dab0(&g_147663cc0); return;
        }
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        if (v3 == 0x1ffff) {
            sub_144d9dab0(&g_147663cc0); return;
        }
        v4 = (uint32_t)v1 & 0x1f;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        if (v5 == NULL) {
            sub_144d9dab0(&g_147663cc0); return;
        }
        v6 = (uint64_t)v3 << 2;
        v7 = *(uint32_u *)(v5->f0x28_64 + v6);
        v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
        if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
            sub_144d9dab0(&g_147663cc0); return;
        }
        v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        local_58 = v13;
        v14 = (struct s_1419ea370_34 *)a1->f0x20_64;
        v15 = v14 == NULL;
        if (v15) {
            v16 = 0;
        } else {
            v16 = v14->f0x60_64;
        }
        v17 = *(uint32_u *)&g_147661188;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_147661190;
            v19 = v17 - 1;
            v20 = (uint8_t)v16 & 0x7f;
            v21 = (uint32_t)v16 >> 7;
            for (;;) {
                v22 = v21 & v19;
                v23 = v18 + (uint64_t)v22 * 8464;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = v23 + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint64_u *)(v26 + (uint64_t)v28 * 528) != v16) goto continue_1419ea55a;
                        if ((v28 | (v22 << 4)) == -1) goto break_b39;
                        if (v15) {
                            v29 = 0;
                        } else {
                            v29 = v14->f0x60_64;
                        }
                        v30 = *(uint32_u *)&g_1476611a8;
                        if (v30 == 0) goto break_b39;
                        v31 = *(ptr_u *)&g_1476611b0;
                        v32 = v30 - 1;
                        v33 = (uint8_t)v29 & 0x7f;
                        v34 = (uint32_t)v29 >> 7;
                        for (;;) {
                            v35 = v34 & v32;
                            v36 = v31 + (uint64_t)v35 * 3856;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v38 != 0) {
                                v39 = v36 + 16;
                                v40 = (uint16_t)v38;
                                do {
                                    v41 = ctz32(v40);
                                    if (*(uint64_u *)(v39 + (uint64_t)v41 * 240) == v29) {
                                        if ((v41 | (v35 << 4)) == -1) goto break_b39;
                                        sub_144d9dab0(&g_147663cc0); return;
                                    }
                                    v42 = (v40 - 1) & v40;
                                    v40 = v42;
                                } while (v40 != 0);
                            }
                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) goto break_b39;
                            v34 = v35 + 1;
                        }
                    continue_1419ea55a:
                        v43 = (v27 - 1) & v27;
                        v27 = v43;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    break_b39:
        v44 = *(uint32_u *)&g_147661238;
        if (v44 != 0) {
            v45 = *(ptr_u *)&g_147661240;
            v46 = v44 - 1;
            v47 = v13 * 0xff51afd7ed558ccd;
            v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
            v49 = (v48 >> 33) ^ v48;
            v50 = (uint8_t)v49 & 0x7f;
            v51 = v49 >> 7;
            for (;;) {
                v52 = v51 & v46;
                v53 = v45 + (uint64_t)v52 * 272;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = v53 + 16;
                    v57 = (uint16_t)v55;
                    for (;;) {
                        v58 = ctz32(v57);
                        if (*(uint64_u *)(v56 + (v58 << 4)) == v13) {
                            v59 = (v52 << 4) | v58;
                            v60 = ((v58 & 0xf) << 4) + ((uint64_t)v45 + (uint64_t)(v59 >> 4) * 272);
                            v61 = v59 != -1 ? v60 + 16 : 0;
                            if (v59 == -1 || *(uint8_t *)(v60 + 29) < 4) goto break_b59;
                            v62 = *(uint32_u *)&g_147661208;
                            if (v62 == 0) goto break_b59;
                            v63 = *(uint32_u *)(v61 + 8);
                            v64 = v62 - 1;
                            v65 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                            v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                            v67 = (v66 >> 16) ^ v66;
                            v68 = *(ptr_u *)&g_147661210;
                            v69 = (uint8_t)v67 & 0x7f;
                            v70 = v67 >> 7;
                            for (;;) {
                                v71 = v70 & v64;
                                v72 = v68 + (uint64_t)v71 * 2192;
                                v73 = *(uint128_t *)v72;
                                v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v74 != 0) {
                                    v75 = v72 + 16;
                                    v76 = (uint16_t)v74;
                                    do {
                                        v77 = ctz32(v76);
                                        if (*(uint32_u *)(v75 + ((v77 << 7) + ((uint64_t)v77 << 3))) == v63) {
                                            if ((v77 | (v71 << 4)) == -1) goto break_b59;
                                            sub_144d9dab0(&g_147663cc0); return;
                                        }
                                        v78 = (v76 - 1) & v76;
                                        v76 = v78;
                                    } while (v76 != 0);
                                }
                                if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) goto break_b59;
                                v70 = v71 + 1;
                            }
                        }
                        v79 = (v57 - 1) & v57;
                        if (v79 == 0) break;
                        v57 = v79;
                    }
                }
                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                v51 = v52 + 1;
            }
        }
    break_b59:
        v80 = *(uint32_u *)&g_147661198;
        if (v80 != 0) {
            v81 = v13 * 0xff51afd7ed558ccd;
            v82 = v80 - 1;
            v83 = *(ptr_u *)&g_1476611a0;
            v84 = ((v81 >> 33) ^ v81) * 0xc4ceb9fe1a85ec53;
            v85 = (v84 >> 33) ^ v84;
            v86 = (uint8_t)v85 & 0x7f;
            v87 = v85 >> 7;
            for (;;) {
                v88 = v87 & v82;
                v89 = v83 + (uint64_t)v88 * 8464;
                v90 = *(uint128_t *)v89;
                v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v91 != 0) {
                    v92 = v89 + 16;
                    v93 = (uint16_t)v91;
                    do {
                        v94 = ctz32(v93);
                        if (*(uint64_u *)(v92 + (uint64_t)v94 * 528) != v13) goto continue_1419ea862;
                        if ((v94 | (v88 << 4)) == -1) goto break_b92;
                        sub_141f8ce40(local_48, &local_58);
                        v95 = *(uint32_u *)&local_48[12];
                        v96 = (uint64_t)(v95 & 0xf) * 528 + ((uint64_t)(v95 >> 4) * 8464 + *(uint64_u *)local_48);
                        v97 = (void *)(v96 + 134);
                        if (*(int8_t *)v97 <= -1) {
                            if (*(uint16_u *)(v96 + 138) != 40) {
                                sub_144d9dab0(&g_147663cc0); return;
                            }
                            sub_141e12d50(a1, 0xffffffff, 40);
                            *(uint8_t *)v97 = *(uint8_t *)v97 & 0x7f;
                            *(uint16_u *)&g_147663bea = 0xffff;
                        }
                        v98 = (void *)(v96 + 133);
                        v99 = *(uint8_t *)v98;
                        if ((v99 & 8) == 0) {
                            *(uint8_t *)v98 = v99 | 8;
                            *(uint32_u *)(v96 + 112) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 0, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 0) != 0) {
                                    sub_1426175a0(a1, 0, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 0, 0, 0);
                            }
                        }
                        v100 = (void *)(v96 + 261);
                        v101 = *(uint8_t *)v100;
                        if ((v101 & 8) == 0) {
                            *(uint8_t *)v100 = v101 | 8;
                            *(uint32_u *)(v96 + 240) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 1, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 1) != 0) {
                                    sub_1426175a0(a1, 1, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 1, 0, 0);
                            }
                        }
                        v102 = (void *)(v96 + 389);
                        v103 = *(uint8_t *)v102;
                        if ((v103 & 8) == 0) {
                            *(uint8_t *)v102 = v103 | 8;
                            *(uint32_u *)(v96 + 368) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 2, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 2) != 0) {
                                    sub_1426175a0(a1, 2, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 2, 0, 0);
                            }
                        }
                        v104 = (void *)(v96 + 517);
                        v105 = *(uint8_t *)v104;
                        if ((v105 & 8) == 0) {
                            *(uint8_t *)v104 = v105 | 8;
                            *(uint32_u *)(v96 + 496) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 3, 0) == 0) {
                                if ((uint8_t)sub_141bf49d0(a1, 3) != 0) {
                                    sub_1426175a0(a1, 3, 0xffffffff);
                                }
                            } else {
                                sub_141a01820(a1, 3, 0, 0);
                            }
                        }
                        v14 = (struct s_1419ea370_34 *)a1->f0x20_64;
                        goto break_b92;
                    continue_1419ea862:
                        v106 = (v93 - 1) & v93;
                        v93 = v106;
                    } while (v93 != 0);
                }
                if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) break;
                v87 = v88 + 1;
            }
        }
    break_b92:
        v107 = v14 == NULL;
        if (v107) {
            v108 = 0;
        } else {
            v108 = v14->f0x60_64;
        }
        v109 = *(uint32_u *)&g_147661188;
        if (v109 != 0) {
            v110 = *(ptr_u *)&g_147661190;
            v111 = v109 - 1;
            v112 = (uint8_t)v108 & 0x7f;
            v113 = (uint32_t)v108 >> 7;
            for (;;) {
                v114 = v113 & v111;
                v115 = v110 + (uint64_t)v114 * 8464;
                v116 = *(uint128_t *)v115;
                v117 = movemask8x16(v_eq8x16(v116, v_shuffle8x16(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v117 != 0) {
                    v118 = v115 + 16;
                    v119 = (uint16_t)v117;
                    do {
                        v120 = ctz32(v119);
                        if (*(uint64_u *)(v118 + (uint64_t)v120 * 528) != v108) goto continue_1419eaaed;
                        if ((v120 | (v114 << 4)) == -1) goto break_b132;
                        if (v107) {
                            v121 = 0;
                        } else {
                            v121 = v14->f0x60_64;
                        }
                        local_50 = v121;
                        sub_140b99630(local_48, &local_50);
                        v122 = *(uint32_u *)&local_48[12];
                        v123 = (uint64_t)(v122 & 0xf) * 528 + ((uint64_t)(v122 >> 4) * 8464 + *(uint64_u *)local_48);
                        if (*(int8_t *)(v123 + 134) < 0) {
                            sub_144d9dab0(&g_147663cc0); return;
                        }
                        v124 = (void *)(v123 + 133);
                        v125 = *(uint8_t *)v124;
                        if ((v125 & 8) == 0) {
                            *(uint8_t *)v124 = v125 | 8;
                            *(uint32_u *)(v123 + 112) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 0, 0) != 0) {
                                v126 = (struct s_1419ea370_34 *)a1->f0x20_64;
                                if (v126 == NULL) {
                                    v127 = 0;
                                } else {
                                    v127 = v126->f0x60_64;
                                }
                                sub_1426175d0(v127, 0, 0);
                            }
                        }
                        v128 = (void *)(v123 + 261);
                        v129 = *(uint8_t *)v128;
                        if ((v129 & 8) == 0) {
                            *(uint8_t *)v128 = v129 | 8;
                            *(uint32_u *)(v123 + 240) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 1, 0) != 0) {
                                v130 = (struct s_1419ea370_34 *)a1->f0x20_64;
                                if (v130 == NULL) {
                                    v131 = 0;
                                } else {
                                    v131 = v130->f0x60_64;
                                }
                                sub_1426175d0(v131, 1, 0);
                            }
                        }
                        v132 = (void *)(v123 + 389);
                        v133 = *(uint8_t *)v132;
                        if ((v133 & 8) == 0) {
                            *(uint8_t *)v132 = v133 | 8;
                            *(uint32_u *)(v123 + 368) = (uint32_t)sub_144db65a0() + 3;
                            if ((uint8_t)sub_142617590(a1, 2, 0) != 0) {
                                v134 = (struct s_1419ea370_34 *)a1->f0x20_64;
                                if (v134 == NULL) {
                                    v135 = 0;
                                } else {
                                    v135 = v134->f0x60_64;
                                }
                                sub_1426175d0(v135, 2, 0);
                            }
                        }
                        v136 = (void *)(v123 + 517);
                        v137 = *(uint8_t *)v136;
                        if ((v137 & 8) != 0) goto break_b132;
                        *(uint8_t *)v136 = v137 | 8;
                        *(uint32_u *)(v123 + 496) = (uint32_t)sub_144db65a0() + 3;
                        if ((uint8_t)sub_142617590(a1, 3, 0) == 0) goto break_b132;
                        v138 = (struct s_1419ea370_34 *)a1->f0x20_64;
                        if (v138 == NULL) {
                            v139 = 0;
                        } else {
                            v139 = v138->f0x60_64;
                        }
                        sub_1426175d0(v139, 3, 0);
                        goto break_b132;
                    continue_1419eaaed:
                        v140 = (v119 - 1) & v119;
                        v119 = v140;
                    } while (v119 != 0);
                }
                if (movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0)) != 0) break;
                v113 = v114 + 1;
            }
        }
    break_b132:
        v141 = a1->f0x9c_32;
        if (sub_145162130(v141) == 0 || a1->f0x30_8 == 2) {
            sub_144d9dab0(&g_147663cc0); return;
        }
        v142 = sub_14553a880(v141, 0);
        if (v142 == 0) {
            v143 = v141;
        } else {
            sub_1419ea370(v142, 0xffffffff);
            v143 = a1->f0x9c_32;
        }
        v144 = sub_14553a880(v143, 1);
        if (v144 != 0) {
            sub_1419ea370(v144, 0xffffffff);
        }
    } else {
        v145 = (uint64_t)a2 << 7;
        v146 = v145 + (uint64_t)g_1476627e5;
        v147 = *(uint8_t *)v146;
        if ((v147 & 0x40) == 0) {
            v148 = v147;
        } else {
            *(uint64_u *)(g_1476627b8 + v145) = 0;
            *(uint64_u *)(g_1476627c8 + v145) = 0;
            v148 = v147 & 0xb8;
        }
        v149 = v148 & 0xbf;
        *(uint8_t *)v146 = v149;
        if ((v148 & 1) != 0) {
            *(uint8_t *)v146 = v148 & 0xbe;
        } else if ((v148 & 4) == 0) {
            *(uint8_t *)v146 = v149 | 4;
            *(uint32_u *)(g_1476627d0 + v145) = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144db65a0)(__noarg)   + 3;
        }
    }
    sub_144d9dab0(&g_147663cc0); return;
}
