#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f60.h"
#include "americas/src/sub_story/game/peds/peds_140b23a20.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/audio/audio_144790af0.h"

void sub_140b22f70(struct s_140b22f70_0 *a1, struct s_140b22f70_1 *a2, struct s_140b22f70_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v152, v153, v154;
    uint32_t v3, v6, v8, v9, v11, v12, v16, v18, v55, v57, v58, v61, v151;
    struct s_140b22f70_34 *v4, *v7, *v54, *v56;
    struct s_140b22f70_33 *v5, *v80, *v124;
    void *v10, *v21, *v23, *v24, *v27, *v28, *v29, *v31, *v32, *v35, *v36, *v37, *v39, *v40, *v43, *v44,
        *v45, *v47, *v48, *v51, *v52, *v53, *v59, *v63, *v65, *v66, *v69, *v70, *v71, *v72, *v74, *v75,
        *v78, *v79, *v81, *v83, *v84, *v87, *v88, *v89, *v90, *v92, *v93, *v96, *v97, *v98, *v99, *v101,
        *v102, *v105, *v106, *v107, *v109, *v110, *v113, *v114, *v115, *v116, *v118, *v119, *v122, *v123,
        *v125, *v127, *v128, *v131, *v132, *v133, *v134, *v136, *v137, *v140, *v141, *v142, *v143, *v145,
        *v146, *v149, *v150;
    uint64_t v13, v14, v15, v17, v19, v20, v25, v26, v33, v34, v41, v42, v49, v50, v60, v67, v68, v76,
        v77, v85, v86, v94, v95, v103, v104, v111, v112, v120, v121, v129, v130, v138, v139, v147, v148,
        v155;
    int32_t v22, v30, v38, v46, v64, v73, v82, v91, v100, v108, v117, v126, v135, v144;
    struct s_140b22f70_32 *v62;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    *(uint128_t *)((void *)a1 + 352) = *(uint128_t *)a2;
    v3 = a2->f0x10_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 1) {
            if (v3 == 2) {
                local_48 = (uint64_t)a3;
                if (v1 != 0) {
                    if (__builtin_expect(!!(a1->f0x1f0_64 == 0), 0)) {
                        v4 = (struct s_140b22f70_34 *)class_1463ce850__vf13((struct class_1463ce850 *)__noarg, a3->f0x0_32, a3->f0x4_32);
                        if (v4 == NULL) {
                            v5 = NULL;
                        } else {
                            if (a1->f0x1f8_64 != (uint64_t)v4) {
                                v6 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                                v7 = (struct s_140b22f70_34 *)a1->f0x1f8_64;
                                if (v7 != NULL) {
                                    v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                                    if (v8 == 1) {
                                        VCALL(v7, 0)(v7, 1);
                                    }
                                }
                                a1->f0x1f8_64 = (uint64_t)v4;
                            }
                            v9 = v4->f0x1c_32;
                            v10 = (void *)v4->f0x20_64;
                            if (a4 == 0) {
                                v11 = (uint32_t)sub_1411ace50(0xfb61fbb5, v9, v10);
                                v12 = (uint32_t)sub_1411ace50(0x3363e579, v9, v10);
                                v5 = (struct s_140b22f70_33 *)(v12 == -1 ? 0 : (uint64_t)v12 * 144 + (uint64_t)v10);
                                v13 = sub_1411ace50(0x52ea8fa, v9, v10);
                                v14 = (uint64_t)(uint32_t)v13 * 9;
                                v15 = 0xa49bbd43;
                            } else {
                                v11 = (uint32_t)sub_1411ace50(0xb13045dc, v9, v10);
                                v16 = (uint32_t)sub_1411ace50(0x295d8f8, v9, v10);
                                v5 = (struct s_140b22f70_33 *)(v16 == -1 ? 0 : (uint64_t)v16 * 144 + (uint64_t)v10);
                                v13 = sub_1411ace50(0xb409b89d, v9, v10);
                                v14 = (uint64_t)(uint32_t)v13 * 9;
                                v15 = 0xb35aba83;
                            }
                            v17 = (uint32_t)v13 == -1 ? 0 : (v14 << 4) + (uint64_t)v10;
                            v18 = (uint32_t)sub_1411ace50(v15, v9, v10);
                            v19 = v18 == -1 ? 0 : (uint64_t)v18 * 144 + (uint64_t)v10;
                            if (__builtin_expect(!!(v11 == -1), 0)) {
                                a1->f0x50_64 = 0;
                            } else {
                                v20 = (uint64_t)v11 * 144 + (uint64_t)v10;
                                a1->f0x50_64 = v20;
                                if (v10 != NULL) {
                                    v21 = (void *)a1 + 640;
                                    a1->f0x290_64 = *(uint64_u *)(v20 + 16);
                                    *(uint128_t *)v21 = *(uint128_t *)v20;
                                    if ((uint64_t)v21 != v20) {
                                        v22 = *(uint32_u *)(v20 + 120);
                                        a1->f0x2f8_32 = v22;
                                        if (v22 != 0) {
                                            v23 = (void *)a1 + 664;
                                            v24 = (void *)(v20 + 24);
                                            v25 = ((int64_t)v22 << 2) + ((int64_t)v22 << 3);
                                            v26 = 0;
                                            do {
                                                v27 = v24 + v26;
                                                v28 = v23 + v26;
                                                *(uint32_u *)(v28 + 8) = *(uint32_u *)(v27 + 8);
                                                v26 = v26 + 12;
                                                *(uint64_u *)v28 = *(uint64_u *)v27;
                                            } while (v25 != v26);
                                        }
                                    }
                                    a1->f0x2fc_32 = *(uint32_u *)(v20 + 124);
                                }
                            }
                            a1->f0x58_64 = (uint64_t)v5;
                            if (v5 != NULL) {
                                v29 = (void *)a1 + 768;
                                a1->f0x310_64 = v5->f0x10_64;
                                *(uint128_t *)v29 = *(uint128_t *)v5;
                                if (v29 != v5) {
                                    v30 = v5->f0x78_32;
                                    a1->f0x378_32 = v30;
                                    if (v30 != 0) {
                                        v31 = (void *)a1 + 792;
                                        v32 = (void *)v5 + 24;
                                        v33 = ((int64_t)v30 << 2) + ((int64_t)v30 << 3);
                                        v34 = 0;
                                        do {
                                            v35 = v32 + v34;
                                            v36 = v31 + v34;
                                            *(uint32_u *)(v36 + 8) = *(uint32_u *)(v35 + 8);
                                            *(uint64_u *)v36 = *(uint64_u *)v35;
                                            v34 = v34 + 12;
                                        } while (v33 != v34);
                                    }
                                }
                                a1->f0x37c_32 = v5->f0x7c_32;
                            }
                            a1->f0x60_64 = v17;
                            if (v17 != 0) {
                                v37 = (void *)a1 + 896;
                                a1->f0x390_64 = *(uint64_u *)(v17 + 16);
                                *(uint128_t *)v37 = *(uint128_t *)v17;
                                if ((uint64_t)v37 != v17) {
                                    v38 = *(uint32_u *)(v17 + 120);
                                    a1->f0x3f8_32 = v38;
                                    if (v38 != 0) {
                                        v39 = (void *)a1 + 920;
                                        v40 = (void *)(v17 + 24);
                                        v41 = ((int64_t)v38 << 2) + ((int64_t)v38 << 3);
                                        v42 = 0;
                                        do {
                                            v43 = v40 + v42;
                                            v44 = v39 + v42;
                                            *(uint32_u *)(v44 + 8) = *(uint32_u *)(v43 + 8);
                                            *(uint64_u *)v44 = *(uint64_u *)v43;
                                            v42 = v42 + 12;
                                        } while (v41 != v42);
                                    }
                                }
                                a1->f0x3fc_32 = *(uint32_u *)(v17 + 124);
                            }
                            a1->f0x68_64 = v19;
                            if (v19 != 0) {
                                v45 = (void *)a1 + 1024;
                                a1->f0x410_64 = *(uint64_u *)(v19 + 16);
                                *(uint128_t *)v45 = *(uint128_t *)v19;
                                if ((uint64_t)v45 != v19) {
                                    v46 = *(uint32_u *)(v19 + 120);
                                    a1->f0x478_32 = v46;
                                    if (v46 != 0) {
                                        v47 = (void *)a1 + 1048;
                                        v48 = (void *)(v19 + 24);
                                        v49 = ((int64_t)v46 << 2) + ((int64_t)v46 << 3);
                                        v50 = 0;
                                        do {
                                            v51 = v48 + v50;
                                            v52 = v47 + v50;
                                            *(uint32_u *)(v52 + 8) = *(uint32_u *)(v51 + 8);
                                            *(uint64_u *)v52 = *(uint64_u *)v51;
                                            v50 = v50 + 12;
                                        } while (v49 != v50);
                                    }
                                }
                                a1->f0x47c_32 = *(uint32_u *)(v19 + 124);
                            }
                        }
                    } else {
                        v5 = NULL;
                    }
                    if (__builtin_expect(!!(a1->f0x1f8_64 != 0), 0)) {
                        v53 = NULL;
                        goto L_b27;
                    }
                    v54 = (struct s_140b22f70_34 *)class_1463ce850__vf13((struct class_1463ce850 *)__noarg, a3->f0x0_32, a3->f0x8_32);
                    if (v54 == NULL) {
                        v53 = NULL;
                        goto L_b27;
                    }
                    if (a1->f0x1f8_64 != (uint64_t)v54) {
                        v55 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
                        v56 = (struct s_140b22f70_34 *)a1->f0x1f8_64;
                        if (v56 != NULL) {
                            v57 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
                            if (v57 == 1) {
                                VCALL(v56, 0)(v56, 1);
                            }
                        }
                        a1->f0x1f8_64 = (uint64_t)v54;
                    }
                    v58 = v54->f0x1c_32;
                    v59 = (void *)v54->f0x20_64;
                    if (a4 == 0) {
                        v60 = 0x3363e579;
                    } else {
                        v60 = 0x295d8f8;
                    }
                    v61 = (uint32_t)sub_1411ace50(v60, v58, v59);
                    v53 = (void *)(v61 != -1 ? (uint64_t)v61 * 144 + (uint64_t)v59 : 0);
                    goto L_b27;
                }
                v5 = NULL;
            } else {
                v5 = NULL;
            }
            v53 = NULL;
            goto L_b27;
        }
        if (v1 == 0) {
            v62 = NULL;
        } else {
            v62 = (struct s_140b22f70_32 *)sub_144790af0(a4);
        }
        if (v2 == 0) {
            v53 = NULL;
        } else {
            sub_140b22f60();
            v53 = (void *)&g_149e45fd0;
        }
        v5 = (struct s_140b22f70_33 *)(sub_144790af0(a4) + 256);
        if (v62 == NULL) goto L_b83;
        a1->f0x48_64 = (uint64_t)v62;
        v63 = (void *)a1 + 512;
        *(uint128_t *)v63 = *(uint128_t *)v62;
        a1->f0x210_64 = v62->f0x10_64;
        if (v63 != v62) {
            v64 = v62->f0x78_32;
            a1->f0x278_32 = v64;
            if (v64 != 0) {
                v65 = (void *)a1 + 536;
                v66 = (void *)v62 + 24;
                v67 = ((int64_t)v64 << 2) + ((int64_t)v64 << 3);
                v68 = 0;
                do {
                    v69 = v66 + v68;
                    v70 = v65 + v68;
                    *(uint32_u *)(v70 + 8) = *(uint32_u *)(v69 + 8);
                    *(uint64_u *)v70 = *(uint64_u *)v69;
                    v68 = v68 + 12;
                } while (v67 != v68);
            }
        }
        v71 = (void *)v62 + 128;
        v72 = (void *)a1 + 640;
        a1->f0x27c_32 = v62->f0x7c_32;
        a1->f0x50_64 = (uint64_t)v71;
        *(uint128_t *)v72 = *(uint128_t *)v71;
        a1->f0x290_64 = v62->f0x90_64;
        if (v72 != v71) {
            v73 = v62->f0xf8_32;
            a1->f0x2f8_32 = v73;
            if (v73 != 0) {
                v74 = (void *)a1 + 664;
                v75 = (void *)v62 + 152;
                v76 = ((int64_t)v73 << 2) + ((int64_t)v73 << 3);
                v77 = 0;
                do {
                    v78 = v75 + v77;
                    v79 = v74 + v77;
                    *(uint32_u *)(v79 + 8) = *(uint32_u *)(v78 + 8);
                    *(uint64_u *)v79 = *(uint64_u *)v78;
                    v77 = v77 + 12;
                } while (v76 != v77);
            }
        }
        v80 = (void *)v62 + 256;
        v81 = (void *)a1 + 768;
        a1->f0x2fc_32 = v62->f0xfc_32;
        a1->f0x58_64 = (uint64_t)v80;
        *(uint128_t *)v81 = *(uint128_t *)v80;
        a1->f0x310_64 = v62->f0x110_64;
        if (v81 != v80) {
            v82 = v62->f0x178_32;
            a1->f0x378_32 = v82;
            if (v82 != 0) {
                v83 = (void *)a1 + 792;
                v84 = (void *)v62 + 280;
                v85 = ((int64_t)v82 << 2) + ((int64_t)v82 << 3);
                v86 = 0;
                do {
                    v87 = v84 + v86;
                    v88 = v83 + v86;
                    *(uint32_u *)(v88 + 8) = *(uint32_u *)(v87 + 8);
                    *(uint64_u *)v88 = *(uint64_u *)v87;
                    v86 = v86 + 12;
                } while (v85 != v86);
            }
        }
        v89 = (void *)v62 + 384;
        v90 = (void *)a1 + 896;
        a1->f0x37c_32 = v62->f0x17c_32;
        a1->f0x60_64 = (uint64_t)v89;
        *(uint128_t *)v90 = *(uint128_t *)v89;
        a1->f0x390_64 = v62->f0x190_64;
        if (v90 != v89) {
            v91 = v62->f0x1f8_32;
            a1->f0x3f8_32 = v91;
            if (v91 != 0) {
                v92 = (void *)a1 + 920;
                v93 = (void *)v62 + 408;
                v94 = ((int64_t)v91 << 2) + ((int64_t)v91 << 3);
                v95 = 0;
                do {
                    v96 = v93 + v95;
                    v97 = v92 + v95;
                    *(uint32_u *)(v97 + 8) = *(uint32_u *)(v96 + 8);
                    *(uint64_u *)v97 = *(uint64_u *)v96;
                    v95 = v95 + 12;
                } while (v94 != v95);
            }
        }
        v98 = (void *)v62 + 512;
        v99 = (void *)a1 + 1024;
        a1->f0x3fc_32 = v62->f0x1fc_32;
        a1->f0x68_64 = (uint64_t)v98;
        *(uint128_t *)v99 = *(uint128_t *)v98;
        a1->f0x410_64 = v62->f0x210_64;
        if (v99 != v98) {
            v100 = v62->f0x278_32;
            a1->f0x478_32 = v100;
            if (v100 != 0) {
                v101 = (void *)a1 + 1048;
                v102 = (void *)v62 + 536;
                v103 = ((int64_t)v100 << 2) + ((int64_t)v100 << 3);
                v104 = 0;
                do {
                    v105 = v102 + v104;
                    v106 = v101 + v104;
                    *(uint32_u *)(v106 + 8) = *(uint32_u *)(v105 + 8);
                    *(uint64_u *)v106 = *(uint64_u *)v105;
                    v104 = v104 + 12;
                } while (v103 != v104);
            }
        }
    } else {
        if (v1 == 0) {
            v62 = NULL;
        } else {
            v62 = (struct s_140b22f70_32 *)sub_140b23a20(a4);
        }
        if (v2 == 0) {
            v53 = NULL;
        } else {
            sub_140b22f60();
            v53 = (void *)&g_149e457d0;
        }
        v5 = (struct s_140b22f70_33 *)(sub_140b23a20(a4) + 256);
        if (v62 == NULL) goto L_b83;
        a1->f0x48_64 = (uint64_t)v62;
        v107 = (void *)a1 + 512;
        *(uint128_t *)v107 = *(uint128_t *)v62;
        a1->f0x210_64 = v62->f0x10_64;
        if (v107 != v62) {
            v108 = v62->f0x78_32;
            a1->f0x278_32 = v108;
            if (v108 != 0) {
                v109 = (void *)a1 + 536;
                v110 = (void *)v62 + 24;
                v111 = ((int64_t)v108 << 2) + ((int64_t)v108 << 3);
                v112 = 0;
                do {
                    v113 = v110 + v112;
                    v114 = v109 + v112;
                    *(uint32_u *)(v114 + 8) = *(uint32_u *)(v113 + 8);
                    *(uint64_u *)v114 = *(uint64_u *)v113;
                    v112 = v112 + 12;
                } while (v111 != v112);
            }
        }
        v115 = (void *)v62 + 128;
        v116 = (void *)a1 + 640;
        a1->f0x27c_32 = v62->f0x7c_32;
        a1->f0x50_64 = (uint64_t)v115;
        *(uint128_t *)v116 = *(uint128_t *)v115;
        a1->f0x290_64 = v62->f0x90_64;
        if (v116 != v115) {
            v117 = v62->f0xf8_32;
            a1->f0x2f8_32 = v117;
            if (v117 != 0) {
                v118 = (void *)a1 + 664;
                v119 = (void *)v62 + 152;
                v120 = ((int64_t)v117 << 2) + ((int64_t)v117 << 3);
                v121 = 0;
                do {
                    v122 = v119 + v121;
                    v123 = v118 + v121;
                    *(uint32_u *)(v123 + 8) = *(uint32_u *)(v122 + 8);
                    *(uint64_u *)v123 = *(uint64_u *)v122;
                    v121 = v121 + 12;
                } while (v120 != v121);
            }
        }
        v124 = (void *)v62 + 256;
        v125 = (void *)a1 + 768;
        a1->f0x2fc_32 = v62->f0xfc_32;
        a1->f0x58_64 = (uint64_t)v124;
        *(uint128_t *)v125 = *(uint128_t *)v124;
        a1->f0x310_64 = v62->f0x110_64;
        if (v125 != v124) {
            v126 = v62->f0x178_32;
            a1->f0x378_32 = v126;
            if (v126 != 0) {
                v127 = (void *)a1 + 792;
                v128 = (void *)v62 + 280;
                v129 = ((int64_t)v126 << 2) + ((int64_t)v126 << 3);
                v130 = 0;
                do {
                    v131 = v128 + v130;
                    v132 = v127 + v130;
                    *(uint32_u *)(v132 + 8) = *(uint32_u *)(v131 + 8);
                    *(uint64_u *)v132 = *(uint64_u *)v131;
                    v130 = v130 + 12;
                } while (v129 != v130);
            }
        }
        v133 = (void *)v62 + 384;
        v134 = (void *)a1 + 896;
        a1->f0x37c_32 = v62->f0x17c_32;
        a1->f0x60_64 = (uint64_t)v133;
        *(uint128_t *)v134 = *(uint128_t *)v133;
        a1->f0x390_64 = v62->f0x190_64;
        if (v134 != v133) {
            v135 = v62->f0x1f8_32;
            a1->f0x3f8_32 = v135;
            if (v135 != 0) {
                v136 = (void *)a1 + 920;
                v137 = (void *)v62 + 408;
                v138 = ((int64_t)v135 << 2) + ((int64_t)v135 << 3);
                v139 = 0;
                do {
                    v140 = v137 + v139;
                    v141 = v136 + v139;
                    *(uint32_u *)(v141 + 8) = *(uint32_u *)(v140 + 8);
                    *(uint64_u *)v141 = *(uint64_u *)v140;
                    v139 = v139 + 12;
                } while (v138 != v139);
            }
        }
        v142 = (void *)v62 + 512;
        v143 = (void *)a1 + 1024;
        a1->f0x3fc_32 = v62->f0x1fc_32;
        a1->f0x68_64 = (uint64_t)v142;
        *(uint128_t *)v143 = *(uint128_t *)v142;
        a1->f0x410_64 = v62->f0x210_64;
        if (v143 != v142) {
            v144 = v62->f0x278_32;
            a1->f0x478_32 = v144;
            if (v144 != 0) {
                v145 = (void *)a1 + 1048;
                v146 = (void *)v62 + 536;
                v147 = ((int64_t)v144 << 2) + ((int64_t)v144 << 3);
                v148 = 0;
                do {
                    v149 = v146 + v148;
                    v150 = v145 + v148;
                    *(uint32_u *)(v150 + 8) = *(uint32_u *)(v149 + 8);
                    *(uint64_u *)v150 = *(uint64_u *)v149;
                    v148 = v148 + 12;
                } while (v147 != v148);
            }
        }
    }
    a1->f0x47c_32 = v62->f0x27c_32;
    goto L_b27;
L_b83:
    *(v256_u *)&a1->f0x48_64 = v256(0, 0, 0, 0);
    a1->f0x68_64 = 0;
L_b27:
    a1->f0x180_64 = (uint64_t)v53;
    v151 = a2->f0x18_32;
    if (v151 != -1) {
        if (v151 == 0) {
            v152 = 0;
            a1->f0x1e0_8 = v152;
        } else if (v151 == 1) {
            v153 = 1;
            a1->f0x1e0_8 = v153;
        } else if (v151 == 2) {
            v154 = 2;
            a1->f0x1e0_8 = v154;
        }
    } else {
        v155 = sub_140b23a00(a2->f0x10_32);
        a1->f0x1e0_8 = v155;
    }
    a1->f0x1e1_8 = (a1->f0x1e1_8 & 0xdf) | (a2->f0x14_8 << 5);
    a1->f0x188_64 = (uint64_t)v5;
    return;
}

int32_t sub_140b23a00(uint32_t a1)
{
    return a1 == 1 ? a1 : (uint32_t)(uint8_t)((a1 != 0) << 1);
}
