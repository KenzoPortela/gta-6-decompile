#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bed0f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2b0.h"
#include "americas/src/sub_story/game/animation/animation_141c7e5c0.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/network/network_141de8c00.h"
#include "americas/src/sub_story/game/script/script_1433f5b10.h"
#include "americas/src/sub_story/game/script/script_1433f5bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bedc40.h"

void sub_145bed0f0(void)
{
    sub_145bed100(); return;
}

void sub_145bed100(void)
{
    uint32_t v1, v3, v7, v8, v30, v33, v34, v36, v57, v59, v63, v64, v86, v89, v90, v92, v114, v134;
    uint8_t v2, v58;
    uint64_t v4, v5, v10, v11, v37, v38, v60, v61, v66, v67, v93, v94, v115, v116;
    uint16_t v6, v62;
    void *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v35, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v65, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v83, *v91, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v117, *v118, *v119, *v120,
        *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132;
    struct class_1465eaa20 *v28;
    struct s_145bed100_32 *v29;
    struct s_145bed100_33 *v31;
    struct s_145bed100_37 *v32;
    struct class_1465eaa20 *v84;
    struct s_145bed100_34 *v85;
    struct s_145bed100_35 *v87;
    struct s_145bed100_38 *v88;
    struct s_145bed100_36 *v133;
    uint8_t local_168[30];
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[40];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[88];

    sub_140173450(local_b0, 0x13187d06);
    sub_140173500(local_b0, 0.0f);
    sub_140173510(local_b0, 0.0f);
    sub_140173520(local_b0, 4);
    sub_140173570(local_b0, 0);
    sub_140d5ce30(local_b0, 0xd8036daa);
    sub_140a2c340(local_b0, 0xb277b257);
    v1 = 0;
    v2 = 1;
    for (;;) {
        local_c8 = 0;
        sub_140173850(&local_140, 0x275822c4, &local_c8);
        local_d8 = 0;
        sub_141de8c00(&local_134, v1);
        sub_141c7e5c0(&local_148, local_134, &local_d8);
        sub_141c7e730(local_130, local_b0, &local_148, 0x405767fb, &local_140, 0);
        sub_141c7e2b0(local_168, local_130);
        v3 = *(uint32_u *)&g_14875f10c;
        v4 = (uint64_t)v3 << 5;
        *(uint32_u *)&g_14875f10c = v3 + 1;
        sub_1414e6bc0((void *)&g_14875f110 + v4, local_168);
        v5 = *(uint64_u *)&local_168[16];
        *(uint64_u *)&local_168[16] = 0;
        v6 = *(uint16_u *)&local_168[28];
        v7 = *(uint32_u *)&local_168[24];
        *(uint64_u *)(g_14875f120 + v4) = v5;
        v8 = *(uint32_u *)local_168;
        *(uint32_u *)(g_14875f128 + v4) = v7;
        v9 = *(ptr_u *)&local_168[8];
        *(uint16_u *)(g_14875f12c + v4) = v6;
        if (v8 != 0) {
            v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
            v11 = 0;
            do {
                v12 = v9 + v11;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v12 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v12 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v12 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v12 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v12 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v12 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v12 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v12 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v12 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v12 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v12 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v12 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v12 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v12 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v12 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v11 = v11 + 80;
            } while (v10 != v11);
            v9 = *(ptr_u *)&local_168[8];
        }
        *(uint32_u *)&local_168[4] = 0;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v28 = *(ptr_u *)&local_130[32];
        *(uint32_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0;
        if (v28 != NULL) {
            v28->vt->vf0(v28, 1);
        }
        v29 = *(ptr_u *)&local_130[24];
        if (v29 != NULL) {
            v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
            if (v30 == 1) {
                VCALL(v29, 0)(v29, 1);
            }
        }
        v31 = *(ptr_u *)&local_130[16];
        if (v31 != NULL) {
            v32 = (struct s_145bed100_37 *)v31->f0x18_64;
            v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
            if (v32 != NULL) {
                v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v32, 0)(v32, 1);
                }
            }
        }
        v35 = *(ptr_u *)&local_130[8];
        v36 = *(uint32_u *)local_130;
        if (v36 != 0) {
            v37 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
            v38 = 0;
            do {
                v39 = v35 + v38;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v39 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v39 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v39 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v39 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v39 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v39 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v39 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v39 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v39 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v39 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v39 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v39 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v39 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v39 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v39 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v38 = v38 + 80;
            } while (v37 != v38);
            v35 = *(ptr_u *)&local_130[8];
        }
        *(uint32_u *)&local_130[4] = 0;
        if (v35 != NULL) {
            sub_144d9c130(v35);
        }
        v55 = (void *)local_148;
        if (v55 != NULL) {
            VCALL(v55, 0)(v55, 1);
        }
        v56 = (void *)local_140;
        if (v56 != NULL) {
            VCALL(v56, 0)(v56, 1);
        }
        if ((v2 & 1) != 0) {
            v1 = 1;
            v2 = 0;
        } else {
            break;
        }
    }
    sub_140d5ce30(local_b0, 0xd8036daa);
    sub_140a2c340(local_b0, 0xe07f9912);
    v57 = 0;
    v58 = 1;
    for (;;) {
        local_e8 = u128(0x3f80000000000000, 0x0);
        sub_145bedc40(&local_140, &local_e8);
        local_f8 = u128(0x3f80000000000000, 0x0);
        sub_141de8c00(&local_138, v57);
        sub_1401736a0(&local_148, local_138, &local_f8);
        sub_1401737a0(local_130, local_b0, &local_148, 0x405767fb, &local_140, 0);
        sub_141c7e2a0(local_168, local_130, 1);
        v59 = *(uint32_u *)&g_14875f154;
        v60 = (uint64_t)v59 << 5;
        *(uint32_u *)&g_14875f154 = v59 + 1;
        sub_1414e6bc0((void *)&g_14875f158 + v60, local_168);
        v61 = *(uint64_u *)&local_168[16];
        *(uint64_u *)&local_168[16] = 0;
        v62 = *(uint16_u *)&local_168[28];
        v63 = *(uint32_u *)&local_168[24];
        *(uint64_u *)(g_14875f168 + v60) = v61;
        v64 = *(uint32_u *)local_168;
        *(uint32_u *)(g_14875f170 + v60) = v63;
        v65 = *(ptr_u *)&local_168[8];
        *(uint16_u *)(g_14875f174 + v60) = v62;
        if (v64 != 0) {
            v66 = ((uint64_t)v64 << 4) + ((uint64_t)v64 << 6);
            v67 = 0;
            do {
                v68 = v65 + v67;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v68 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v68 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v68 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v68 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v68 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v68 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v68 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v68 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v68 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v68 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v68 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v68 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v68 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v68 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v68 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v67 = v67 + 80;
            } while (v66 != v67);
            v65 = *(ptr_u *)&local_168[8];
        }
        *(uint32_u *)&local_168[4] = 0;
        if (v65 != NULL) {
            sub_144d9c130(v65);
        }
        v84 = *(ptr_u *)&local_130[32];
        *(uint32_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0;
        if (v84 != NULL) {
            v84->vt->vf0(v84, 1);
        }
        v85 = *(ptr_u *)&local_130[24];
        if (v85 != NULL) {
            v86 = atomic_add32((uint64_t)&v85->f0x10_32, 0xffffffff);
            if (v86 == 1) {
                VCALL(v85, 0)(v85, 1);
            }
        }
        v87 = *(ptr_u *)&local_130[16];
        if (v87 != NULL) {
            v88 = (struct s_145bed100_38 *)v87->f0x18_64;
            v89 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
            if (v89 == 1) {
                VCALL(v87, 0)(v87, 1);
            }
            if (v88 != NULL) {
                v90 = atomic_add32((uint64_t)&v88->f0x10_32, 0xffffffff);
                if (v90 == 1) {
                    VCALL(v88, 0)(v88, 1);
                }
            }
        }
        v91 = *(ptr_u *)&local_130[8];
        v92 = *(uint32_u *)local_130;
        if (v92 != 0) {
            v93 = ((uint64_t)v92 << 4) + ((uint64_t)v92 << 6);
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
                v94 = v94 + 80;
            } while (v93 != v94);
            v91 = *(ptr_u *)&local_130[8];
        }
        *(uint32_u *)&local_130[4] = 0;
        if (v91 != NULL) {
            sub_144d9c130(v91);
        }
        v111 = (void *)local_148;
        if (v111 != NULL) {
            VCALL(v111, 0)(v111, 1);
        }
        v112 = (void *)local_140;
        if (v112 != NULL) {
            VCALL(v112, 0)(v112, 1);
        }
        if ((v58 & 1) != 0) {
            v57 = 1;
            v58 = 0;
        } else {
            break;
        }
    }
    v113 = *(ptr_u *)&local_b0[80];
    v114 = *(uint32_u *)&local_b0[72];
    if (v114 != 0) {
        v115 = ((uint64_t)v114 << 4) + ((uint64_t)v114 << 6);
        v116 = 0;
        do {
            v117 = v113 + v116;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v117 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v117 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v117 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v117 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v117 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v117 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v117 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v117 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v117 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v117 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v117 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v117 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v117 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v117 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v117 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v116 = v116 + 80;
        } while (v115 != v116);
        v113 = *(ptr_u *)&local_b0[80];
    }
    *(uint32_u *)&local_b0[76] = 0;
    if (v113 != NULL) {
        sub_144d9c130(v113);
    }
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    v133 = *(ptr_u *)local_b0;
    if (v133 != NULL) {
        v134 = atomic_add32((uint64_t)&v133->f0x10_32, 0xffffffff);
        if (v134 == 1) {
            VCALL(v133, 0)(v133, 1);
        }
    }
    return;
}
