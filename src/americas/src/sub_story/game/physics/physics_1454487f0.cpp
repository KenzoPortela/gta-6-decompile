#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454487f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1454491d0.h"
#include "americas/src/sub_story/game/physics/physics_1454c44b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456e5db0.h"

int8_t sub_1454487f0(struct s_1454487f0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v3, *v4, *v19, *v48, *v49, *v59, *v63, *v79, *v83, *v87, *v91, *v100, *v106, *v107,
        *v111, *v116, *v129, *v130, *v134, *v138, *v148;
    uint32_t v5, v6, v9, v16, v22, v25, v28, v29, v42, v44, v50, v66, v69, v72, v78, v82, v86, v90, v95,
        v113, v121, v124, v143, v150;
    uint64_t v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v21, v24, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v43, v46, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62,
        v65, v68, v71, v73, v74, v75, v76, v77, v81, v85, v89, v93, v94, v96, v97, v98, v101, v102, v105,
        v109, v114, v118, v123, v125, v128, v132, v136, v140;
    uint16_t v20, v23, v26, v64, v67, v70, v80, v84, v88, v103, v104, v108, v110, v112, v115, v117, v119,
        v126, v127, v131, v133, v135, v137, v139, v141;
    struct s_1454487f0_32 *v45, *v47;
    struct s_1409f8950_0 *v92;
    struct s_1454487f0_33 *v99;
    struct class_14667bd60 *v120;
    struct s_1454487f0_35 *v122;
    struct class_14667bd60 *v142;
    struct s_1454487f0_37 *v144;
    struct s_1454487f0_39 *v145;
    struct s_1454487f0_40 *v146;
    struct s_1454487f0_41 *v147;
    struct s_1454487f0_42 *v149;
    uint8_t local_c8[12];
    uint8_t local_b8[120];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a2 != NULL) {
        v1 = ((char *)(a2)) + 60;
        v2 = ((char *)(a2)) + 64;
        v3 = ((char *)(a2)) + 48;
    } else {
        v1 = ((char *)((void *)a1)) + 212;
        v2 = ((char *)((void *)a1)) + 280;
        v3 = ((char *)((void *)a1)) + 136;
    }
    v4 = *(ptr_u *)v3;
    v5 = *(uint32_u *)v1 - 1;
    *(uint64_u *)&local_b8[24] = *(uint64_u *)v2;
    v6 = v5 >> 5;
    v7 = (uint64_t)v6 << 2;
    v8 = (uint32_t)(v7 + 19) & 0xfffffff0;
    v9 = v6 << 2;
    __chkstk();
    v10 = (uint64_t)local_c8 - v8;
    if (v9 != 0) {
        if (v9 != 4) {
            memset(((void *)(v10)), 0, v7 + 4);
            v11 = __clobbered_r8;
        } else {
            *(uint64_u *)v10 = 0;
            v11 = v6;
        }
    } else {
        *(uint32_u *)v10 = 0;
        v11 = v6;
    }
    *(ptr_u *)&local_b8[32] = a2;
    if (__clobbered_r10 == 0) {
        v12 = 0;
        v13 = v10;
    } else {
        v14 = ((__clobbered_r10 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v10 - v14;
        v13 = v12;
    }
    *(uint16_u *)v12 = 0;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
    v15 = 1;
    v16 = (v11 & 0xffffffffffff0000) | 1;
    do {
        v17 = (uint32_t)(v15 - 1);
        v18 = v12 + (v17 << 1);
        v19 = ((char *)(v4)) + ((uint32_t)*(uint16_u *)v18 << 4);
        v20 = *(uint16_u *)(((char *)(v19)) + 10);
        if (v20 != 0xffff) {
            v21 = v10 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
            v22 = *(uint32_u *)v21;
            if (!((v22 >> ((uint32_t)v20 & 0x1f)) & 1)) {
                *(uint32_u *)v21 = v22 | ((uint32_t)1 << ((uint8_t)v20 & 0x1f));
                *(uint16_u *)v18 = v20;
                v16 = v16 + 1;
                v17 = v15;
            }
        }
        v23 = *(uint16_u *)(((char *)(v19)) + 12);
        if (v23 != 0xffff) {
            v24 = v10 + ((uint64_t)((uint32_t)v23 >> 5) << 2);
            v25 = *(uint32_u *)v24;
            if (!((v25 >> ((uint32_t)v23 & 0x1f)) & 1)) {
                *(uint32_u *)v24 = v25 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                *(uint16_u *)(v12 + ((uint64_t)(uint32_t)v17 << 1)) = v23;
                v16 = v16 + 1;
                v17 = (uint32_t)v17 + 1;
            }
        }
        v26 = *(uint16_u *)(((char *)(v19)) + 14);
        if (v26 == 0xffff) {
            v15 = v17;
            continue;
        }
        v27 = v10 + ((uint64_t)((uint32_t)v26 >> 5) << 2);
        v28 = *(uint32_u *)v27;
        if ((v28 >> ((uint32_t)v26 & 0x1f)) & 1) {
            v15 = v17;
        } else {
            *(uint32_u *)v27 = v28 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
            *(uint16_u *)(v12 + ((uint64_t)(uint32_t)v17 << 1)) = v26;
            v15 = (uint32_t)v17 + 1;
            v16 = v16 + 1;
        }
    } while ((uint32_t)v15 != 0);
    v29 = (uint16_t)v16;
    if ((uint32_t)__clobbered_r10 <= v29) {
        return (uint32_t)__clobbered_r10 > v29;
    }
    v30 = ((__clobbered_r10 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v31 = v13 - v30;
    *(uint64_u *)&local_b8[56] = v31;
    __chkstk();
    v32 = v31 - v30;
    v33 = __clobbered_r10 << 3;
    v34 = (v33 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v35 = v32 - v34;
    v36 = v35 + v33;
    v37 = v35;
    do {
        *(uint16_u *)v37 = 0xffff;
        *(uint32_u *)(v37 + 4) = 0xffffffff;
        v37 = v37 + 8;
    } while (v37 != v36);
    *(uint64_u *)&local_b8[40] = __clobbered_r10;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    do {
        if ((*(uint32_u *)(v10 + ((uint64_t)((uint32_t)v38 >> 5) << 2)) >> ((uint32_t)v38 & 0x1f)) & 1) {
            v41 = (uint16_t)v39;
            v42 = v39;
            v43 = *(uint64_u *)&local_b8[56];
            v39 = (uint32_t)v39 + 1;
        } else {
            v41 = (uint64_t)(uint16_t)v40 | 0x100000000;
            v42 = v40;
            v43 = v32;
            v40 = (uint32_t)(v40 + 1);
        }
        v44 = *(uint64_u *)&local_b8[40];
        *(uint64_u *)(v35 + (v38 << 3)) = v41;
        *(uint16_u *)(v43 + ((uint64_t)v42 << 1)) = v38;
        v38 = v38 + 1;
    } while (v44 > (uint16_t)v38);
    if ((uint32_t)v39 == 0 || (uint32_t)v40 == 0) {
        return v44 > v29;
    }
    v45 = (struct s_1454487f0_32 *)a1->f0xf8_64;
    *(uint64_u *)&local_b8[112] = v32;
    *(uint64_u *)&local_b8[96] = v40;
    *(uint64_u *)&local_b8[72] = v39;
    if (v45 == NULL) {
        v46 = sub_144f97130(72);
        *(uint64_u *)&local_b8[104] = v46;
        if (v46 != 0) {
            sub_1409f9350(((struct s_14017e820_0 *)(*(uint64_u *)&local_b8[104])), a1);
        }
        v47 = ((struct s_14017e820_0 *)(*(ptr_u *)&local_b8[104]));
        a1->f0xf8_64 = (uint64_t)v47;
        sub_1409f8f60(v47, a1->f0xd0_32);
        sub_1409f8ff0(v47, a1->f0xd0_32);
        v48 = (void *)a1->f0xb0_64;
        sub_1456e5db0(v48, ((char *)(v48)) + (int64_t)(int32_t)a1->f0xd0_32 * 6, ((void *)(v47->f0x8_64)));
        v49 = (void *)a1->f0x78_64;
        sub_1456e5db0(v49, ((char *)(v49)) + (int64_t)(int32_t)a1->f0xd0_32 * 6, ((void *)(v47->f0x18_64)));
        v45 = (struct s_1454487f0_32 *)a1->f0xf8_64;
        v32 = *(uint64_u *)&local_b8[112];
    } else {
        v45->f0x30_32 = v45->f0x30_32 + 1;
        *(uint64_u *)&local_b8[104] = 0;
    }
    v50 = v45->f0x4_32;
    *(ptr_u *)&local_b8[88] = a1;
    if (v50 == 0) {
        *(uint64_u *)&local_b8[64] = 0;
        v51 = 0;
        v52 = v35;
    } else {
        v53 = (((uint64_t)v50 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v54 = v35 - v53;
        *(uint64_u *)&local_b8[64] = v54;
        __chkstk();
        v51 = v54 - v53;
        v52 = v51;
    }
    *(uint64_u *)&local_b8[80] = v51;
    v55 = (uint64_t)((v50 - 1) >> 5) << 2;
    v56 = v55 + 4;
    v57 = (uint32_t)(v55 + 19) & 0xfffffff0;
    __chkstk();
    v58 = v52 - v57;
    *(uint64_u *)&local_b8[16] = v56;
    memset(((void *)(v58)), 0, v56);
    v59 = *(ptr_u *)&local_b8[64];
    v60 = (uint64_t)*(uint32_u *)&local_b8[72] << 1;
    v61 = 0;
    v62 = 0;
    do {
        v63 = ((char *)(v4)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_b8[56] + v61) << 4);
        v64 = *(uint16_u *)(((char *)(v63)) + 4);
        v65 = v58 + ((uint64_t)((uint32_t)v64 >> 5) << 2);
        v66 = *(uint32_u *)v65;
        if (!((v66 >> ((uint32_t)v64 & 0x1f)) & 1)) {
            if (v59 != NULL) {
                *(uint32_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v62 << 2)) = v64;
            }
            *(uint32_u *)v65 = v66 | ((uint32_t)1 << ((uint8_t)v64 & 0x1f));
            v62 = (uint32_t)v62 + 1;
        }
        v67 = *(uint16_u *)(((char *)(v63)) + 6);
        v68 = v58 + ((uint64_t)((uint32_t)v67 >> 5) << 2);
        v69 = *(uint32_u *)v68;
        if (!((v69 >> ((uint32_t)v67 & 0x1f)) & 1)) {
            if (v59 != NULL) {
                *(uint32_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v62 << 2)) = v67;
            }
            *(uint32_u *)v68 = v69 | ((uint32_t)1 << ((uint8_t)v67 & 0x1f));
            v62 = (uint32_t)v62 + 1;
        }
        v70 = *(uint16_u *)(((char *)(v63)) + 8);
        v71 = v58 + ((uint64_t)((uint32_t)v70 >> 5) << 2);
        v72 = *(uint32_u *)v71;
        if ((v72 >> ((uint32_t)v70 & 0x1f)) & 1) goto continue_b41;
        if (v59 != NULL) {
            *(uint32_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v62 << 2)) = v70;
        }
        *(uint32_u *)v71 = v72 | ((uint32_t)1 << ((uint8_t)v70 & 0x1f));
        v62 = (uint32_t)v62 + 1;
    continue_b41:
        v61 = v61 + 2;
    } while (v60 != v61);
    v73 = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_b8[48] = v62;
    v74 = (uint32_t)(v73 + 15) & 0xfffffff0;
    __chkstk();
    v75 = v58 - v74;
    memset(((void *)(v75)), 0, v73);
    v76 = (uint64_t)*(uint32_u *)&local_b8[96] << 1;
    v77 = 0;
    v78 = 0;
    do {
        v79 = ((char *)(v4)) + ((uint32_t)*(uint16_u *)(v32 + v77) << 4);
        v80 = *(uint16_u *)(((char *)(v79)) + 4);
        v81 = v75 + ((uint64_t)((uint32_t)v80 >> 5) << 2);
        v82 = *(uint32_u *)v81;
        if (!((v82 >> ((uint32_t)v80 & 0x1f)) & 1)) {
            v83 = *(ptr_u *)&local_b8[80];
            if (v83 != NULL) {
                *(uint32_u *)(((char *)(v83)) + ((uint64_t)v78 << 2)) = v80;
            }
            v32 = *(uint64_u *)&local_b8[112];
            *(uint32_u *)v81 = v82 | ((uint32_t)1 << ((uint8_t)v80 & 0x1f));
            v78 = v78 + 1;
        }
        v84 = *(uint16_u *)(((char *)(v79)) + 6);
        v85 = v75 + ((uint64_t)((uint32_t)v84 >> 5) << 2);
        v86 = *(uint32_u *)v85;
        if (!((v86 >> ((uint32_t)v84 & 0x1f)) & 1)) {
            v87 = *(ptr_u *)&local_b8[80];
            if (v87 != NULL) {
                *(uint32_u *)(((char *)(v87)) + ((uint64_t)v78 << 2)) = v84;
            }
            v32 = *(uint64_u *)&local_b8[112];
            *(uint32_u *)v85 = v86 | ((uint32_t)1 << ((uint8_t)v84 & 0x1f));
            v78 = v78 + 1;
        }
        v88 = *(uint16_u *)(((char *)(v79)) + 8);
        v89 = v75 + ((uint64_t)((uint32_t)v88 >> 5) << 2);
        v90 = *(uint32_u *)v89;
        if ((v90 >> ((uint32_t)v88 & 0x1f)) & 1) goto continue_b55;
        v91 = *(ptr_u *)&local_b8[80];
        if (v91 != NULL) {
            *(uint32_u *)(((char *)(v91)) + ((uint64_t)v78 << 2)) = v88;
        }
        *(uint32_u *)v89 = v90 | ((uint32_t)1 << ((uint8_t)v88 & 0x1f));
        v78 = v78 + 1;
    continue_b55:
        v77 = v77 + 2;
    } while (v76 != v77);
    v92 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_b8[32]));
    if (v92 == NULL) {
        *(uint128_u *)(v75 - 24) = 0;
        v93 = v75 - 64;
    } else {
        v94 = ((uint64_t)(sub_1409f8950(v92)));
        *(ptr_u *)(v75 - 16) = v92;
        *(uint64_u *)(v75 - 24) = v94;
        v93 = v75 - 64;
    }
    v95 = *(uint64_u *)&local_b8[48];
    v96 = v78;
    v97 = *(uint64_u *)&local_b8[72];
    v98 = *(uint64_u *)&local_b8[96];
    *(uint64_u *)(v93 + 56) = 0;
    *(uint32_u *)(v93 + 32) = 0;
    v99 = (struct s_1454487f0_33 *)sub_1454c44b0(v97, v98, v95, v96, 0, __unset(stack_30), __unset(stack_38), 0);
    v99->f0xe2_16 = 0xffff;
    v99->f0xe0_16 = *(uint16_u *)(*(uint64_u *)&local_b8[88] + 208);
    v99->f0x3c_32 = v95;
    v100 = (void *)v99->f0x30_64;
    *(ptr_u *)&local_b8[112] = ((char *)((void *)v99)) + 16;
    ((void * (*)(FD_ANYARGS))memcpy)(v100, *(uint64_u *)&local_b8[64], (uint64_t)v95 << 2,   &v101);
    v102 = (v101 & 0xffffffffffff0000) | 1;
    for (;;) {
        v103 = v102 - 1;
        v104 = *(uint16_u *)(*(uint64_u *)&local_b8[56] + ((uint64_t)v103 << 1));
        v105 = v99->f0x40_64 + ((uint32_t)v103 << 4);
        v106 = *(ptr_u *)&local_b8[24];
        *(uint128_u *)v105 = *(uint128_u *)(((char *)(v4)) + ((uint32_t)v104 << 4));
        *(uint8_t *)(v99->f0x50_64 + v103) = *(uint8_t *)(((char *)(v106)) + v104);
        v107 = (void *)(v105 + 10);
        v108 = *(uint16_u *)v107;
        if (v108 != 0xffff) {
            v109 = v35 + ((uint64_t)v108 << 3);
            if (*(uint32_u *)(v109 + 4) != 0) {
                v110 = 0xffff;
            } else {
                v110 = *(uint16_u *)v109;
            }
            *(uint16_u *)v107 = v110;
        }
        v111 = (void *)(v105 + 12);
        v112 = *(uint16_u *)v111;
        v113 = *(uint64_u *)&local_b8[72];
        if (v112 != 0xffff) {
            v114 = v35 + ((uint64_t)v112 << 3);
            if (*(uint32_u *)(v114 + 4) != 0) {
                v115 = 0xffff;
            } else {
                v115 = *(uint16_u *)v114;
            }
            *(uint16_u *)v111 = v115;
        }
        v116 = (void *)(v105 + 14);
        v117 = *(uint16_u *)v116;
        if (v117 == 0xffff) goto continue_b80;
        v118 = v35 + ((uint64_t)v117 << 3);
        if (*(uint32_u *)(v118 + 4) != 0) {
            v119 = 0xffff;
        } else {
            v119 = *(uint16_u *)v118;
        }
        *(uint16_u *)v116 = v119;
    continue_b80:
        if (v113 > (uint16_t)v102) {
            v102 = (uint32_t)v102 + 1;
        } else {
            break;
        }
    }
    v120 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v120 != NULL) {
        v121 = v99->f0x4c_32;
        v122 = ((struct s_1454487f0_35 *)(*(ptr_u *)&local_b8[88]));
        *(uint64_u *)local_b8 = v99->f0x40_64;
        *(uint32_u *)&local_b8[8] = v121;
        ((struct class_14667bd60 *)(v120))->ctor(*(uint32_u *)(v122->f0xf8_64 + 4), ((struct s_140004ce0_1 *)(local_b8)));
    }
    v99->f0x68_64 = (uint64_t)v120;
    v99->f0x9c_32 = v78;
    ((void * (*)(FD_ANYARGS))memcpy)(v99->f0x90_64, *(uint64_u *)&local_b8[80], v96 << 2,   &v123);
    v124 = *(uint64_u *)&local_b8[96];
    v125 = (v123 & 0xffffffffffff0000) | 1;
    for (;;) {
        v126 = v125 - 1;
        v127 = *(uint16_u *)(v32 + ((uint64_t)v126 << 1));
        v128 = v99->f0xa0_64 + ((uint32_t)v126 << 4);
        v129 = *(ptr_u *)&local_b8[24];
        *(uint128_u *)v128 = *(uint128_u *)(((char *)(v4)) + ((uint32_t)v127 << 4));
        *(uint8_t *)(v99->f0xb0_64 + v126) = *(uint8_t *)(((char *)(v129)) + v127);
        v130 = (void *)(v128 + 10);
        v131 = *(uint16_u *)v130;
        if (v131 != 0xffff) {
            v132 = v35 + ((uint64_t)v131 << 3);
            if (*(uint32_u *)(v132 + 4) != 1) {
                v133 = 0xffff;
            } else {
                v133 = *(uint16_u *)v132;
            }
            *(uint16_u *)v130 = v133;
        }
        v134 = (void *)(v128 + 12);
        v135 = *(uint16_u *)v134;
        if (v135 != 0xffff) {
            v136 = v35 + ((uint64_t)v135 << 3);
            if (*(uint32_u *)(v136 + 4) != 1) {
                v137 = 0xffff;
            } else {
                v137 = *(uint16_u *)v136;
            }
            *(uint16_u *)v134 = v137;
        }
        v138 = (void *)(v128 + 14);
        v139 = *(uint16_u *)v138;
        if (v139 == 0xffff) goto continue_b96;
        v140 = v35 + ((uint64_t)v139 << 3);
        if (*(uint32_u *)(v140 + 4) != 1) {
            v141 = 0xffff;
        } else {
            v141 = *(uint16_u *)v140;
        }
        *(uint16_u *)v138 = v141;
    continue_b96:
        if (v124 > (uint16_t)v125) {
            v125 = (uint32_t)v125 + 1;
        } else {
            break;
        }
    }
    v142 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v142 != NULL) {
        v143 = v99->f0xac_32;
        v144 = ((struct s_1454487f0_37 *)(*(ptr_u *)&local_b8[88]));
        *(uint64_u *)local_b8 = v99->f0xa0_64;
        *(uint32_u *)&local_b8[8] = v143;
        ((struct class_14667bd60 *)(v142))->ctor(*(uint32_u *)(v144->f0xf8_64 + 4), ((struct s_140004ce0_1 *)(local_b8)));
    }
    v145 = ((struct s_1454487f0_39 *)(*(ptr_u *)&local_b8[32]));
    v146 = ((struct class_14667b160 *)(*(ptr_u *)&local_b8[88]));
    v147 = ((struct s_1454487f0_41 *)(*(ptr_u *)&local_b8[104]));
    v99->f0xc8_64 = (uint64_t)v142;
    if (v145 != NULL) {
        v145->f0x50_64 = (uint64_t)v99;
    }
    v148 = ((char *)((void *)v99)) + 112;
    if (v147 != NULL) {
        v147->f0x20_64 = (uint64_t)v99;
    }
    v149 = (struct s_1454487f0_42 *)v146->f0xf8_64;
    v150 = v149->f0x14_32;
    *(uint64_u *)local_c8 = v149->f0x18_64;
    *(uint32_u *)&local_c8[8] = v150;
    sub_1454491d0(v99, local_c8, v146);
    sub_1454487f0(v146, ((void *)(*(uint64_u *)&local_b8[112])));
    sub_1454487f0(v146, v148);
    return (uint32_t)*(uint64_u *)&local_b8[40] > v29;
}
