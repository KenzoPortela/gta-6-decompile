#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14551b810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/animation/animation_1414821c0.h"
#include "americas/src/sub_story/game/camera/camera_141482200.h"
#include "americas/src/sub_story/game/scene/scene_141482270.h"
#include "americas/src/sub_story/game/animation/animation_1414826c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14553e520.h"

void sub_14551b810(void)
{
    void *v1, *v3, *v8, *v10, *v18, *v19, *v20, *v39, *v40, *v41, *v43, *v46, *v48, *v65, *v66, *v67,
        *v68, *v70, *v74, *v76, *v77, *v87, *v89, *v90, *v94, *v97, *v101, *v102, *v104, *v107, *v109,
        *v110, *v111, *v127, *v128, *v129, *v131, *v134, *v139, *v140, *v145, *v154;
    uint32_t v2, v4, v6, v7, v16, v22, v23, v24, v26, v28, v35, v37, v42, v44, v47, v51, v55, v56, v57,
        v59, v61, v64, v69, v75, v85, v88, v92, v96, v99, v103, v108, v113, v117, v118, v119, v121, v123,
        v126, v130, v135, v137, v138;
    struct s_14551b810_37 *v5;
    struct s_14551b810_38 *v9;
    uint64_t v11, v12, v13, v14, v17, v25, v27, v29, v31, v36, v38, v45, v49, v50, v52, v58, v60, v62,
        v73, v78, v80, v81, v82, v83, v86, v93, v95, v98, v100, v106, v112, v114, v120, v122, v124, v132,
        v133;
    bool v15, v30, v63, v84, v125;
    struct s_14551b810_41 *v21;
    uint128_t v32, v33, v141, v142, v143, v144, v146, v147, v148, v149, v150, v151, v152, v153;
    struct s_14551b810_39 *v34;
    struct s_141482200_0 *v53;
    struct s_14551b810_40 *v54;
    struct s_14551b810_33 *v71;
    uint8_t v72;
    struct s_14551b810_34 *v79;
    struct s_14551b810_42 *v91;
    struct s_14551b810_35 *v105;
    struct s_141482200_0 *v115;
    struct s_14551b810_36 *v116;
    struct s_14551b810_32 *v136;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[32];

    v1 = *(ptr_u *)&g_1476d4f08;
    v2 = *(uint32_u *)&g_1476d4f04;
    if (v2 != 0) {
        v3 = v1 + ((uint64_t)v2 << 2);
        for (;;) {
            v4 = *(uint32_u *)v1;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe8c8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = *(ptr_u *)&g_1476d4f10;
                            v10 = v8 + v6 * v5->f0x8_32;
                            v11 = v9->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v11 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v12 = (uint64_t)(uint32_t)v11 << 2;
                                v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                                v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
                                v15 = v11 == v14;
                                if (v11 != v14) {
                                    v11 = v15 ? v11 : v14;
                                } else {
                                    break;
                                }
                            }
                            v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                            v17 = v9->f0x28_64 + v12;
                            *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
                            v18 = (void *)v9->f0x0_64;
                            if (v18 == NULL) {
                                __trap("bp");
                            }
                            v19 = v18 + v9->f0x8_32 * (uint32_t)v11;
                            if (v9->f0x18_64 != 0) {
                                sub_14004c030(v9, v19);
                            }
                            *(uint64_u *)v19 = 0;
                            *(uint64_u *)(v19 + 16) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v19 + 24) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v19 + 32) = 0xff7fffffff7fffff;
                            *(uint64_u *)(v19 + 40) = 0xff7fffffff7fffff;
                            v20 = v19 + 112;
                            *(uint32_u *)v20 = 0xfffffff;
                            *(uint8_t *)(v19 + 116) = 0;
                            if ((uint8_t)sub_1414822f0(v19, v10) == 0) {
                                sub_141482200(v19);
                                sub_144fefc30(v20);
                                v21 = *(ptr_u *)&g_1476d4f10;
                                v22 = ((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32;
                                v23 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7fe0000) | v22) + 0x20000;
                                v24 = (v23 & 0x7fe0000) != 0 ? v23 : (v22 & 0x1ffff) | 0x20000;
                                v25 = v21->f0x20_64;
                                v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                                v27 = v24 & 0x1ffff;
                                v28 = v24 & 0x7fe0000;
                                for (;;) {
                                    *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
                                    v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) + 0x100000000) | v27);
                                    v30 = v25 == v29;
                                    if (v25 != v29) {
                                        v25 = v30 ? v25 : v29;
                                    } else {
                                        break;
                                    }
                                }
                                if (v21->f0x18_64 != 0) {
                                    sub_140189080(v21, v19);
                                }
                            } else {
                                v31 = sub_144e9dbe0(*(uint32_u *)(v10 + 156));
                                if (v31 == 0) {
                                    v32 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                    v33 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                } else {
                                    v32 = *(uint128_t *)(v31 + 64);
                                    v33 = *(uint128_t *)(v31 + 80);
                                }
                                v34 = *(ptr_u *)&g_14abbe8c8;
                                v35 = *(uint32_u *)&g_148d7aa04;
                                v36 = (uint32_t)(((uint64_t)v10 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                                v37 = *(uint32_u *)(v34->f0x28_64 + (v36 << 2)) & 0xfffe0000;
                                if (v35 == *(uint32_u *)&g_148d7aa00) {
                                    *(uint64_u *)local_b8 = v36;
                                    sub_1414826c0((v35 < 2 ? 1 : v35 >> 1) + v35);
                                    v38 = *(uint32_u *)&g_148d7aa04;
                                    v36 = *(uint64_u *)local_b8;
                                } else {
                                    v38 = v35;
                                }
                                v39 = *(ptr_u *)&g_148d7aa08;
                                *(uint32_u *)&g_148d7aa04 = v38 + 1;
                                if (v39 != NULL) {
                                    v40 = v39 + ((uint64_t)(uint32_t)v38 << 6);
                                    *(ptr_u *)v40 = v19;
                                    *(uint32_u *)(v40 + 8) = v37 | (uint32_t)v36;
                                    *(uint128_t *)(v40 + 16) = v32;
                                    *(uint128_t *)(v40 + 32) = v33;
                                    *(uint8_t *)(v40 + 48) = 0;
                                }
                            }
                        }
                    }
                }
            }
            v1 = v1 + 4;
            if (v1 == v3) break;
        }
    }
    *(uint32_u *)&g_1476d4f04 = 0;
    v41 = *(ptr_u *)&g_1476d4ef8;
    v42 = *(uint32_u *)&g_1476d4ef4;
    if (v42 != 0) {
        v43 = v41 + ((uint64_t)v42 << 2);
        v44 = *(uint32_u *)&g_148d7aa04;
        for (;;) {
            if (v44 == 0) {
                v45 = 0;
            } else {
                v46 = *(ptr_u *)&g_148d7aa08;
                v47 = *(uint32_u *)v41;
                v45 = v44;
                v48 = v46;
                v49 = v45 << 6;
                for (;;) {
                    if (*(uint32_u *)(v48 + 8) == v47) break;
                    if (v49 == 64) goto L_b79;
                    v48 = v48 + 64;
                    v49 = v49 - 64;
                }
                v50 = (uint64_t)v48 - (uint64_t)v46;
                v51 = v50 >> 6;
                if ((uint32_t)(v50 >> 6) != -1) {
                    v52 = (uint64_t)(uint32_t)(v50 >> 6) << 6;
                    v53 = *(ptr_u *)(v46 + v52);
                    if (v53 != NULL) {
                        sub_141482200(v53);
                        sub_144fefc30((void *)v53 + 112);
                        v54 = *(ptr_u *)&g_1476d4f10;
                        v55 = ((uint64_t)v53 - v54->f0x0_64) / v54->f0x8_32;
                        v56 = ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0x7fe0000) | v55) + 0x20000;
                        v57 = (v56 & 0x7fe0000) != 0 ? v56 : (v55 & 0x1ffff) | 0x20000;
                        v58 = v54->f0x20_64;
                        v59 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
                        v60 = v57 & 0x1ffff;
                        v61 = v57 & 0x7fe0000;
                        for (;;) {
                            *(uint32_u *)(v54->f0x28_64 + (v60 << 2)) = ((uint32_t)v58 & 0x1ffff) | v61;
                            v62 = atomic_cas64((uint64_t)&v54->f0x20_64, v58, ((v58 & 0xffffffff00000000) + 0x100000000) | v60);
                            v63 = v58 == v62;
                            if (v58 != v62) {
                                v58 = v63 ? v58 : v62;
                            } else {
                                break;
                            }
                        }
                        if (v54->f0x18_64 != 0) {
                            sub_140189080(v54, v53);
                        }
                    }
                    v64 = *(uint32_u *)&g_148d7aa04 - 1;
                    if (v64 != (uint32_t)(v50 >> 6)) {
                        v65 = *(ptr_u *)&g_148d7aa08;
                        v66 = v65 + ((uint64_t)v64 << 6);
                        v67 = v65 + v52;
                        *(uint32_u *)(v67 + 8) = *(uint32_u *)(v66 + 8);
                        *(uint64_u *)v67 = *(uint64_u *)v66;
                        *(uint128_t *)(v67 + 16) = *(uint128_t *)(v66 + 16);
                        *(uint128_t *)(v67 + 32) = *(uint128_t *)(v66 + 32);
                        *(uint8_t *)(v67 + 48) = *(uint8_t *)(v66 + 48);
                        v51 = v64;
                    }
                    *(uint32_u *)&g_148d7aa04 = v51;
                    v45 = v51;
                }
            }
        L_b79:
            v41 = v41 + 4;
            if (v41 == v43) break;
            v44 = v45;
        }
    }
    *(uint32_u *)&g_1476d4ef4 = 0;
    v68 = *(ptr_u *)&g_1476d4ed8;
    v69 = *(uint32_u *)&g_1476d4ed4;
    if (v69 != 0) {
        v70 = v68 + ((uint64_t)v69 << 3);
        for (;;) {
            v71 = *(ptr_u *)v68;
            v72 = v71->f0xc4_8;
            v73 = (v72 & 2) == 0 ? (uint64_t)&g_1476d4ec0 : (uint64_t)&g_148562698;
            v74 = (void *)(v73 + 4);
            v75 = *(uint32_u *)v74;
            if (v75 != 0) {
                v76 = *(ptr_u *)(v73 + 8);
                v77 = v76;
                v78 = ((uint64_t)v75 << 3) + ((uint64_t)v75 << 4);
                do {
                    if (*(uint64_u *)v77 != (uint64_t)v71) goto continue_14551bab9;
                    if ((uint32_t)(((uint64_t)v77 - (uint64_t)v76) >> 3) * 0xaaaaaaab == -1) break;
                    goto L_b28;
                continue_14551bab9:
                    v77 = v77 + 24;
                    v78 = v78 - 24;
                } while (v78 != 0);
            }
            v79 = *(ptr_u *)&g_1476d4f10;
            v80 = v79->f0x20_64;
            for (;;) {
                if ((uint32_t)v80 == 0x1fffe) {
                    __trap("bp");
                }
                v81 = (uint64_t)(uint32_t)v80 << 2;
                v82 = (*(uint32_u *)(v79->f0x28_64 + v81) & 0x1ffff) | (v80 & 0xffffffff00000000);
                v83 = atomic_cas64((uint64_t)&v79->f0x20_64, v80, v82);
                v84 = v80 == v83;
                if (v80 != v83) {
                    v80 = v84 ? v80 : v83;
                } else {
                    break;
                }
            }
            v85 = atomic_add32((uint64_t)&v79->f0x10_32, 1);
            v86 = v79->f0x28_64 + v81;
            *(uint32_u *)v86 = *(uint32_u *)v86 | v79->f0x30_32;
            v87 = (void *)v79->f0x0_64;
            if (v87 == NULL) {
                __trap("bp");
            }
            v88 = v79->f0x8_32;
            *(uint8_t *)local_b8 = v72;
            v89 = v87 + v88 * (uint32_t)v80;
            if (v79->f0x18_64 != 0) {
                sub_14004c030(v79, v89);
            }
            *(uint64_u *)v89 = 0;
            *(uint64_u *)(v89 + 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v89 + 24) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v89 + 32) = 0xff7fffffff7fffff;
            *(uint64_u *)(v89 + 40) = 0xff7fffffff7fffff;
            v90 = v89 + 112;
            *(uint32_u *)v90 = 0xfffffff;
            *(uint8_t *)(v89 + 116) = 0;
            if ((uint8_t)sub_141482270(v89, v71) == 0) {
                sub_141482200(v89);
                sub_144fefc30(v90);
                v91 = *(ptr_u *)&g_1476d4f10;
                sub_14553e520(v91, v89);
                if (v91->f0x18_64 != 0) {
                    sub_140189080(v91, v89);
                }
            } else {
                v92 = *(uint32_u *)v74;
                if (v92 == *(uint32_u *)v73) {
                    v93 = (v92 > 1 ? v92 >> 1 : 1) + v92;
                    local_b0 = v93;
                    v94 = (void *)sub_144d9c140(8, (v93 << 3) + (v93 << 4));
                    v95 = (*(uint8_t *)local_b8 & 2) == 0 ? (uint64_t)&g_1476d4ec0 : (uint64_t)&g_148562698;
                    v96 = *(uint32_u *)(v95 + 4);
                    if (v96 != 0) {
                        memcpy(v94, *(uint64_u *)(v95 + 8), ((uint64_t)v96 << 3) + ((uint64_t)v96 << 4));
                    }
                    v97 = (void *)(v73 + 8);
                    v98 = *(uint64_u *)v97;
                    if (v98 != 0) {
                        sub_144d9c130(v98);
                    }
                    v99 = local_b0;
                    *(ptr_u *)v97 = v94;
                    *(uint32_u *)v73 = v99;
                    v100 = *(uint32_u *)v74;
                } else {
                    v100 = v92;
                    v94 = *(ptr_u *)(v73 + 8);
                }
                *(uint32_u *)v74 = v100 + 1;
                v101 = v94 + (uint64_t)(uint32_t)v100 * 24;
                *(ptr_u *)v101 = v71;
                *(ptr_u *)(v101 + 8) = v89;
                *(uint8_t *)(v101 + 16) = 0;
                sub_1414821c0(v71, 1);
            }
        L_b28:
            v68 = v68 + 8;
            if (v68 == v70) break;
        }
    }
    *(uint32_u *)&g_1476d4ed4 = 0;
    v102 = *(ptr_u *)&g_1476d4ee8;
    v103 = *(uint32_u *)&g_1476d4ee4;
    if (v103 != 0) {
        v104 = v102 + ((uint64_t)v103 << 3);
        for (;;) {
            v105 = *(ptr_u *)v102;
            sub_1414821c0(v105, 0);
            v106 = (v105->f0xc4_8 & 2) == 0 ? (uint64_t)&g_1476d4ec0 : (uint64_t)&g_148562698;
            v107 = (void *)(v106 + 4);
            v108 = *(uint32_u *)v107;
            if (v108 != 0) {
                v109 = (void *)(v106 + 8);
                v110 = *(ptr_u *)v109;
                v111 = v110;
                v112 = ((uint64_t)v108 << 3) + ((uint64_t)v108 << 4);
                while (*(uint64_u *)v111 != (uint64_t)v105) {
                    if (v112 == 24) goto L_b44;
                    v111 = v111 + 24;
                    v112 = v112 - 24;
                }
                v113 = ((int64_t)((uint64_t)v111 - (uint64_t)v110) >> 3) * -6148914691236517205;
                if (v113 != -1) {
                    *(ptr_u *)local_b8 = v104;
                    v114 = (uint64_t)v113 * 24;
                    v115 = *(ptr_u *)(v110 + v114 + 8);
                    if (v115 != NULL) {
                        sub_141482200(v115);
                        sub_144fefc30((void *)v115 + 112);
                        v116 = *(ptr_u *)&g_1476d4f10;
                        v117 = ((uint64_t)v115 - v116->f0x0_64) / v116->f0x8_32;
                        v118 = ((*(uint32_u *)(v116->f0x28_64 + ((uint64_t)v117 << 2)) & 0x7fe0000) | v117) + 0x20000;
                        v119 = (v118 & 0x7fe0000) != 0 ? v118 : (v117 & 0x1ffff) | 0x20000;
                        v120 = v116->f0x20_64;
                        v121 = atomic_add32((uint64_t)&v116->f0x10_32, 0xffffffff);
                        v122 = v119 & 0x1ffff;
                        v123 = v119 & 0x7fe0000;
                        for (;;) {
                            *(uint32_u *)(v116->f0x28_64 + (v122 << 2)) = ((uint32_t)v120 & 0x1ffff) | v123;
                            v124 = atomic_cas64((uint64_t)&v116->f0x20_64, v120, ((v120 & 0xffffffff00000000) + 0x100000000) | v122);
                            v125 = v120 == v124;
                            if (v120 != v124) {
                                v120 = v125 ? v120 : v124;
                            } else {
                                break;
                            }
                        }
                        if (v116->f0x18_64 != 0) {
                            sub_140189080(v116, v115);
                        }
                    }
                    v126 = *(uint32_u *)v107 - 1;
                    if (v126 != v113) {
                        v127 = *(ptr_u *)v109;
                        v128 = v127 + (uint64_t)v126 * 24;
                        v129 = v127 + v114;
                        *(uint64_u *)(v129 + 16) = *(uint64_u *)(v128 + 16);
                        *(uint128_u *)v129 = *(uint128_u *)v128;
                    }
                    v104 = *(ptr_u *)local_b8;
                    *(uint32_u *)v107 = v126;
                }
            }
        L_b44:
            v102 = v102 + 8;
            if (v102 == v104) break;
        }
    }
    *(uint32_u *)&g_1476d4ee4 = 0;
    v130 = *(uint32_u *)&g_148d7aa04;
    if (v130 == 0) {
        return;
    }
    v131 = *(ptr_u *)&g_148d7aa08;
    v132 = (uint64_t)v130 << 6;
    v133 = 0;
    do {
        v134 = v131 + v133;
        v135 = *(uint32_u *)(v134 + 8);
        if (v135 == 0x1ffff) goto continue_b11;
        v136 = *(ptr_u *)&g_14abbe8c8;
        v137 = v135 & 0x1ffff;
        v138 = *(uint32_u *)(v136->f0x28_64 + ((uint64_t)v137 << 2));
        if ((~v138 & v136->f0x30_32) != 0) goto continue_b11;
        if ((v138 & 0x7fe0000) != (v135 & 0xfffe0000)) goto continue_b11;
        v139 = (void *)v136->f0x0_64;
        if (v139 != NULL) {
            v140 = v139 + v137 * v136->f0x8_32;
            v141 = *(uint128_t *)(v140 + 64);
            v142 = *(uint128_t *)(v140 + 112);
            v143 = *(uint128_t *)(v140 + 80);
            v144 = *(uint128_t *)(v140 + 96);
            v145 = *(ptr_u *)v134;
            v146 = v_shuffle32x4(v143, 0, 0, 4, 1, 5);
            v147 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v148 = v_fmuladd32x4(v_shuffle64x2(v147, v147, 1, 3), 0x4200000042000000, v142);
            v149 = v_shuffle32x4(v141, v144, 0, 4, 1, 5);
            v150 = v_shuffle32x4(v_shuffle32x4(v141, v144, 2, 6, 3, 7), v_shuffle32x4(v143, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v151 = v_shuffle32x4(v149, v146, 0, 4, 1, 5);
            v152 = v_shuffle32x4(v149, v146, 2, 6, 3, 7);
            *(uint128_t *)(v145 + 48) = v151;
            *(uint128_t *)(v145 + 64) = v152;
            *(uint128_t *)(v145 + 80) = v150;
            v153 = (uint32_t)v148;
            *(uint128_t *)(v145 + 96) = v_fmuladd32x4(v_fneg32x4(v150), v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v152, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v151))));
            *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v140, local_a8);
            v154 = *(ptr_u *)v134;
            *(uint128_t *)(v154 + 16) = *(uint128_t *)local_a8;
            *(uint128_t *)(v154 + 32) = *(uint128_t *)&local_a8[16];
        }
    continue_b11:
        v133 = v133 + 64;
    } while (v132 != v133);
    return;
}
