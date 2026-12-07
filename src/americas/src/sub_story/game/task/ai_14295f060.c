#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/streaming/streaming_141491980.h"
#include "americas/src/sub_story/game/streaming/streaming_1414919c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_14587cfe0.h"
#include "americas/src/sub_story/game/peds/peds_1458c2510.h"
#include "americas/src/sub_story/game/task/ai_145920940.h"
#include "americas/src/sub_story/game/task/ai_145920950.h"
#include "americas/src/sub_story/game/task/ai_1459209a0.h"
#include "americas/src/sub_story/game/task/ai_1459209d0.h"

void sub_14295f060(uint64_t a1, struct s_14295f070_0 *a2)
{
    sub_14295f070(a2); return;
}

void sub_14295f070(struct s_14295f070_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v14, v25, v45, v65, v82, v93, v115;
    void *v2, *v10, *v13, *v16, *v18, *v19, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v67, *v69, *v70, *v72, *v74, *v76, *v77,
        *v79, *v81, *v84, *v86, *v87, *v88, *v90, *v91, *v92, *v96, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133,
        *v134;
    uint64_t v6, v7, v8, v9, v15, v17, v21, v22, v23, v26, v27, v46, v47, v66, v68, v73, v75, v78, v80,
        v83, v85, v89, v94, v95, v116, v117, v135, v136, v137, v138, v139, v140, v141;
    bool v12;
    uint16_t v20, v71;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x2d0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x2d8_64;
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
    v13 = (void *)a1->f0x2e8_64;
    v14 = a1->f0x2e0_32;
    local_50 = (uint64_t)a1;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 * 400 + (uint64_t)v13;
        do {
            v16 = v13 + 16;
            v17 = 0;
            do {
                v18 = v13 + v17;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b28;
                *(uint8_t *)v18 = 128;
                v19 = v16 + v17 * 24;
                v20 = *(uint16_u *)(v19 + 18);
                if (v20 == 0) goto continue_b28;
                v21 = *(uint64_u *)(v19 + 8);
                v22 = (uint64_t)((uint32_t)v20 << 3) * 5;
                v23 = 0;
                do {
                    sub_14295fa90(v21 + v23);
                    v23 = v23 + 40;
                } while (v22 != v23);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b28:
                v17 = v17 + 1;
            } while (v17 != 16);
            v13 = v13 + 400;
        } while ((uint64_t)v13 != v15);
        v13 = (void *)a1->f0x2e8_64;
    }
    a1->f0x2e4_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x2e0_32 = 0;
    a1->f0x2e8_64 = 0;
    v24 = (void *)a1->f0x2d8_64;
    v25 = a1->f0x2d0_32;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 272;
        v27 = 0;
        do {
            v28 = v24 + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v28 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v28 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v28 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v28 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v28 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v28 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v28 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v28 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v28 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v28 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v28 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v28 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v28 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v28 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v28 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 272;
        } while (v26 != v27);
        v24 = (void *)a1->f0x2d8_64;
    }
    a1->f0x2d4_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x2d0_32 = 0;
    a1->f0x2d8_64 = 0;
    v44 = (void *)a1->f0x2c8_64;
    v45 = a1->f0x2c0_32;
    if (v45 != 0) {
        v46 = (uint64_t)v45 * 912;
        v47 = 0;
        do {
            v48 = v44 + v47;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_14295fe30(v48 + 24);
            }
            v49 = v48 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_14295fe30(v48 + 80);
            }
            v50 = v48 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_14295fe30(v48 + 136);
            }
            v51 = v48 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14295fe30(v48 + 192);
            }
            v52 = v48 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_14295fe30(v48 + 248);
            }
            v53 = v48 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_14295fe30(v48 + 304);
            }
            v54 = v48 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_14295fe30(v48 + 360);
            }
            v55 = v48 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_14295fe30(v48 + 416);
            }
            v56 = v48 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14295fe30(v48 + 472);
            }
            v57 = v48 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_14295fe30(v48 + 528);
            }
            v58 = v48 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_14295fe30(v48 + 584);
            }
            v59 = v48 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_14295fe30(v48 + 640);
            }
            v60 = v48 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_14295fe30(v48 + 696);
            }
            v61 = v48 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_14295fe30(v48 + 752);
            }
            v62 = v48 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_14295fe30(v48 + 808);
            }
            v63 = v48 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_14295fe30(v48 + 864);
            }
            v47 = v47 + 912;
        } while (v46 != v47);
        v44 = (void *)a1->f0x2c8_64;
    }
    a1->f0x2c4_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(v44);
    }
    a1->f0x2c0_32 = 0;
    a1->f0x2c8_64 = 0;
    v64 = (void *)a1->f0x2b8_64;
    v65 = a1->f0x2b0_32;
    if (v65 != 0) {
        v66 = (uint64_t)v65 * 3984 + (uint64_t)v64;
        local_48 = v66;
        do {
            v67 = v64 + 16;
            v68 = 0;
            do {
                v69 = v64 + v68;
                if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b123;
                *(uint8_t *)v69 = 128;
                v70 = v67 + v68 * 248;
                v71 = *(uint16_u *)(v70 + 242);
                if (v71 != 0) {
                    v72 = *(ptr_u *)(v70 + 232);
                    v73 = (uint64_t)v71 * 224;
                    v74 = v72 + 88;
                    v75 = 0;
                    do {
                        v76 = v72 + v75;
                        sub_142695840(*(uint64_u *)(v76 + 208));
                        sub_14295fc20(v74 + v75);
                        v77 = v76 + 96;
                        v78 = *(uint64_u *)v77;
                        if (__builtin_expect(!!(v78 != 0), 0)) {
                            sub_144d9c130(v78);
                        }
                        *(uint64_u *)v77 = 0;
                        v75 = v75 + 224;
                    } while (v73 != v75);
                    if (v72 != NULL) {
                        sub_144d9c130(v72);
                    }
                }
                sub_142695840(*(uint64_u *)(v70 + 216));
                sub_14295fc20(v70 + 96);
                v79 = v70 + 104;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint64_u *)v79 = 0;
            continue_b123:
                v68 = v68 + 1;
            } while (v68 != 16);
            v64 = v64 + 3984;
        } while ((uint64_t)v64 != v66);
        v64 = (void *)a1->f0x2b8_64;
    }
    a1->f0x2b4_32 = 0;
    if (v64 != NULL) {
        sub_144d9c130(v64);
    }
    a1->f0x2b0_32 = 0;
    a1->f0x2b8_64 = 0;
    v81 = (void *)a1->f0x2a8_64;
    v82 = a1->f0x2a0_32;
    if (v82 != 0) {
        v83 = (uint64_t)v82 * 2192 + (uint64_t)v81;
        do {
            v84 = v81 + 16;
            v85 = 0;
            do {
                v86 = v81 + v85;
                if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b213;
                *(uint8_t *)v86 = 128;
                v87 = v84 + ((v85 << 7) + (v85 << 3));
                *(uint32_u *)(v87 + 124) = 0;
                v88 = v87 + 128;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint32_u *)(v87 + 120) = 0;
                *(uint64_u *)v88 = 0;
                v90 = v87 + 72;
                v91 = *(ptr_u *)v90;
                v92 = v87 + 64;
                v93 = *(uint32_u *)v92;
                if (v93 != 0) {
                    v94 = ((uint64_t)v93 << 4) + ((uint64_t)v93 << 7);
                    v95 = 0;
                    do {
                        v96 = v91 + v95;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = v96 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v96 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v96 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v96 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v96 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v96 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v96 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v96 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v96 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = v96 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v96 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = v96 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = v96 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = v96 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = v96 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v95 = v95 + 144;
                    } while (v94 != v95);
                    v91 = *(ptr_u *)v90;
                }
                *(uint32_u *)(v87 + 68) = 0;
                if (v91 != NULL) {
                    sub_144d9c130(v91);
                }
                *(uint32_u *)v92 = 0;
                *(uint64_u *)v90 = 0;
                v112 = v87 + 56;
                v113 = *(ptr_u *)v112;
                v114 = v87 + 48;
                v115 = *(uint32_u *)v114;
                if (v115 != 0) {
                    v116 = ((uint64_t)v115 << 4) + ((uint64_t)v115 << 7);
                    v117 = 0;
                    do {
                        v118 = v113 + v117;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v118 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v118 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v118 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v118 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v118 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v118 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v118 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v118 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v118 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v118 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v118 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v118 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v118 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v118 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = v118 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v117 = v117 + 144;
                    } while (v116 != v117);
                    v113 = *(ptr_u *)v112;
                }
                *(uint32_u *)(v87 + 52) = 0;
                if (v113 != NULL) {
                    sub_144d9c130(v113);
                }
                *(uint32_u *)v114 = 0;
                *(uint64_u *)v112 = 0;
                *(uint32_u *)(v87 + 20) = 0;
                v134 = v87 + 24;
                v135 = *(uint64_u *)v134;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
                *(uint32_u *)(v87 + 16) = 0;
                *(uint64_u *)v134 = 0;
            continue_b213:
                v85 = v85 + 1;
            } while (v85 != 16);
            v81 = v81 + 2192;
        } while ((uint64_t)v81 != v83);
        v81 = (void *)a1->f0x2a8_64;
    }
    a1->f0x2a4_32 = 0;
    if (v81 != NULL) {
        sub_144d9c130(v81);
    }
    a1->f0x2a0_32 = 0;
    a1->f0x2a8_64 = 0;
    sub_14087d240((void *)a1 + 656);
    v136 = a1->f0x298_64;
    if (v136 != 0) {
        sub_144d9c130(v136);
    }
    a1->f0x298_64 = 0;
    sub_14295fac0((void *)a1 + 496);
    sub_140248650((void *)a1 + 480);
    v137 = a1->f0x1e8_64;
    if (v137 != 0) {
        sub_144d9c130(v137);
    }
    a1->f0x1e8_64 = 0;
    sub_140c10c20((void *)a1 + 448);
    v138 = a1->f0x1c8_64;
    if (v138 != 0) {
        sub_144d9c130(v138);
    }
    a1->f0x1c8_64 = 0;
    if (a1->f0x152_16 != 0) {
        v139 = a1->f0x148_64;
        if (v139 != 0) {
            sub_144d9c130(v139);
        }
    }
    if (a1->f0xe2_16 != 0) {
        v140 = a1->f0xd8_64;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
    }
    if (a1->f0x72_16 != 0) {
        v141 = a1->f0x68_64;
        if (v141 != 0) {
            sub_144d9c130(v141); return;
        }
    }
    return;
}

void sub_14295fa90(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14295fe70(a1 + 8); return;
}

void sub_14295fac0(struct s_14295fac0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a1->f0x94_32 = 0;
    v1 = a1->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v3 = a1->f0x78_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v4 = a1->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v5 = a1->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v6 = a1->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v8 = a1->f0x28_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v9 = a1->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14295fc20(struct s_14295fc20_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1936;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142695840(*(uint64_u *)(v5 + 128));
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142695840(*(uint64_u *)(v5 + 248));
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142695840(*(uint64_u *)(v5 + 368));
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142695840(*(uint64_u *)(v5 + 488));
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142695840(*(uint64_u *)(v5 + 608));
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142695840(*(uint64_u *)(v5 + 728));
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142695840(*(uint64_u *)(v5 + 848));
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142695840(*(uint64_u *)(v5 + 968));
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1088));
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1208));
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1328));
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1448));
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1568));
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1688));
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1808));
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142695840(*(uint64_u *)(v5 + 1928));
            }
            v4 = v4 + 1936;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14295fe30(struct s_14295fe30_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = a1->f0x28_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 52); return;
}

void sub_14295fe70(struct s_14295fe70_0 *a1)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        sub_140164010(*(uint64_u *)(v3 + v5 + 8));
        v5 = v5 + 16;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}

struct class_14659e650 *sub_14295fed0(void)
{
    return *(ptr_u *)&g_146950390;
}

void *sub_14295fee0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_14295ff20(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_14295ff50(uint64_t a1, struct s_14295fac0_0 *a2)
{
    sub_14295fac0(a2); return;
}

struct class_14659e650 *sub_14295ff60(void)
{
    return *(ptr_u *)&g_14694ffc0;
}

struct class_14659e650 *sub_14295ff70(void)
{
    return *(ptr_u *)&g_14694fef8;
}

struct class_14659e650 *sub_14295ff80(void)
{
    return *(ptr_u *)&g_14694fe70;
}

struct s_1459209d0_0 *sub_14295ff90(void)
{
    struct s_1459209d0_0 *v1;

    v1 = (struct s_1459209d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        sub_142960020(v1);
    }
    return v1;
}

void sub_14295ffc0(uint64_t a1, struct s_1459209d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142960020(a2); return;
}

void sub_14295ffd0(uint64_t a1, struct s_14295ffd0_1 *a2)
{
    uint64_t v1, v2;

    sub_140248650((void *)a2 + 136);
    v1 = a2->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x90_64 = 0;
    sub_140c10c20((void *)a2 + 104);
    v2 = a2->f0x70_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x70_64 = 0;
    return;
}

struct s_1459209d0_0 *sub_142960020(struct s_1459209d0_0 *a1)
{
    sub_1459209d0(a1);
    sub_145741480((void *)a1 + 120);
    *(uint128_u *)((void *)a1 + 136) = 0;
    return a1;
}

struct class_14659e650 *sub_142960050(void)
{
    return *(ptr_u *)&g_14694fca8;
}

void *sub_142960060(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145741480(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142960090(void)
{
    return *(ptr_u *)&g_14694fbb8;
}

struct s_1458c2520_0 *sub_1429600a0(void)
{
    struct s_1458c2520_0 *v1;

    v1 = (struct s_1458c2520_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458c2520(v1);
    }
    return v1;
}

struct class_14659e650 *sub_1429600d0(void)
{
    return *(ptr_u *)&g_14694fa50;
}

struct s_145920950_0 *sub_1429600e0(void)
{
    struct s_145920950_0 *v1;

    v1 = (struct s_145920950_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145920950(v1);
    }
    return v1;
}

void sub_142960110(uint64_t a1, struct s_145920950_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145920950(a2); return;
    }
    return;
}

void sub_142960120(uint64_t a1, struct s_142960120_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x14a_16 != 0) {
        v1 = a2->f0x140_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0xda_16 != 0) {
        v2 = a2->f0xd0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x6a_16 != 0) {
        v3 = a2->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142960180(void)
{
    return *(ptr_u *)&g_14694f910;
}

struct s_142960190_16 *sub_142960190(void)
{
    struct s_142960190_16 *v1;

    v1 = (struct s_142960190_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459209a0(v1);
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
    }
    return v1;
}

void sub_1429601d0(uint64_t a1, struct s_1429601d0_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459209a0(a2);
        a2->f0x60_64 = 0;
        a2->f0x68_32 = 0;
    }
    return;
}

void sub_142960200(uint64_t a1, struct s_142960200_1 *a2)
{
    uint64_t v1;

    if (a2->f0x6a_16 != 0) {
        v1 = a2->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142960220(void)
{
    return *(ptr_u *)&g_14694f7e8;
}

void *sub_142960230(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587cff0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142960260(void)
{
    return *(ptr_u *)&g_14694f700;
}

struct s_1408e8fc0_0 *sub_142960270(void)
{
    struct s_1408e8fc0_0 *v1;

    v1 = (struct s_1408e8fc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459209a0(v1);
    }
    return v1;
}

void sub_1429602a0(uint64_t a1, struct s_1408e8fc0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459209a0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1429602b0(void)
{
    return *(ptr_u *)&g_14694f448;
}

struct s_1459209d0_0 *sub_1429602c0(void)
{
    struct s_1459209d0_0 *v1;

    v1 = (struct s_1459209d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459209d0(v1);
    }
    return v1;
}

void sub_1429602f0(uint64_t a1, struct s_1459209d0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459209d0(a2); return;
    }
    return;
}

void sub_142960300(uint64_t a1, struct s_142960300_1 *a2)
{
    uint64_t v1;

    sub_140c10c20((void *)a2 + 104);
    v1 = a2->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x70_64 = 0;
    return;
}

struct class_14659e650 *sub_142960330(void)
{
    return *(ptr_u *)&g_14694f090;
}

struct class_14659e650 *sub_142960340(void)
{
    return *(ptr_u *)&g_14694f008;
}

void *sub_142960350(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145920940(v1);
    }
    return v1;
}

void sub_142960380(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145920940(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142960390(void)
{
    return *(ptr_u *)&g_14694ef88;
}

void sub_1429603a0(uint64_t a1, struct s_1429603a0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint64_t)v1 * 40;
    v4 = 0;
    do {
        sub_14295fa90(v2 + v4);
        v4 = v4 + 40;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1429603f0(void)
{
    return *(ptr_u *)&g_14694eec0;
}

void *sub_142960400(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_141491990(v1);
    }
    return v1;
}

void sub_142960430(uint64_t a1, void *a2)
{
    sub_14295fa90(a2); return;
}

struct class_14659e650 *sub_142960440(void)
{
    return *(ptr_u *)&g_14694edd8;
}

struct s_1414919c0_0 *sub_142960450(void)
{
    struct s_1414919c0_0 *v1;

    v1 = (struct s_1414919c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1414919c0(v1);
    }
    return v1;
}

void sub_142960480(uint64_t a1, struct s_1414919c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414919c0(a2); return;
}

void sub_142960490(uint64_t a1, struct s_14295fe70_0 *a2)
{
    sub_14295fe70(a2); return;
}
