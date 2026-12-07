#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145355c60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140655240.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_145355c60(void *a1, struct s_145355c60_1 *a2, struct s_145355c60_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v28, v67, v69, v71, v74, v77, v82, v85, v88, v93, v99, v102, v105, v109, v113, v116,
        v119, v122;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v80, v81, v91, v92, v96, v97,
        v98, v108, v112;
    uint64_t v20, v22, v23, v25, v27, v29, v46, v50, v68, v70, v72, v73, v75, v76, v78, v79, v83, v84,
        v86, v87, v89, v90, v94, v95, v100, v101, v103, v104, v106, v107, v110, v111, v114, v115, v117,
        v118, v120, v121;
    int32_t v21, v24, v26, v123, v124;
    struct s_145355c60_32 *v30;
    uint8_t local_11b8[224];
    uint8_t local_10d8[4080];

    __chkstk();
    v1 = a5;
    *(uint64_u *)&local_11b8[40] = a4;
    *(ptr_u *)&local_11b8[208] = a1;
    *(ptr_u *)&local_11b8[216] = a1;
    v2 = a2->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a2->f0x4_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a2->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = a3->f0x0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a3->f0x4_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a3->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fcmp_olt32x4(v5, *(uint128_u *)(a1 + 240)) & v_fcmp_olt32x4(v3, *(uint128_u *)(a1 + 112)) & (v_fcmp_olt32x4(v7, *(uint128_u *)(a1 + 368)) & v_fcmp_olt32x4(*(uint128_t *)(a1 + 48), v9));
    v15 = v_fcmp_olt32x4(*(uint128_t *)(a1 + 176), v11);
    v16 = v_fcmp_olt32x4(v5, *(uint128_u *)(a1 + 192)) & v_fcmp_olt32x4(v3, *(uint128_u *)(a1 + 64)) & (v_fcmp_olt32x4(*(uint128_t *)a1, v9) & v_fcmp_olt32x4(v7, *(uint128_u *)(a1 + 320))) & (v_fcmp_olt32x4(*(uint128_t *)(a1 + 256), v13) & v_fcmp_olt32x4(*(uint128_t *)(a1 + 128), v11));
    v17 = v_fcmp_olt32x4(v5, *(uint128_u *)(a1 + 208)) & v_fcmp_olt32x4(v3, *(uint128_u *)(a1 + 80)) & (v_fcmp_olt32x4(v7, *(uint128_u *)(a1 + 336)) & v_fcmp_olt32x4(*(uint128_t *)(a1 + 16), v9)) & (v_fcmp_olt32x4(*(uint128_t *)(a1 + 144), v11) & v_fcmp_olt32x4(*(uint128_t *)(a1 + 272), v13));
    v18 = v_fcmp_olt32x4(v5, *(uint128_u *)(a1 + 224)) & v_fcmp_olt32x4(v3, *(uint128_u *)(a1 + 96)) & (v_fcmp_olt32x4(v7, *(uint128_u *)(a1 + 352)) & v_fcmp_olt32x4(*(uint128_t *)(a1 + 32), v9)) & (v_fcmp_olt32x4(*(uint128_t *)(a1 + 160), v11) & v_fcmp_olt32x4(*(uint128_t *)(a1 + 288), v13));
    v19 = *(uint128_t *)(a1 + 304);
    *(uint128_t *)&local_11b8[144] = v16;
    *(uint128_t *)&local_11b8[160] = v17;
    *(uint128_t *)&local_11b8[176] = v18;
    *(uint128_t *)&local_11b8[192] = v14 & (v15 & v_fcmp_olt32x4(v19, v13));
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(a1 + (v20 << 3) + 384);
        if ((*(uint32_u *)(local_11b8 + (v20 << 2) + 144) & (uint32_t)v23) == 0) goto continue_b2;
        if (((uint8_t)v23 & 1) != 0) {
            v24 = v22;
            v25 = *(uint64_u *)&local_11b8[40];
            v22 = (uint32_t)(v22 + 1);
        } else {
            v24 = v21;
            v25 = (uint64_t)local_10d8;
            v21 = v21 + 1;
        }
        *(uint64_u *)(v25 + ((int64_t)v24 << 3)) = v23;
    continue_b2:
        v20 = v20 + 1;
    } while (v20 != 16);
    if (v21 < 1) {
        v22 = (uint32_t)v22;
    } else {
        v26 = v1 - 16;
        v27 = (uint32_t)(v21 + 2);
        do {
            v28 = v27 - 1;
            v29 = (uint64_t)local_11b8 + ((uint64_t)v28 << 3) + 208;
            v30 = *(ptr_u *)v29;
            sub_145356610(*(uint64_u *)(local_11b8 + ((uint64_t)((uint32_t)v27 - 2) << 3) + 208));
            v31 = a2->f0x0_32;
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = a2->f0x4_32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = a3->f0x0_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = a3->f0x4_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = a2->f0x8_32;
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = a3->f0x8_32;
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = *(uint128_t *)((void *)v30 + 160);
            v44 = *(uint128_t *)((void *)v30 + 288);
            v45 = *(uint128_t *)((void *)v30 + 304);
            v46 = v30->f0x180_64;
            v47 = v_fcmp_olt32x4(v32, *(uint128_u *)((void *)v30 + 96));
            v48 = v_fcmp_olt32x4(v32, *(uint128_u *)((void *)v30 + 64));
            v49 = v_fcmp_olt32x4(v32, *(uint128_u *)((void *)v30 + 80));
            v50 = *(uint64_u *)&local_11b8[40] + ((int64_t)(int32_t)v22 << 3);
            v51 = v_fcmp_olt32x4(*(uint128_t *)v30, v36);
            v52 = v_fcmp_olt32x4(*(uint128_t *)((void *)v30 + 128), v38);
            v53 = *(uint128_t *)((void *)v30 + 32);
            v54 = *(uint128_t *)((void *)v30 + 176);
            *(uint128_t *)&local_11b8[128] = v_fcmp_olt32x4(v32, *(uint128_u *)((void *)v30 + 112));
            v55 = v_fcmp_olt32x4(v34, *(uint128_u *)((void *)v30 + 192));
            *(uint128_t *)&local_11b8[80] = v47;
            v56 = v_fcmp_olt32x4(v34, *(uint128_u *)((void *)v30 + 208));
            v57 = v_fcmp_olt32x4(v34, *(uint128_u *)((void *)v30 + 240));
            *(uint128_t *)&local_11b8[64] = v_fcmp_olt32x4(v34, *(uint128_u *)((void *)v30 + 224));
            v58 = v_fcmp_olt32x4(v40, *(uint128_u *)((void *)v30 + 352));
            *(uint128_t *)&local_11b8[112] = v57;
            v59 = v_fcmp_olt32x4(v40, *(uint128_u *)((void *)v30 + 320));
            *(uint128_t *)&local_11b8[48] = v58;
            v60 = v_fcmp_olt32x4(v40, *(uint128_u *)((void *)v30 + 336));
            v61 = *(uint128_t *)((void *)v30 + 256);
            *(uint128_t *)&local_11b8[96] = v_fcmp_olt32x4(v40, *(uint128_u *)((void *)v30 + 368));
            v62 = *(uint128_t *)((void *)v30 + 16);
            v63 = *(uint128_t *)((void *)v30 + 48);
            v64 = v55 & v48 & v59 & (v52 & v51) & v_fcmp_olt32x4(v61, v42);
            v65 = *(uint128_t *)((void *)v30 + 144);
            v66 = *(uint128_t *)((void *)v30 + 272);
            if (((uint32_t)v64 & (uint32_t)v46) != 0) {
                v67 = (uint32_t)v46 & 1;
                *(uint64_u *)(v67 == 0 ? v29 : v50) = v46;
                v68 = v67;
                v69 = v67 ^ 1;
            } else {
                v68 = 0;
                v69 = 0;
            }
            v70 = v30->f0x188_64;
            if (((uint32_t)(v64 >> 32) & (uint32_t)v70) != 0) {
                if (__builtin_expect(!!(((uint8_t)v70 & 1) == 0), 0)) {
                    v71 = v69;
                    v72 = v29;
                    v69 = v69 + 1;
                } else {
                    v71 = v68;
                    v72 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v72 + ((uint64_t)v71 << 3)) = v70;
            }
            v73 = v30->f0x190_64;
            if (((uint32_t)(v64 >> 64) & (uint32_t)v73) != 0) {
                if (__builtin_expect(!!(((uint8_t)v73 & 1) == 0), 0)) {
                    v74 = v69;
                    v75 = v29;
                    v69 = v69 + 1;
                } else {
                    v74 = v68;
                    v75 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v75 + ((uint64_t)v74 << 3)) = v73;
            }
            v76 = v30->f0x198_64;
            if (((uint32_t)(v64 >> 96) & (uint32_t)v76) != 0) {
                if (__builtin_expect(!!(((uint8_t)v76 & 1) == 0), 0)) {
                    v77 = v69;
                    v78 = v29;
                    v69 = v69 + 1;
                } else {
                    v77 = v68;
                    v78 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v78 + ((uint64_t)v77 << 3)) = v76;
            }
            v79 = v30->f0x1a0_64;
            v80 = v49 & v56 & v60 & (v_fcmp_olt32x4(v62, v36) & v_fcmp_olt32x4(v65, v38)) & v_fcmp_olt32x4(v66, v42);
            if (__builtin_expect(!!(((uint32_t)v80 & (uint32_t)v79) != 0), 0)) {
                v81 = *(uint128_t *)&local_11b8[48];
                if (((uint8_t)v79 & 1) == 0) {
                    v82 = v69;
                    v83 = v29;
                    v69 = v69 + 1;
                } else {
                    v82 = v68;
                    v83 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v83 + ((uint64_t)v82 << 3)) = v79;
            } else {
                v81 = *(uint128_t *)&local_11b8[48];
            }
            v84 = v30->f0x1a8_64;
            if (((uint32_t)(v80 >> 32) & (uint32_t)v84) != 0) {
                if (((uint8_t)v84 & 1) == 0) {
                    v85 = v69;
                    v86 = v29;
                    v69 = v69 + 1;
                } else {
                    v85 = v68;
                    v86 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v86 + ((uint64_t)v85 << 3)) = v84;
            }
            v87 = v30->f0x1b0_64;
            if (((uint32_t)(v80 >> 64) & (uint32_t)v87) != 0) {
                if (((uint8_t)v87 & 1) == 0) {
                    v88 = v69;
                    v89 = v29;
                    v69 = v69 + 1;
                } else {
                    v88 = v68;
                    v89 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v89 + ((uint64_t)v88 << 3)) = v87;
            }
            v90 = v30->f0x1b8_64;
            if (((uint32_t)(v80 >> 96) & (uint32_t)v90) != 0) {
                v91 = *(uint128_t *)&local_11b8[80];
                v92 = *(uint128_t *)&local_11b8[64];
                if (((uint8_t)v90 & 1) == 0) {
                    v93 = v69;
                    v94 = v29;
                    v69 = v69 + 1;
                } else {
                    v93 = v68;
                    v94 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v94 + ((uint64_t)v93 << 3)) = v90;
            } else {
                v92 = *(uint128_t *)&local_11b8[64];
                v91 = *(uint128_t *)&local_11b8[80];
            }
            v95 = v30->f0x1c0_64;
            v96 = v81 & (v92 & v91) & (v_fcmp_olt32x4(v53, v36) & v_fcmp_olt32x4(v43, v38)) & v_fcmp_olt32x4(v44, v42);
            if (__builtin_expect(!!(((uint32_t)v96 & (uint32_t)v95) != 0), 1)) {
                v97 = *(uint128_t *)&local_11b8[112];
                v98 = *(uint128_t *)&local_11b8[96];
                if (__builtin_expect(!!(((uint8_t)v95 & 1) == 0), 1)) {
                    v99 = v69;
                    v100 = v29;
                    v69 = v69 + 1;
                } else {
                    v99 = v68;
                    v100 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v100 + ((uint64_t)v99 << 3)) = v95;
            } else {
                v97 = *(uint128_t *)&local_11b8[112];
                v98 = *(uint128_t *)&local_11b8[96];
            }
            v101 = v30->f0x1c8_64;
            if (((uint32_t)(v96 >> 32) & (uint32_t)v101) != 0) {
                if (((uint8_t)v101 & 1) == 0) {
                    v102 = v69;
                    v103 = v29;
                    v69 = v69 + 1;
                } else {
                    v102 = v68;
                    v103 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v103 + ((uint64_t)v102 << 3)) = v101;
            }
            v104 = v30->f0x1d0_64;
            if (((uint32_t)(v96 >> 64) & (uint32_t)v104) != 0) {
                if (((uint8_t)v104 & 1) == 0) {
                    v105 = v69;
                    v106 = v29;
                    v69 = v69 + 1;
                } else {
                    v105 = v68;
                    v106 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v106 + ((uint64_t)v105 << 3)) = v104;
            }
            v107 = v30->f0x1d8_64;
            if (((uint32_t)(v96 >> 96) & (uint32_t)v107) != 0) {
                v108 = *(uint128_t *)&local_11b8[128];
                if (((uint8_t)v107 & 1) == 0) {
                    v109 = v69;
                    v110 = v29;
                    v69 = v69 + 1;
                } else {
                    v109 = v68;
                    v110 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v110 + ((uint64_t)v109 << 3)) = v107;
            } else {
                v108 = *(uint128_t *)&local_11b8[128];
            }
            v111 = v30->f0x1e0_64;
            v16 = v97 & v108 & v98;
            v112 = v16 & (v_fcmp_olt32x4(v63, v36) & v_fcmp_olt32x4(v54, v38)) & v_fcmp_olt32x4(v45, v42);
            if (((uint32_t)v112 & (uint32_t)v111) != 0) {
                if (__builtin_expect(!!(((uint8_t)v111 & 1) == 0), 0)) {
                    v113 = v69;
                    v114 = v29;
                    v69 = v69 + 1;
                } else {
                    v113 = v68;
                    v114 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v114 + ((uint64_t)v113 << 3)) = v111;
            }
            v115 = v30->f0x1e8_64;
            if (((uint32_t)(v112 >> 32) & (uint32_t)v115) != 0) {
                if (((uint8_t)v115 & 1) == 0) {
                    v116 = v69;
                    v117 = v29;
                    v69 = v69 + 1;
                } else {
                    v116 = v68;
                    v117 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v117 + ((uint64_t)v116 << 3)) = v115;
            }
            v118 = v30->f0x1f0_64;
            if (((uint32_t)(v112 >> 64) & (uint32_t)v118) != 0) {
                if (((uint8_t)v118 & 1) == 0) {
                    v119 = v69;
                    v120 = v29;
                    v69 = v69 + 1;
                } else {
                    v119 = v68;
                    v120 = v50;
                    v68 = (uint32_t)(v68 + 1);
                }
                *(uint64_u *)(v120 + ((uint64_t)v119 << 3)) = v118;
            }
            v121 = v30->f0x1f8_64;
            if (((uint32_t)(v112 >> 96) & (uint32_t)v121) == 0) goto continue_b29;
            if (((uint8_t)v121 & 1) == 0) {
                v122 = v69;
                v50 = v29;
                v69 = v69 + 1;
            } else {
                v122 = v68;
                v68 = (uint32_t)(v68 + 1);
            }
            *(uint64_u *)(v50 + ((uint64_t)v122 << 3)) = v121;
        continue_b29:
            v123 = (uint32_t)v68 + (uint32_t)v22;
            v124 = v69 + v28;
            v22 = (uint32_t)(v123 >= v26 ? v26 : v123);
            v27 = (uint32_t)v124;
        } while (v124 > 2);
    }
    sub_140655240(*(uint64_u *)&local_11b8[40], (uint32_t)v22, __noarg, v16);
    return v22;
}

void sub_145356610(uint64_t a1)
{
    sub_145356620(a1); return;
}

void sub_145356620(uint64_t a1)
{
    prefetch_nta(a1);
    prefetch_nta(a1 + 64);
    prefetch_nta(a1 + 128);
    prefetch_nta(a1 + 192);
    prefetch_nta(a1 + 256);
    prefetch_nta(a1 + 320);
    prefetch_nta(a1 + 384);
    prefetch_nta(a1 + 448);
    return;
}
