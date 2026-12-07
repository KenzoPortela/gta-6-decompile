#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cba10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428cba10(void)
{
    struct s_1428cba10_32 *v1;
    void *v2, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28,
        *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52,
        *v54, *v58, *v60, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v78, *v80, *v82, *v84, *v86,
        *v88, *v90, *v94, *v96, *v98, *v100, *v102, *v104, *v106, *v108, *v110, *v112, *v114, *v116, *v118,
        *v120, *v122, *v124;
    uint32_t v3, v55, v91;
    uint64_t v4, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85, v87, v89, v92, v93,
        v95, v97, v99, v101, v103, v105, v107, v109, v111, v113, v115, v117, v119, v121, v123, v125;

    v1 = *(ptr_u *)&g_149e58218;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e58218 = 0;
        return;
    }
    v2 = (void *)v1->f0x48_64;
    v3 = v1->f0x40_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint32_u *)(v6 + 28) = 0;
                v7 = v6 + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 24) = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint32_u *)(v6 + 52) = 0;
                v10 = v6 + 56;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v6 + 48) = 0;
                *(uint64_u *)v10 = 0;
            }
            v12 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint32_u *)(v6 + 76) = 0;
                v13 = v6 + 80;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v6 + 72) = 0;
                *(uint64_u *)v13 = 0;
            }
            v15 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint32_u *)(v6 + 100) = 0;
                v16 = v6 + 104;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v6 + 96) = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint32_u *)(v6 + 124) = 0;
                v19 = v6 + 128;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(v6 + 120) = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                *(uint32_u *)(v6 + 148) = 0;
                v22 = v6 + 152;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(v6 + 144) = 0;
                *(uint64_u *)v22 = 0;
            }
            v24 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                *(uint32_u *)(v6 + 172) = 0;
                v25 = v6 + 176;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(v6 + 168) = 0;
                *(uint64_u *)v25 = 0;
            }
            v27 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(v6 + 196) = 0;
                v28 = v6 + 200;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v6 + 192) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(v6 + 220) = 0;
                v31 = v6 + 224;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(v6 + 216) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(v6 + 244) = 0;
                v34 = v6 + 248;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(v6 + 240) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(v6 + 268) = 0;
                v37 = v6 + 272;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(v6 + 264) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(v6 + 292) = 0;
                v40 = v6 + 296;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v6 + 288) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(v6 + 316) = 0;
                v43 = v6 + 320;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v6 + 312) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(v6 + 340) = 0;
                v46 = v6 + 344;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v6 + 336) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(v6 + 364) = 0;
                v49 = v6 + 368;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(v6 + 360) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = v6 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b67;
            *(uint8_t *)v51 = 128;
            *(uint32_u *)(v6 + 388) = 0;
            v52 = v6 + 392;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)(v6 + 384) = 0;
            *(uint64_u *)v52 = 0;
        continue_b67:
            v5 = v5 + 400;
        } while (v4 != v5);
        v2 = (void *)v1->f0x48_64;
    }
    v1->f0x44_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v54 = (void *)v1->f0x38_64;
    v55 = v1->f0x30_32;
    if (v55 != 0) {
        v56 = (uint64_t)v55 * 1808;
        v57 = 0;
        do {
            v58 = v54 + v57;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                v59 = *(uint64_u *)(v58 + 120);
                if (v59 != 0) {
                    ((fn_t)v59)(((uint64_t)v58 + 39) & 0xfffffffffffffff0);
                }
            }
            v60 = v58 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                v61 = *(uint64_u *)(v58 + 232);
                if (v61 != 0) {
                    ((fn_t)v61)(((uint64_t)v58 + 151) & 0xfffffffffffffff0);
                }
            }
            v62 = v58 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                v63 = *(uint64_u *)(v58 + 344);
                if (v63 != 0) {
                    ((fn_t)v63)(((uint64_t)v58 + 263) & 0xfffffffffffffff0);
                }
            }
            v64 = v58 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                v65 = *(uint64_u *)(v58 + 456);
                if (v65 != 0) {
                    ((fn_t)v65)(((uint64_t)v58 + 375) & 0xfffffffffffffff0);
                }
            }
            v66 = v58 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                v67 = *(uint64_u *)(v58 + 568);
                if (v67 != 0) {
                    ((fn_t)v67)(((uint64_t)v58 + 487) & 0xfffffffffffffff0);
                }
            }
            v68 = v58 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                v69 = *(uint64_u *)(v58 + 680);
                if (v69 != 0) {
                    ((fn_t)v69)(((uint64_t)v58 + 599) & 0xfffffffffffffff0);
                }
            }
            v70 = v58 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                v71 = *(uint64_u *)(v58 + 792);
                if (v71 != 0) {
                    ((fn_t)v71)(((uint64_t)v58 + 711) & 0xfffffffffffffff0);
                }
            }
            v72 = v58 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                v73 = *(uint64_u *)(v58 + 904);
                if (v73 != 0) {
                    ((fn_t)v73)(((uint64_t)v58 + 823) & 0xfffffffffffffff0);
                }
            }
            v74 = v58 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                v75 = *(uint64_u *)(v58 + 1016);
                if (v75 != 0) {
                    ((fn_t)v75)(((uint64_t)v58 + 935) & 0xfffffffffffffff0);
                }
            }
            v76 = v58 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                v77 = *(uint64_u *)(v58 + 1128);
                if (v77 != 0) {
                    ((fn_t)v77)(((uint64_t)v58 + 1047) & 0xfffffffffffffff0);
                }
            }
            v78 = v58 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                v79 = *(uint64_u *)(v58 + 1240);
                if (v79 != 0) {
                    ((fn_t)v79)(((uint64_t)v58 + 1159) & 0xfffffffffffffff0);
                }
            }
            v80 = v58 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                v81 = *(uint64_u *)(v58 + 1352);
                if (v81 != 0) {
                    ((fn_t)v81)(((uint64_t)v58 + 1271) & 0xfffffffffffffff0);
                }
            }
            v82 = v58 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                v83 = *(uint64_u *)(v58 + 1464);
                if (v83 != 0) {
                    ((fn_t)v83)(((uint64_t)v58 + 1383) & 0xfffffffffffffff0);
                }
            }
            v84 = v58 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                v85 = *(uint64_u *)(v58 + 1576);
                if (v85 != 0) {
                    ((fn_t)v85)(((uint64_t)v58 + 1495) & 0xfffffffffffffff0);
                }
            }
            v86 = v58 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
                v87 = *(uint64_u *)(v58 + 1688);
                if (v87 != 0) {
                    ((fn_t)v87)(((uint64_t)v58 + 1607) & 0xfffffffffffffff0);
                }
            }
            v88 = v58 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v88)) goto continue_b121;
            *(uint8_t *)v88 = 128;
            v89 = *(uint64_u *)(v58 + 1800);
            if (v89 != 0) {
                ((fn_t)v89)(((uint64_t)v58 + 1719) & 0xfffffffffffffff0);
            }
        continue_b121:
            v57 = v57 + 1808;
        } while (v56 != v57);
        v54 = (void *)v1->f0x38_64;
    }
    v1->f0x34_32 = 0;
    if (v54 != NULL) {
        sub_144d9c130(v54);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v90 = (void *)v1->f0x28_64;
    v91 = v1->f0x20_32;
    if (v91 != 0) {
        v92 = (uint64_t)v91 * 1808;
        v93 = 0;
        do {
            v94 = v90 + v93;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
                v95 = *(uint64_u *)(v94 + 120);
                if (v95 != 0) {
                    ((fn_t)v95)(((uint64_t)v94 + 39) & 0xfffffffffffffff0);
                }
            }
            v96 = v94 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                v97 = *(uint64_u *)(v94 + 232);
                if (v97 != 0) {
                    ((fn_t)v97)(((uint64_t)v94 + 151) & 0xfffffffffffffff0);
                }
            }
            v98 = v94 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                v99 = *(uint64_u *)(v94 + 344);
                if (v99 != 0) {
                    ((fn_t)v99)(((uint64_t)v94 + 263) & 0xfffffffffffffff0);
                }
            }
            v100 = v94 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
                v101 = *(uint64_u *)(v94 + 456);
                if (v101 != 0) {
                    ((fn_t)v101)(((uint64_t)v94 + 375) & 0xfffffffffffffff0);
                }
            }
            v102 = v94 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                v103 = *(uint64_u *)(v94 + 568);
                if (v103 != 0) {
                    ((fn_t)v103)(((uint64_t)v94 + 487) & 0xfffffffffffffff0);
                }
            }
            v104 = v94 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                v105 = *(uint64_u *)(v94 + 680);
                if (v105 != 0) {
                    ((fn_t)v105)(((uint64_t)v94 + 599) & 0xfffffffffffffff0);
                }
            }
            v106 = v94 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
                v107 = *(uint64_u *)(v94 + 792);
                if (v107 != 0) {
                    ((fn_t)v107)(((uint64_t)v94 + 711) & 0xfffffffffffffff0);
                }
            }
            v108 = v94 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                v109 = *(uint64_u *)(v94 + 904);
                if (v109 != 0) {
                    ((fn_t)v109)(((uint64_t)v94 + 823) & 0xfffffffffffffff0);
                }
            }
            v110 = v94 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                v111 = *(uint64_u *)(v94 + 1016);
                if (v111 != 0) {
                    ((fn_t)v111)(((uint64_t)v94 + 935) & 0xfffffffffffffff0);
                }
            }
            v112 = v94 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
                v113 = *(uint64_u *)(v94 + 1128);
                if (v113 != 0) {
                    ((fn_t)v113)(((uint64_t)v94 + 1047) & 0xfffffffffffffff0);
                }
            }
            v114 = v94 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                v115 = *(uint64_u *)(v94 + 1240);
                if (v115 != 0) {
                    ((fn_t)v115)(((uint64_t)v94 + 1159) & 0xfffffffffffffff0);
                }
            }
            v116 = v94 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                v117 = *(uint64_u *)(v94 + 1352);
                if (v117 != 0) {
                    ((fn_t)v117)(((uint64_t)v94 + 1271) & 0xfffffffffffffff0);
                }
            }
            v118 = v94 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
                v119 = *(uint64_u *)(v94 + 1464);
                if (v119 != 0) {
                    ((fn_t)v119)(((uint64_t)v94 + 1383) & 0xfffffffffffffff0);
                }
            }
            v120 = v94 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                v121 = *(uint64_u *)(v94 + 1576);
                if (v121 != 0) {
                    ((fn_t)v121)(((uint64_t)v94 + 1495) & 0xfffffffffffffff0);
                }
            }
            v122 = v94 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                v123 = *(uint64_u *)(v94 + 1688);
                if (v123 != 0) {
                    ((fn_t)v123)(((uint64_t)v94 + 1607) & 0xfffffffffffffff0);
                }
            }
            v124 = v94 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v124)) goto continue_b175;
            *(uint8_t *)v124 = 128;
            v125 = *(uint64_u *)(v94 + 1800);
            if (v125 != 0) {
                ((fn_t)v125)(((uint64_t)v94 + 1719) & 0xfffffffffffffff0);
            }
        continue_b175:
            v93 = v93 + 1808;
        } while (v92 != v93);
        v90 = (void *)v1->f0x28_64;
    }
    v1->f0x24_32 = 0;
    if (v90 != NULL) {
        sub_144d9c130(v90);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    *(uint64_u *)&g_149e58218 = 0;
    return;
}
