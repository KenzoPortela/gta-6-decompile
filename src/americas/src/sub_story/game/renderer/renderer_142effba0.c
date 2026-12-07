#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142effba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293c90.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142effba0(struct s_142effba0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13, v15, v16, v17, v23, v25, v27, v28, v29, v35, v40, v92, v112, v124,
        v144, v164, v173, v183;
    void *v2, *v10, *v14, *v22, *v26, *v39, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v55, *v56,
        *v58, *v59, *v61, *v62, *v64, *v65, *v67, *v68, *v70, *v71, *v73, *v74, *v76, *v77, *v79, *v80,
        *v82, *v83, *v85, *v86, *v88, *v89, *v91, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v114, *v116, *v117, *v123, *v127, *v128,
        *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142,
        *v143, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159,
        *v160, *v161, *v162, *v163, *v166, *v168, *v169, *v170, *v171, *v172, *v175, *v177, *v178, *v180,
        *v182, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198,
        *v199, *v200, *v201;
    uint64_t v6, v7, v8, v9, v18, v19, v20, v21, v30, v31, v32, v33, v37, v38, v41, v42, v45, v48, v51,
        v54, v57, v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93, v94, v113, v115, v118, v119,
        v120, v121, v122, v125, v126, v145, v146, v165, v167, v174, v176, v179, v181, v184, v185;
    bool v12, v24, v36;
    struct s_142f00ab0_0 *v34;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(v2 + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v13 = a1->f0x30_32;
    v14 = (void *)a1->f0x38_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 272;
    v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (v19 != v18) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        do {
            v22 = *(ptr_u *)(v14 + v21 + 8);
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v16 == v15) {
                v23 = v15;
                goto continue_b37;
            }
            v23 = v16 + 1;
            for (;;) {
                v24 = v23 == v15;
                if (v23 >= v15) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) goto continue_b37;
                v23 = v23 + 1;
            }
            v23 = v15;
        continue_b37:
            v21 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
            v16 = v23;
        } while (v21 != v20);
    }
    v25 = a1->f0x40_32;
    v26 = (void *)a1->f0x48_64;
    v27 = v25 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 272;
    v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v31 != v30) {
        v32 = v30 + 16;
        v33 = v31 + 16;
        do {
            v34 = *(ptr_u *)(v26 + v33 + 8);
            if (v34 != NULL) {
                sub_142f00ab0(v34);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 112);
            }
            if (v28 == v27) {
                v35 = v27;
                goto continue_b56;
            }
            v35 = v28 + 1;
            for (;;) {
                v36 = v35 == v27;
                if (v35 >= v27) {
                    if (v36) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) goto continue_b56;
                v35 = v35 + 1;
            }
            v35 = v27;
        continue_b56:
            v33 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4) + 16;
            v28 = v35;
        } while (v33 != v32);
    }
    sub_14087d240((void *)a1 + 280);
    v37 = a1->f0x120_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x120_64 = 0;
    sub_140c7bd70((void *)a1 + 264);
    v38 = a1->f0x110_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v39 = (void *)a1->f0x100_64;
    v40 = a1->f0xf8_32;
    if (v40 != 0) {
        v41 = (uint64_t)v40 * 400;
        v42 = 0;
        do {
            v43 = v39 + v42;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v43 + 28) = 0;
                v44 = v43 + 32;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v43 + 24) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v43 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v43 + 52) = 0;
                v47 = v43 + 56;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v43 + 48) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v43 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(v43 + 76) = 0;
                v50 = v43 + 80;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v43 + 72) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = v43 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v43 + 100) = 0;
                v53 = v43 + 104;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v43 + 96) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = v43 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(v43 + 124) = 0;
                v56 = v43 + 128;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(v43 + 120) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v43 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                *(uint32_u *)(v43 + 148) = 0;
                v59 = v43 + 152;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(v43 + 144) = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v43 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                *(uint32_u *)(v43 + 172) = 0;
                v62 = v43 + 176;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)(v43 + 168) = 0;
                *(uint64_u *)v62 = 0;
            }
            v64 = v43 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                *(uint32_u *)(v43 + 196) = 0;
                v65 = v43 + 200;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(v43 + 192) = 0;
                *(uint64_u *)v65 = 0;
            }
            v67 = v43 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint32_u *)(v43 + 220) = 0;
                v68 = v43 + 224;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(v43 + 216) = 0;
                *(uint64_u *)v68 = 0;
            }
            v70 = v43 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint32_u *)(v43 + 244) = 0;
                v71 = v43 + 248;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v43 + 240) = 0;
                *(uint64_u *)v71 = 0;
            }
            v73 = v43 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint32_u *)(v43 + 268) = 0;
                v74 = v43 + 272;
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)(v43 + 264) = 0;
                *(uint64_u *)v74 = 0;
            }
            v76 = v43 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                *(uint32_u *)(v43 + 292) = 0;
                v77 = v43 + 296;
                v78 = *(uint64_u *)v77;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                *(uint32_u *)(v43 + 288) = 0;
                *(uint64_u *)v77 = 0;
            }
            v79 = v43 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                *(uint32_u *)(v43 + 316) = 0;
                v80 = v43 + 320;
                v81 = *(uint64_u *)v80;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)(v43 + 312) = 0;
                *(uint64_u *)v80 = 0;
            }
            v82 = v43 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                *(uint32_u *)(v43 + 340) = 0;
                v83 = v43 + 344;
                v84 = *(uint64_u *)v83;
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
                *(uint32_u *)(v43 + 336) = 0;
                *(uint64_u *)v83 = 0;
            }
            v85 = v43 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
                *(uint32_u *)(v43 + 364) = 0;
                v86 = v43 + 368;
                v87 = *(uint64_u *)v86;
                if (v87 != 0) {
                    sub_144d9c130(v87);
                }
                *(uint32_u *)(v43 + 360) = 0;
                *(uint64_u *)v86 = 0;
            }
            v88 = v43 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v88)) goto continue_b127;
            *(uint8_t *)v88 = 128;
            *(uint32_u *)(v43 + 388) = 0;
            v89 = v43 + 392;
            v90 = *(uint64_u *)v89;
            if (v90 != 0) {
                sub_144d9c130(v90);
            }
            *(uint32_u *)(v43 + 384) = 0;
            *(uint64_u *)v89 = 0;
        continue_b127:
            v42 = v42 + 400;
        } while (v41 != v42);
        v39 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(v39);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    v91 = (void *)a1->f0xf0_64;
    v92 = a1->f0xe8_32;
    if (v92 != 0) {
        v93 = (uint64_t)v92 * 272;
        v94 = 0;
        do {
            v95 = v91 + v94;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v95 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v95 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v95 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v95 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v95 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v95 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v95 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v95 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v95 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v95 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v95 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v95 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v95 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v95 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v95 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v94 = v94 + 272;
        } while (v93 != v94);
        v91 = (void *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v91 != NULL) {
        sub_144d9c130(v91);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    local_70 = (uint64_t)a1;
    v111 = (void *)a1->f0xe0_64;
    v112 = a1->f0xd8_32;
    if (v112 != 0) {
        v113 = (uint64_t)v112 * 912 + (uint64_t)v111;
        v114 = v111 + 56;
        do {
            v115 = 0;
            v116 = v114;
            do {
                v117 = v111 + v115;
                if (sub_overflow_s8(0, *(uint8_t *)v117)) goto continue_b176;
                *(uint8_t *)v117 = 128;
                *(ptr_u *)(v116 - 32) = (void *)&g_1463a1db8;
                *(uint32_u *)(v116 - 4) = 0;
                v118 = *(uint64_u *)v116;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                *(uint32_u *)(v116 - 8) = 0;
                *(uint64_u *)v116 = 0;
            continue_b176:
                v115 = v115 + 1;
                v116 = v116 + 56;
            } while (v115 != 16);
            v111 = v111 + 912;
            v114 = v114 + 912;
        } while ((uint64_t)v111 != v113);
        v111 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v111 != NULL) {
        sub_144d9c130(v111);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    sub_142efe530((void *)a1 + 136);
    a1->f0x74_32 = 0;
    v119 = a1->f0x78_64;
    if (v119 != 0) {
        sub_144d9c130(v119);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    sub_140248650((void *)a1 + 96);
    v120 = a1->f0x68_64;
    if (v120 != 0) {
        sub_144d9c130(v120);
    }
    a1->f0x68_64 = 0;
    sub_14087d240((void *)a1 + 80);
    v121 = a1->f0x58_64;
    if (v121 != 0) {
        sub_144d9c130(v121);
    }
    a1->f0x58_64 = 0;
    sub_140cb9ac0((void *)a1 + 64);
    v122 = a1->f0x48_64;
    if (v122 != 0) {
        sub_144d9c130(v122);
    }
    a1->f0x48_64 = 0;
    v123 = (void *)a1->f0x38_64;
    v124 = a1->f0x30_32;
    if (v124 != 0) {
        v125 = (uint64_t)v124 * 272;
        v126 = 0;
        do {
            v127 = v123 + v126;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v127 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v127 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v127 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v127 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v127 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v127 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v127 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v127 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v127 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v127 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v127 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v127 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v127 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v127 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v127 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v126 = v126 + 272;
        } while (v125 != v126);
        v123 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v123 != NULL) {
        sub_144d9c130(v123);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v143 = (void *)a1->f0x28_64;
    v144 = a1->f0x20_32;
    if (v144 != 0) {
        v145 = (uint64_t)v144 * 272;
        v146 = 0;
        do {
            v147 = v143 + v146;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v147 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v147 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v147 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v147 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v147 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v147 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v147 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v147 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v147 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v147 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v147 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v147 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v147 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v147 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v147 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v146 = v146 + 272;
        } while (v145 != v146);
        v143 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v143 != NULL) {
        sub_144d9c130(v143);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v163 = (void *)a1->f0x18_64;
    v164 = a1->f0x10_32;
    if (v164 != 0) {
        v165 = (uint64_t)v164 * 400 + (uint64_t)v163;
        local_68 = v165;
        do {
            v166 = v163 + 16;
            local_60 = (uint64_t)v163;
            local_58 = (uint64_t)v166;
            v167 = 0;
            do {
                v168 = v163 + v167;
                if (sub_overflow_s8(0, *(uint8_t *)v168)) goto continue_b284;
                *(uint8_t *)v168 = 128;
                v169 = v166 + v167 * 24;
                v170 = v169 + 16;
                v171 = *(ptr_u *)v170;
                v172 = v169 + 8;
                v173 = *(uint32_u *)v172;
                if (v173 != 0) {
                    local_50 = (uint64_t)v169;
                    local_48 = v167;
                    v174 = (uint64_t)v173 * 1808 + (uint64_t)v171;
                    v175 = v171 + 112;
                    do {
                        v176 = 0;
                        v177 = v175;
                        do {
                            v178 = v171 + v176;
                            if (sub_overflow_s8(0, *(uint8_t *)v178)) goto continue_b278;
                            *(uint8_t *)v178 = 128;
                            *(ptr_u *)(v177 - 88) = (void *)&g_1463a1e10;
                            *(uint32_u *)(v177 - 4) = 0;
                            v179 = *(uint64_u *)v177;
                            if (v179 != 0) {
                                sub_144d9c130(v179);
                            }
                            *(uint32_u *)(v177 - 8) = 0;
                            *(uint64_u *)v177 = 0;
                            *(uint32_u *)(v177 - 28) = 0;
                            v180 = v177 - 24;
                            v181 = *(uint64_u *)v180;
                            if (v181 != 0) {
                                sub_144d9c130(v181);
                            }
                            *(uint32_u *)(v177 - 32) = 0;
                            *(uint64_u *)v180 = 0;
                        continue_b278:
                            v176 = v176 + 1;
                            v177 = v177 + 112;
                        } while (v176 != 16);
                        v171 = v171 + 1808;
                        v175 = v175 + 1808;
                    } while ((uint64_t)v171 != v174);
                    v171 = *(ptr_u *)v170;
                }
                *(uint32_u *)(v169 + 12) = 0;
                if (v171 != NULL) {
                    sub_144d9c130(v171);
                }
                *(uint32_u *)v172 = 0;
                *(uint64_u *)v170 = 0;
            continue_b284:
                v167 = v167 + 1;
            } while (v167 != 16);
            v163 = v163 + 400;
        } while ((uint64_t)v163 != v165);
        v163 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v163 != NULL) {
        sub_144d9c130(v163);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v182 = (void *)a1->f0x8_64;
    v183 = a1->f0x0_32;
    if (v183 != 0) {
        v184 = ((uint64_t)v183 << 4) + ((uint64_t)v183 << 7);
        v185 = 0;
        do {
            v186 = v182 + v185;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v186 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v186 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v186 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v186 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v186 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v186 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v186 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v186 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v186 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v186 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = v186 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = v186 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = v186 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = v186 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = v186 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v185 = v185 + 144;
        } while (v184 != v185);
        v182 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v182 != NULL) {
        sub_144d9c130(v182);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142f00ab0(struct s_142f00ab0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v15;
    void *v2;
    uint64_t v6, v7, v8, v9, v10, v13, v16, v17, v18;
    bool v12;
    struct s_142f00c60_0 *v14;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(uint64_u *)(v2 + v9 + 8);
            if (v10 != 0) {
                sub_142f00ab0(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 112);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    a1->f0x64_32 = 0;
    v13 = a1->f0x68_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v14 = (struct s_142f00c60_0 *)a1->f0x50_64;
    v15 = a1->f0x4c_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 6;
        do {
            sub_142f00c60(v14);
            v14 = (void *)v14 + 64;
            v16 = v16 - 64;
        } while (v16 != 0);
        v14 = (struct s_142f00c60_0 *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v17 = a1->f0x40_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    sub_140cb9ac0(a1);
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_142f00c60(struct s_142f00c60_0 *a1)
{
    struct s_142f00c60_32 *v1;
    void *v2, *v4, *v7, *v9;
    uint32_t v3, v5, v6, v8, v10, v11;
    struct s_142f00c60_33 *v12;
    uint64_t v13, v14, v15, v16;

    v1 = (struct s_142f00c60_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = v1->f0x14_32;
        v4 = v2;
        v5 = v3;
        while (v5 != 0) {
            if (*(uint32_u *)v4 != 0) {
                v6 = v5 - 1;
                *(uint32_u *)v4 = 0;
                v1->f0x14_32 = v6;
                v5 = v6;
            }
            v4 = v4 + 8;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v7 = (void *)v1->f0x8_64;
        v8 = v1->f0x4_32;
        v9 = v7;
        v10 = v8;
        while (v10 != 0) {
            if (*(uint32_u *)v9 != 0) {
                v11 = v10 - 1;
                *(uint32_u *)v9 = 0;
                v1->f0x4_32 = v11;
                v10 = v11;
            }
            v9 = v9 + 8;
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v12 = (struct s_142f00c60_33 *)a1->f0x38_64;
    if (v12 != NULL) {
        v12->f0x14_32 = 0;
        v13 = v12->f0x18_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v12->f0x10_32 = 0;
        v12->f0x18_64 = 0;
        v12->f0x4_32 = 0;
        v14 = v12->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 48);
    }
    a1->f0x2c_32 = 0;
    v15 = a1->f0x30_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x14_32 = 0;
    v16 = a1->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
