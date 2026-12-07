#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d89ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502d10.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce5860.h"
#include "americas/src/sub_story/game/network/network_141df78c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142617c40.h"
#include "americas/src/sub_story/game/renderer/renderer_142617e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9b7f0.h"
#include "americas/src/sub_story/game/peds/peds_145d9b9e0.h"

void sub_141d89ab0(uint8_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v19, v20, v25, v27, v28, v29, v30, v32, v33,
        v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v52, v53, v56, v58, v59, v60, v62,
        v64, v66, v68, v70, v71, v73, v74, v75, v78, v80, v81, v82, v83, v84, v90, v95, v97, v98, v99,
        v102, v104, v105, v106, v107, v108, v115, v123, v125, v126, v129, v131, v132, v133, v134, v135,
        v139;
    void *v2, *v10, *v13, *v18, *v26, *v34, *v37, *v47, *v54, *v57, *v63, *v69, *v72, *v76, *v79, *v87,
        *v89, *v93, *v96, *v100, *v103, *v111, *v114, *v122, *v124, *v127, *v130, *v137;
    uint128_t v7, v11, v31, v35, v50, v51, v55, v77, v101, v128;
    uint64_t v17, v22, v23, v24, v61, v67, v85, v86, v88, v91, v92, v94, v109, v110, v112, v113, v116,
        v117, v118, v121, v136, v138;
    struct s_141d89ab0_32 *v21;
    struct s_141d89ab0_33 *v65;
    struct s_141d89ab0_34 *v119;
    uint16_t v120;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a2;
    if (a1 == 1) {
        v1 = *(uint32_u *)&g_149165ab0;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_149165ab8;
        v3 = v1 - 1;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_141d89b5e;
                    v16 = (v9 << 4) | v15;
                    v17 = v16 != -1 ? ((v15 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v16 >> 4) * 272) + 16 : 0;
                    if (v16 == -1) {
                        return;
                    }
                    v18 = (void *)(v17 + 8);
                    if (*(uint8_t *)(*(uint64_u *)v18 + 48) == 0) {
                        sub_1454e3820(&g_149165ac0, local_50, &local_54);
                        if (*(uint8_t *)&local_50[16] != 1) {
                            return;
                        }
                        v19 = *(uint32_u *)&local_50[12];
                        *(uint32_u *)((uint64_t)(v19 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v19 & 0xf) << 2) + 16) = local_54;
                        return;
                    }
                    v20 = local_54;
                    if (a3 != 0) {
                        sub_142617e00(v20);
                    }
                    sub_141502d10(1, *(uint64_u *)v18);
                    v21 = *(ptr_u *)v18;
                    if (v21 != NULL) {
                        if (v21->f0x2a_16 != 0) {
                            v22 = v21->f0x20_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                        }
                        if (v21->f0x1a_16 != 0) {
                            v23 = v21->f0x10_64;
                            if (v23 != 0) {
                                sub_144d9c130(v23);
                            }
                        }
                        if (v21->f0xa_16 != 0) {
                            v24 = v21->f0x0_64;
                            if (v24 != 0) {
                                sub_144d9c130(v24);
                            }
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
                    }
                    v25 = *(uint32_u *)&g_149165ab0;
                    if (v25 == 0) {
                        return;
                    }
                    v26 = *(ptr_u *)&g_149165ab8;
                    v27 = v25 - 1;
                    v28 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                    v30 = (v29 >> 16) ^ v29;
                    v31 = (uint8_t)v30 & 0x7f;
                    v32 = v30 >> 7;
                    for (;;) {
                        v33 = v32 & v27;
                        v34 = v26 + (uint64_t)v33 * 272;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = v34 + 16;
                            v38 = (uint16_t)v36;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(v37 + (v39 << 4)) != v20) goto continue_141d89dc2;
                                v40 = v39 | (v33 << 4);
                                if (v40 == -1) {
                                    return;
                                }
                                sub_140794e90(&g_149165ab0, v40); return;
                            continue_141d89dc2:
                                v41 = (v38 - 1) & v38;
                                v38 = v41;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                            return;
                        }
                        v32 = v33 + 1;
                    }
                continue_141d89b5e:
                    v42 = (v14 - 1) & v14;
                    v14 = v42;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        return;
    }
    sub_140004b40(&g_149165a30);
    v43 = *(uint32_u *)&g_149165a50;
    if (v43 == 0) {
        sub_144d9dab0(&g_149165a30); return;
    }
    v44 = v43 - 1;
    v45 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
    v47 = *(ptr_u *)&g_149165a58;
    v48 = (v46 >> 16) ^ v46;
    v49 = v48 >> 7;
    v50 = (uint8_t)v48 & 0x7f;
    v51 = v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v52 = v49;
    for (;;) {
        v53 = v52 & v44;
        v54 = v47 + (uint64_t)v53 * 208;
        v55 = *(uint128_t *)v54;
        v56 = movemask8x16(v_eq8x16(v55, v51));
        if (v56 != 0) {
            v57 = v54 + 16;
            v58 = (uint16_t)v56;
            do {
                v59 = ctz32(v58);
                if (*(uint32_u *)(v57 + (uint64_t)v59 * 12) != a2) goto continue_141d89c11;
                if ((v59 | (v53 << 4)) == -1) {
                    sub_144d9dab0(&g_149165a30); return;
                }
                *(uint32_u *)&g_146be96d8 = *(uint32_u *)&g_146be96d8 + 1;
                sub_141df78c0(&g_149165a60, local_50, &local_54);
                v60 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v61 = v60 >> 4;
                    v62 = v60 & 0xf;
                    v63 = *(ptr_u *)local_50;
                } else {
                    v63 = *(ptr_u *)local_50;
                    v64 = v60 & 0xf;
                    v61 = v60 >> 4;
                    *(uint32_u *)(v63 + v61 * 272 + (v64 << 4) + 16) = a2;
                    v62 = v64;
                }
                v65 = *(ptr_u *)(v63 + v61 * 272 + (v62 << 4) + 24);
                sub_141ce5860(v65->f0x20_64, v65->f0x28_16, a2);
                sub_141df78c0(&g_149165a60, local_50, &g_146be96d8);
                v66 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v67 = v66 >> 4;
                    v68 = v66 & 0xf;
                    v69 = *(ptr_u *)local_50;
                } else {
                    v69 = *(ptr_u *)local_50;
                    v70 = v66 & 0xf;
                    v67 = v66 >> 4;
                    *(uint32_u *)(v69 + v67 * 272 + (v70 << 4) + 16) = *(uint32_u *)&g_146be96d8;
                    v68 = v70;
                }
                *(ptr_u *)(v69 + v67 * 272 + (v68 << 4) + 24) = v65;
                v71 = *(uint32_u *)&g_149165a60;
                if (v71 != 0) {
                    v72 = *(ptr_u *)&g_149165a68;
                    v73 = v71 - 1;
                    v74 = v49;
                    for (;;) {
                        v75 = v74 & v73;
                        v76 = v72 + (uint64_t)v75 * 272;
                        v77 = *(uint128_t *)v76;
                        v78 = movemask8x16(v_eq8x16(v77, v51));
                        if (v78 != 0) {
                            v79 = v76 + 16;
                            v80 = (uint16_t)v78;
                            do {
                                v81 = ctz32(v80);
                                if (*(uint32_u *)(v79 + (v81 << 4)) != a2) goto continue_141d89ef6;
                                v82 = v81 | (v75 << 4);
                                if (v82 == -1) goto break_b59;
                                sub_140794e90(&g_149165a60, v82);
                                goto break_b59;
                            continue_141d89ef6:
                                v83 = (v80 - 1) & v80;
                                v80 = v83;
                            } while (v80 != 0);
                        }
                        if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                        v74 = v75 + 1;
                    }
                }
            break_b59:
                sub_14184fa20(local_50, &local_54);
                v84 = *(uint32_u *)&local_50[12];
                v85 = v84 & 0xf;
                v86 = v84 >> 4;
                if (*(uint8_t *)&local_50[16] != 0) {
                    v87 = *(ptr_u *)local_50;
                    v88 = v86 * 208 + (uint64_t)v87 + v85 * 12;
                    *(uint32_u *)(v88 + 16) = a2;
                    *(uint64_u *)(v88 + 20) = 0xfffffff;
                } else {
                    v87 = *(ptr_u *)local_50;
                }
                v89 = v87 + v86 * 208 + v85 * 12 + 20;
                sub_14184fa20(local_50, &g_146be96d8);
                v90 = *(uint32_u *)&local_50[12];
                v91 = v90 & 0xf;
                v92 = v90 >> 4;
                if (*(uint8_t *)&local_50[16] != 0) {
                    v93 = *(ptr_u *)local_50;
                    v94 = v92 * 208 + (uint64_t)v93 + v91 * 12;
                    *(uint32_u *)(v94 + 16) = *(uint32_u *)&g_146be96d8;
                    *(uint64_u *)(v94 + 20) = 0xfffffff;
                } else {
                    v93 = *(ptr_u *)local_50;
                }
                sub_141420da0(v93 + v92 * 208 + v91 * 12 + 20, v89);
                v95 = *(uint32_u *)&g_149165a50;
                if (v95 != 0) {
                    v96 = *(ptr_u *)&g_149165a58;
                    v97 = v95 - 1;
                    v98 = v49;
                    for (;;) {
                        v99 = v98 & v97;
                        v100 = v96 + (uint64_t)v99 * 208;
                        v101 = *(uint128_t *)v100;
                        v102 = movemask8x16(v_eq8x16(v101, v51));
                        if (v102 != 0) {
                            v103 = v100 + 16;
                            v104 = (uint16_t)v102;
                            do {
                                v105 = ctz32(v104);
                                if (*(uint32_u *)(v103 + (uint64_t)v105 * 12) != a2) goto continue_141d89ff9;
                                v106 = v105 | (v99 << 4);
                                if (v106 == -1) goto break_b72;
                                sub_145d9b7f0(v106);
                                goto break_b72;
                            continue_141d89ff9:
                                v107 = (v104 - 1) & v104;
                                v104 = v107;
                            } while (v104 != 0);
                        }
                        if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
                        v98 = v99 + 1;
                    }
                }
            break_b72:
                sub_141c74010(local_50, &local_54);
                v108 = *(uint32_u *)&local_50[12];
                v109 = v108 & 0xf;
                v110 = v108 >> 4;
                if (*(uint8_t *)&local_50[16] == 0) {
                    v111 = *(ptr_u *)local_50;
                } else {
                    v111 = *(ptr_u *)local_50;
                    v112 = v110 * 400 + (uint64_t)v111 + v109 * 24;
                    *(uint32_u *)(v112 + 16) = a2;
                    *(uint64_u *)(v112 + 24) = 0;
                    *(uint32_u *)(v112 + 32) = 0;
                }
                v113 = v110 * 400 + (uint64_t)v111 + v109 * 24;
                v114 = (void *)(v113 + 24);
                sub_141c74010(local_50, &g_146be96d8);
                v115 = *(uint32_u *)&local_50[12];
                v116 = v115 & 0xf;
                v117 = v115 >> 4;
                if (*(uint8_t *)&local_50[16] != 1) {
                    v118 = v117 * 400 + *(uint64_u *)local_50 + v116 * 24;
                    v119 = (struct s_141d89ab0_34 *)(v118 + 24);
                    v120 = *(uint16_u *)(v118 + 34);
                    if (v120 != 0) {
                        sub_141c74310(v119->f0x0_64, v120);
                    }
                } else {
                    v121 = v117 * 400 + *(uint64_u *)local_50 + v116 * 24;
                    v119 = (struct s_141d89ab0_34 *)(v121 + 24);
                    *(uint32_u *)(v121 + 16) = *(uint32_u *)&g_146be96d8;
                    v119->f0x0_64 = 0;
                    *(uint32_u *)(v121 + 32) = 0;
                }
                v119->f0x0_64 = *(uint64_u *)v114;
                v122 = (void *)(v113 + 32);
                v119->f0x8_32 = *(uint32_u *)v122;
                *(uint64_u *)v114 = 0;
                *(uint32_u *)v122 = 0;
                v123 = *(uint32_u *)&g_149165aa0;
                if (v123 != 0) {
                    v124 = *(ptr_u *)&g_149165aa8;
                    v125 = v123 - 1;
                    for (;;) {
                        v126 = v49 & v125;
                        v127 = v124 + (uint64_t)v126 * 400;
                        v128 = *(uint128_t *)v127;
                        v129 = movemask8x16(v_eq8x16(v128, v51));
                        if (v129 != 0) {
                            v130 = v127 + 16;
                            v131 = (uint16_t)v129;
                            do {
                                v132 = ctz32(v131);
                                if (*(uint32_u *)(v130 + (uint64_t)v132 * 24) != a2) goto continue_141d8a16b;
                                v133 = v132 | (v126 << 4);
                                if (v133 == -1) goto break_b88;
                                sub_145d9b9e0(v133);
                                goto break_b88;
                            continue_141d8a16b:
                                v134 = (v131 - 1) & v131;
                                v131 = v134;
                            } while (v131 != 0);
                        }
                        if (movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0)) != 0) break;
                        v49 = v126 + 1;
                    }
                }
            break_b88:
                if (a4 == 0) {
                    sub_142617c40(a2, *(uint32_u *)&g_146be96d8);
                    sub_144d9dab0(&g_149165a30); return;
                }
                sub_1454d3420(&g_149165af8, local_50, &g_146be96d8);
                v135 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v136 = v135 >> 4;
                    v137 = *(ptr_u *)local_50;
                    v138 = v135 & 0xf;
                } else {
                    v137 = *(ptr_u *)local_50;
                    v138 = v135 & 0xf;
                    v136 = v135 >> 4;
                    *(uint32_u *)(v137 + v136 * 144 + (v138 << 3) + 16) = *(uint32_u *)&g_146be96d8;
                }
                *(uint32_u *)(v137 + v136 * 144 + (v138 << 3) + 20) = a4;
                sub_142617c40(a2, *(uint32_u *)&g_146be96d8);
                sub_144d9dab0(&g_149165a30); return;
            continue_141d89c11:
                v139 = (v58 - 1) & v58;
                v58 = v139;
            } while (v58 != 0);
        }
        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
        v52 = v53 + 1;
    }
    sub_144d9dab0(&g_149165a30); return;
}
