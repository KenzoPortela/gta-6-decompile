#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac7340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac7340(uint64_t a1, struct s_142ac7350_0 *a2)
{
    sub_142ac7350(a2); return;
}

void sub_142ac7350(struct s_142ac7350_0 *a1)
{
    uint64_t v1, v4, v5, v24, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58, v61, v64, v67,
        v70, v73, v76, v77, v80, v83, v86, v89, v92, v95, v98, v101, v104, v107, v110, v113, v116, v119,
        v122, v125, v128, v129, v132, v135, v138, v141, v144, v147, v150, v153, v156, v159, v162, v165,
        v168, v171, v174, v177;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v26, *v27, *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47,
        *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v60, *v62, *v63, *v65, *v66, *v68, *v69, *v71,
        *v72, *v74, *v78, *v79, *v81, *v82, *v84, *v85, *v87, *v88, *v90, *v91, *v93, *v94, *v96, *v97,
        *v99, *v100, *v102, *v103, *v105, *v106, *v108, *v109, *v111, *v112, *v114, *v115, *v117, *v118,
        *v120, *v121, *v123, *v124, *v126, *v130, *v131, *v133, *v134, *v136, *v137, *v139, *v140, *v142,
        *v143, *v145, *v146, *v148, *v149, *v151, *v152, *v154, *v155, *v157, *v158, *v160, *v161, *v163,
        *v164, *v166, *v167, *v169, *v170, *v172, *v173, *v175, *v176;
    uint32_t v3, v23, v75, v127;

    sub_14087d240((void *)a1 + 64);
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x30_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 528;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 528;
        } while (v4 != v5);
        v2 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v22 = (void *)a1->f0x28_64;
    v23 = a1->f0x20_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 528;
        v25 = 0;
        do {
            v26 = v22 + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v26 + 36) = 0;
                v27 = v26 + 40;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v26 + 32) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v26 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v26 + 68) = 0;
                v30 = v26 + 72;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v26 + 64) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v26 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v26 + 100) = 0;
                v33 = v26 + 104;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v26 + 96) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v26 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v26 + 132) = 0;
                v36 = v26 + 136;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v26 + 128) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v26 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v26 + 164) = 0;
                v39 = v26 + 168;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v26 + 160) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v26 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v26 + 196) = 0;
                v42 = v26 + 200;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v26 + 192) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v26 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v26 + 228) = 0;
                v45 = v26 + 232;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v26 + 224) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v26 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v26 + 260) = 0;
                v48 = v26 + 264;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v26 + 256) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v26 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(v26 + 292) = 0;
                v51 = v26 + 296;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(v26 + 288) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v26 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(v26 + 324) = 0;
                v54 = v26 + 328;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v26 + 320) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = v26 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(v26 + 356) = 0;
                v57 = v26 + 360;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(v26 + 352) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = v26 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                *(uint32_u *)(v26 + 388) = 0;
                v60 = v26 + 392;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)(v26 + 384) = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = v26 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                *(uint32_u *)(v26 + 420) = 0;
                v63 = v26 + 424;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)(v26 + 416) = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = v26 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                *(uint32_u *)(v26 + 452) = 0;
                v66 = v26 + 456;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)(v26 + 448) = 0;
                *(uint64_u *)v66 = 0;
            }
            v68 = v26 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                *(uint32_u *)(v26 + 484) = 0;
                v69 = v26 + 488;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)(v26 + 480) = 0;
                *(uint64_u *)v69 = 0;
            }
            v71 = v26 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b106;
            *(uint8_t *)v71 = 128;
            *(uint32_u *)(v26 + 516) = 0;
            v72 = v26 + 520;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)(v26 + 512) = 0;
            *(uint64_u *)v72 = 0;
        continue_b106:
            v25 = v25 + 528;
        } while (v24 != v25);
        v22 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v74 = (void *)a1->f0x18_64;
    v75 = a1->f0x10_32;
    if (v75 != 0) {
        v76 = (uint64_t)v75 * 1168;
        v77 = 0;
        do {
            v78 = v74 + v77;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                sub_140f45470(v78 + 64);
                v79 = v78 + 72;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint64_u *)v79 = 0;
            }
            v81 = v78 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                sub_140f45470(v78 + 136);
                v82 = v78 + 144;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint64_u *)v82 = 0;
            }
            v84 = v78 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                sub_140f45470(v78 + 208);
                v85 = v78 + 216;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint64_u *)v85 = 0;
            }
            v87 = v78 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
                sub_140f45470(v78 + 280);
                v88 = v78 + 288;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint64_u *)v88 = 0;
            }
            v90 = v78 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                sub_140f45470(v78 + 352);
                v91 = v78 + 360;
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint64_u *)v91 = 0;
            }
            v93 = v78 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                sub_140f45470(v78 + 424);
                v94 = v78 + 432;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint64_u *)v94 = 0;
            }
            v96 = v78 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                sub_140f45470(v78 + 496);
                v97 = v78 + 504;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(uint64_u *)v97 = 0;
            }
            v99 = v78 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                sub_140f45470(v78 + 568);
                v100 = v78 + 576;
                v101 = *(uint64_u *)v100;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                *(uint64_u *)v100 = 0;
            }
            v102 = v78 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                sub_140f45470(v78 + 640);
                v103 = v78 + 648;
                v104 = *(uint64_u *)v103;
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                *(uint64_u *)v103 = 0;
            }
            v105 = v78 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                sub_140f45470(v78 + 712);
                v106 = v78 + 720;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint64_u *)v106 = 0;
            }
            v108 = v78 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                sub_140f45470(v78 + 784);
                v109 = v78 + 792;
                v110 = *(uint64_u *)v109;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(uint64_u *)v109 = 0;
            }
            v111 = v78 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                sub_140f45470(v78 + 856);
                v112 = v78 + 864;
                v113 = *(uint64_u *)v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
                *(uint64_u *)v112 = 0;
            }
            v114 = v78 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                sub_140f45470(v78 + 928);
                v115 = v78 + 936;
                v116 = *(uint64_u *)v115;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                }
                *(uint64_u *)v115 = 0;
            }
            v117 = v78 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                sub_140f45470(v78 + 1000);
                v118 = v78 + 1008;
                v119 = *(uint64_u *)v118;
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
                *(uint64_u *)v118 = 0;
            }
            v120 = v78 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                sub_140f45470(v78 + 1072);
                v121 = v78 + 1080;
                v122 = *(uint64_u *)v121;
                if (v122 != 0) {
                    sub_144d9c130(v122);
                }
                *(uint64_u *)v121 = 0;
            }
            v123 = v78 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v123)) goto continue_b176;
            *(uint8_t *)v123 = 128;
            sub_140f45470(v78 + 1144);
            v124 = v78 + 1152;
            v125 = *(uint64_u *)v124;
            if (v125 != 0) {
                sub_144d9c130(v125);
            }
            *(uint64_u *)v124 = 0;
        continue_b176:
            v77 = v77 + 1168;
        } while (v76 != v77);
        v74 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v74 != NULL) {
        sub_144d9c130(v74);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v126 = (void *)a1->f0x8_64;
    v127 = a1->f0x0_32;
    if (v127 != 0) {
        v128 = (uint64_t)v127 * 912;
        v129 = 0;
        do {
            v130 = v126 + v129;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
                sub_140248650(v130 + 56);
                v131 = v130 + 64;
                v132 = *(uint64_u *)v131;
                if (v132 != 0) {
                    sub_144d9c130(v132);
                }
                *(uint64_u *)v131 = 0;
            }
            v133 = v130 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
                sub_140248650(v130 + 112);
                v134 = v130 + 120;
                v135 = *(uint64_u *)v134;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
                *(uint64_u *)v134 = 0;
            }
            v136 = v130 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
                sub_140248650(v130 + 168);
                v137 = v130 + 176;
                v138 = *(uint64_u *)v137;
                if (v138 != 0) {
                    sub_144d9c130(v138);
                }
                *(uint64_u *)v137 = 0;
            }
            v139 = v130 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
                sub_140248650(v130 + 224);
                v140 = v130 + 232;
                v141 = *(uint64_u *)v140;
                if (v141 != 0) {
                    sub_144d9c130(v141);
                }
                *(uint64_u *)v140 = 0;
            }
            v142 = v130 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
                sub_140248650(v130 + 280);
                v143 = v130 + 288;
                v144 = *(uint64_u *)v143;
                if (v144 != 0) {
                    sub_144d9c130(v144);
                }
                *(uint64_u *)v143 = 0;
            }
            v145 = v130 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
                sub_140248650(v130 + 336);
                v146 = v130 + 344;
                v147 = *(uint64_u *)v146;
                if (v147 != 0) {
                    sub_144d9c130(v147);
                }
                *(uint64_u *)v146 = 0;
            }
            v148 = v130 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
                sub_140248650(v130 + 392);
                v149 = v130 + 400;
                v150 = *(uint64_u *)v149;
                if (v150 != 0) {
                    sub_144d9c130(v150);
                }
                *(uint64_u *)v149 = 0;
            }
            v151 = v130 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
                sub_140248650(v130 + 448);
                v152 = v130 + 456;
                v153 = *(uint64_u *)v152;
                if (v153 != 0) {
                    sub_144d9c130(v153);
                }
                *(uint64_u *)v152 = 0;
            }
            v154 = v130 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
                sub_140248650(v130 + 504);
                v155 = v130 + 512;
                v156 = *(uint64_u *)v155;
                if (v156 != 0) {
                    sub_144d9c130(v156);
                }
                *(uint64_u *)v155 = 0;
            }
            v157 = v130 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
                sub_140248650(v130 + 560);
                v158 = v130 + 568;
                v159 = *(uint64_u *)v158;
                if (v159 != 0) {
                    sub_144d9c130(v159);
                }
                *(uint64_u *)v158 = 0;
            }
            v160 = v130 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
                sub_140248650(v130 + 616);
                v161 = v130 + 624;
                v162 = *(uint64_u *)v161;
                if (v162 != 0) {
                    sub_144d9c130(v162);
                }
                *(uint64_u *)v161 = 0;
            }
            v163 = v130 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
                sub_140248650(v130 + 672);
                v164 = v130 + 680;
                v165 = *(uint64_u *)v164;
                if (v165 != 0) {
                    sub_144d9c130(v165);
                }
                *(uint64_u *)v164 = 0;
            }
            v166 = v130 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
                sub_140248650(v130 + 728);
                v167 = v130 + 736;
                v168 = *(uint64_u *)v167;
                if (v168 != 0) {
                    sub_144d9c130(v168);
                }
                *(uint64_u *)v167 = 0;
            }
            v169 = v130 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
                sub_140248650(v130 + 784);
                v170 = v130 + 792;
                v171 = *(uint64_u *)v170;
                if (v171 != 0) {
                    sub_144d9c130(v171);
                }
                *(uint64_u *)v170 = 0;
            }
            v172 = v130 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
                sub_140248650(v130 + 840);
                v173 = v130 + 848;
                v174 = *(uint64_u *)v173;
                if (v174 != 0) {
                    sub_144d9c130(v174);
                }
                *(uint64_u *)v173 = 0;
            }
            v175 = v130 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v175)) goto continue_b246;
            *(uint8_t *)v175 = 128;
            sub_140248650(v130 + 896);
            v176 = v130 + 904;
            v177 = *(uint64_u *)v176;
            if (v177 != 0) {
                sub_144d9c130(v177);
            }
            *(uint64_u *)v176 = 0;
        continue_b246:
            v129 = v129 + 912;
        } while (v128 != v129);
        v126 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v126 != NULL) {
        sub_144d9c130(v126);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
