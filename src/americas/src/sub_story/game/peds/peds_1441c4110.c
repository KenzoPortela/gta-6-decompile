#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441c4110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441c4110(uint64_t a1, struct s_1441c4120_0 *a2)
{
    sub_1441c4120(a2); return;
}

void sub_1441c4120(struct s_1441c4120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v14, v15, v16, v20, v24, v34, v88, v95, v148, v168;
    void *v2, *v8, *v13, *v19, *v23, *v26, *v28, *v29, *v31, *v33, *v37, *v38, *v40, *v41, *v43, *v44,
        *v46, *v47, *v49, *v50, *v52, *v53, *v55, *v56, *v58, *v59, *v61, *v62, *v64, *v65, *v67, *v68,
        *v70, *v71, *v73, *v74, *v76, *v77, *v79, *v80, *v82, *v83, *v87, *v91, *v92, *v94, *v98, *v99,
        *v101, *v102, *v104, *v105, *v107, *v108, *v110, *v111, *v113, *v114, *v116, *v117, *v119, *v120,
        *v122, *v123, *v125, *v126, *v128, *v129, *v131, *v132, *v134, *v135, *v137, *v138, *v140, *v141,
        *v143, *v144, *v147, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161,
        *v162, *v163, *v164, *v165, *v166, *v167, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178,
        *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186;
    uint64_t v6, v11, v17, v22, v25, v27, v30, v32, v35, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66, v69, v72, v75, v78, v81, v84, v85, v86, v89, v90, v93, v96, v97, v100, v103, v106, v109,
        v112, v115, v118, v121, v124, v127, v130, v133, v136, v139, v142, v145, v146, v149, v150, v169,
        v170;
    struct s_1441c4120_32 *v7;
    bool v10, v21;
    struct s_1441c4120_33 *v18;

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
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v6 = (v9 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1441c4120_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
    }
    v12 = a1->f0x10_32;
    v13 = (void *)a1->f0x18_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v17 != (uint64_t)(v12 & 0xfffffff) * 272) {
        v18 = v13 + (v17 + 16);
        do {
            v19 = (void *)v18->f0x8_64;
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1, v17);
            }
            if (v15 == v14) {
                v20 = v14;
                goto continue_b37;
            }
            v20 = v15 + 1;
            for (;;) {
                v21 = v20 == v14;
                if (v20 >= v14) {
                    if (v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b37;
                v20 = v20 + 1;
            }
            v20 = v14;
        continue_b37:
            v17 = (v20 & 0xf) << 4;
            v22 = v17 + ((uint64_t)(v20 >> 4) * 272 + (uint64_t)v13);
            v18 = (struct s_1441c4120_33 *)(v22 + 16);
            v15 = v20;
        } while (v22 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64);
    }
    v23 = (void *)a1->f0x88_64;
    v24 = a1->f0x80_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 656 + (uint64_t)v23;
        v26 = v23 + 48;
        do {
            v27 = 0;
            v28 = v26;
            do {
                v29 = v23 + v27;
                if (sub_overflow_s8(0, *(uint8_t *)v29)) goto continue_b47;
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v28 - 4) = 0;
                v30 = *(uint64_u *)v28;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v28 - 8) = 0;
                *(uint64_u *)v28 = 0;
                *(uint32_u *)(v28 - 20) = 0;
                v31 = v28 - 16;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(v28 - 24) = 0;
                *(uint64_u *)v31 = 0;
            continue_b47:
                v27 = v27 + 1;
                v28 = v28 + 40;
            } while (v27 != 16);
            v23 = v23 + 656;
            v26 = v26 + 656;
        } while ((uint64_t)v23 != v25);
        v23 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v33 = (void *)a1->f0x78_64;
    v34 = a1->f0x70_32;
    if (v34 != 0) {
        v35 = (uint64_t)v34 * 400;
        v36 = 0;
        do {
            v37 = v33 + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(v37 + 28) = 0;
                v38 = v37 + 32;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v37 + 24) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = v37 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(v37 + 52) = 0;
                v41 = v37 + 56;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v37 + 48) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = v37 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v37 + 76) = 0;
                v44 = v37 + 80;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v37 + 72) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v37 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v37 + 100) = 0;
                v47 = v37 + 104;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v37 + 96) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v37 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(v37 + 124) = 0;
                v50 = v37 + 128;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v37 + 120) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = v37 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v37 + 148) = 0;
                v53 = v37 + 152;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v37 + 144) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = v37 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint32_u *)(v37 + 172) = 0;
                v56 = v37 + 176;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(v37 + 168) = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v37 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                *(uint32_u *)(v37 + 196) = 0;
                v59 = v37 + 200;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)(v37 + 192) = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v37 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                *(uint32_u *)(v37 + 220) = 0;
                v62 = v37 + 224;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)(v37 + 216) = 0;
                *(uint64_u *)v62 = 0;
            }
            v64 = v37 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                *(uint32_u *)(v37 + 244) = 0;
                v65 = v37 + 248;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(v37 + 240) = 0;
                *(uint64_u *)v65 = 0;
            }
            v67 = v37 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint32_u *)(v37 + 268) = 0;
                v68 = v37 + 272;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(v37 + 264) = 0;
                *(uint64_u *)v68 = 0;
            }
            v70 = v37 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint32_u *)(v37 + 292) = 0;
                v71 = v37 + 296;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v37 + 288) = 0;
                *(uint64_u *)v71 = 0;
            }
            v73 = v37 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint32_u *)(v37 + 316) = 0;
                v74 = v37 + 320;
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)(v37 + 312) = 0;
                *(uint64_u *)v74 = 0;
            }
            v76 = v37 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                *(uint32_u *)(v37 + 340) = 0;
                v77 = v37 + 344;
                v78 = *(uint64_u *)v77;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                *(uint32_u *)(v37 + 336) = 0;
                *(uint64_u *)v77 = 0;
            }
            v79 = v37 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                *(uint32_u *)(v37 + 364) = 0;
                v80 = v37 + 368;
                v81 = *(uint64_u *)v80;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)(v37 + 360) = 0;
                *(uint64_u *)v80 = 0;
            }
            v82 = v37 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v82)) goto continue_b118;
            *(uint8_t *)v82 = 128;
            *(uint32_u *)(v37 + 388) = 0;
            v83 = v37 + 392;
            v84 = *(uint64_u *)v83;
            if (v84 != 0) {
                sub_144d9c130(v84);
            }
            *(uint32_u *)(v37 + 384) = 0;
            *(uint64_u *)v83 = 0;
        continue_b118:
            v36 = v36 + 400;
        } while (v35 != v36);
        v33 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(v33);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v85 = a1->f0x68_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v86 = a1->f0x58_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v87 = (void *)a1->f0x48_64;
    v88 = a1->f0x44_32;
    if (v88 != 0) {
        v89 = ((uint64_t)v88 << 3) + ((uint64_t)v88 << 4);
        v90 = 0;
        do {
            v91 = v87 + v90;
            *(uint32_u *)(v91 + 4) = 0;
            v92 = v91 + 8;
            v93 = *(uint64_u *)v92;
            if (v93 != 0) {
                sub_144d9c130(v93);
            }
            *(uint32_u *)v91 = 0;
            *(uint64_u *)v92 = 0;
            v90 = v90 + 24;
        } while (v89 != v90);
        v87 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v87 != NULL) {
        sub_144d9c130(v87);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v94 = (void *)a1->f0x38_64;
    v95 = a1->f0x30_32;
    if (v95 != 0) {
        v96 = (uint64_t)v95 * 400;
        v97 = 0;
        do {
            v98 = v94 + v97;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                *(uint32_u *)(v98 + 28) = 0;
                v99 = v98 + 32;
                v100 = *(uint64_u *)v99;
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                *(uint32_u *)(v98 + 24) = 0;
                *(uint64_u *)v99 = 0;
            }
            v101 = v98 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
                *(uint32_u *)(v98 + 52) = 0;
                v102 = v98 + 56;
                v103 = *(uint64_u *)v102;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                *(uint32_u *)(v98 + 48) = 0;
                *(uint64_u *)v102 = 0;
            }
            v104 = v98 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                *(uint32_u *)(v98 + 76) = 0;
                v105 = v98 + 80;
                v106 = *(uint64_u *)v105;
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
                *(uint32_u *)(v98 + 72) = 0;
                *(uint64_u *)v105 = 0;
            }
            v107 = v98 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
                *(uint32_u *)(v98 + 100) = 0;
                v108 = v98 + 104;
                v109 = *(uint64_u *)v108;
                if (v109 != 0) {
                    sub_144d9c130(v109);
                }
                *(uint32_u *)(v98 + 96) = 0;
                *(uint64_u *)v108 = 0;
            }
            v110 = v98 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                *(uint32_u *)(v98 + 124) = 0;
                v111 = v98 + 128;
                v112 = *(uint64_u *)v111;
                if (v112 != 0) {
                    sub_144d9c130(v112);
                }
                *(uint32_u *)(v98 + 120) = 0;
                *(uint64_u *)v111 = 0;
            }
            v113 = v98 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                *(uint32_u *)(v98 + 148) = 0;
                v114 = v98 + 152;
                v115 = *(uint64_u *)v114;
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                *(uint32_u *)(v98 + 144) = 0;
                *(uint64_u *)v114 = 0;
            }
            v116 = v98 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                *(uint32_u *)(v98 + 172) = 0;
                v117 = v98 + 176;
                v118 = *(uint64_u *)v117;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                *(uint32_u *)(v98 + 168) = 0;
                *(uint64_u *)v117 = 0;
            }
            v119 = v98 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                *(uint32_u *)(v98 + 196) = 0;
                v120 = v98 + 200;
                v121 = *(uint64_u *)v120;
                if (v121 != 0) {
                    sub_144d9c130(v121);
                }
                *(uint32_u *)(v98 + 192) = 0;
                *(uint64_u *)v120 = 0;
            }
            v122 = v98 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                *(uint32_u *)(v98 + 220) = 0;
                v123 = v98 + 224;
                v124 = *(uint64_u *)v123;
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
                *(uint32_u *)(v98 + 216) = 0;
                *(uint64_u *)v123 = 0;
            }
            v125 = v98 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                *(uint32_u *)(v98 + 244) = 0;
                v126 = v98 + 248;
                v127 = *(uint64_u *)v126;
                if (v127 != 0) {
                    sub_144d9c130(v127);
                }
                *(uint32_u *)(v98 + 240) = 0;
                *(uint64_u *)v126 = 0;
            }
            v128 = v98 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
                *(uint32_u *)(v98 + 268) = 0;
                v129 = v98 + 272;
                v130 = *(uint64_u *)v129;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                *(uint32_u *)(v98 + 264) = 0;
                *(uint64_u *)v129 = 0;
            }
            v131 = v98 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
                *(uint32_u *)(v98 + 292) = 0;
                v132 = v98 + 296;
                v133 = *(uint64_u *)v132;
                if (v133 != 0) {
                    sub_144d9c130(v133);
                }
                *(uint32_u *)(v98 + 288) = 0;
                *(uint64_u *)v132 = 0;
            }
            v134 = v98 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                *(uint32_u *)(v98 + 316) = 0;
                v135 = v98 + 320;
                v136 = *(uint64_u *)v135;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
                *(uint32_u *)(v98 + 312) = 0;
                *(uint64_u *)v135 = 0;
            }
            v137 = v98 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
                *(uint32_u *)(v98 + 340) = 0;
                v138 = v98 + 344;
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
                *(uint32_u *)(v98 + 336) = 0;
                *(uint64_u *)v138 = 0;
            }
            v140 = v98 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                *(uint32_u *)(v98 + 364) = 0;
                v141 = v98 + 368;
                v142 = *(uint64_u *)v141;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(uint32_u *)(v98 + 360) = 0;
                *(uint64_u *)v141 = 0;
            }
            v143 = v98 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v143)) goto continue_b200;
            *(uint8_t *)v143 = 128;
            *(uint32_u *)(v98 + 388) = 0;
            v144 = v98 + 392;
            v145 = *(uint64_u *)v144;
            if (v145 != 0) {
                sub_144d9c130(v145);
            }
            *(uint32_u *)(v98 + 384) = 0;
            *(uint64_u *)v144 = 0;
        continue_b200:
            v97 = v97 + 400;
        } while (v96 != v97);
        v94 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v94 != NULL) {
        sub_144d9c130(v94);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_140c10c20((void *)a1 + 32);
    v146 = a1->f0x28_64;
    if (v146 != 0) {
        sub_144d9c130(v146);
    }
    a1->f0x28_64 = 0;
    v147 = (void *)a1->f0x18_64;
    v148 = a1->f0x10_32;
    if (v148 != 0) {
        v149 = (uint64_t)v148 * 272;
        v150 = 0;
        do {
            v151 = v147 + v150;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v151 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v151 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v151 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v151 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v151 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v151 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v151 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v151 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v151 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v151 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v151 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v151 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v151 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v151 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v151 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v150 = v150 + 272;
        } while (v149 != v150);
        v147 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v147 != NULL) {
        sub_144d9c130(v147);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v167 = (void *)a1->f0x8_64;
    v168 = a1->f0x0_32;
    if (v168 != 0) {
        v169 = (uint64_t)v168 * 272;
        v170 = 0;
        do {
            v171 = v167 + v170;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v171 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v171 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v171 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v171 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v171 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v171 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v171 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v171 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v171 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v171 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v171 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v171 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v171 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v171 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v171 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v170 = v170 + 272;
        } while (v169 != v170);
        v167 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v167 != NULL) {
        sub_144d9c130(v167);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
