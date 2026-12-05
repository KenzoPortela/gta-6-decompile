#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140007340.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14010e990.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025e870.h"
#include "unsorted/14025ea20.h"
#include "unsorted/140283d50.h"
#include "unsorted/140283e20.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1406aef90.h"
#include "unsorted/140773170.h"
#include "unsorted/140773210.h"
#include "unsorted/14087f030.h"
#include "unsorted/140a34ba0.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d07760.h"
#include "unsorted/141336750.h"
#include "unsorted/1414d7930.h"
#include "unsorted/141ae95f0.h"
#include "unsorted/141f69bc0.h"
#include "unsorted/1420fec00.h"
#include "unsorted/144596970.h"
#include "unsorted/14503d800.h"
#include "unsorted/14511e760.h"
#include "unsorted/145159970.h"
#include "unsorted/1451f78a0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1453d60a0.h"
#include "unsorted/1453d60d0.h"
#include "unsorted/1453d6190.h"
#include "unsorted/1456d5d80.h"
#include "unsorted/1457f2cb0.h"
#include "unsorted/145f1a2d0.h"
#include "unsorted/145f1a4c0.h"
#include "unsorted/145f1a550.h"

void sub_1407d4d30(struct s_1407d4d30_0 *a1, void *a2)
{
    struct s_1407d4d30_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v8;
    uint8_t v6, v7;
    struct class_146636560 *v9;
    struct s_1407d4d30_33 *v10;
    uint32_t local_2c;

    v1 = (struct s_1407d4d30_32 *)a1->f0x418_64;
    v2 = (struct s_1407d4d30_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if (__builtin_expect(!!((int32_t)(v2->f0x50_32 - v3) < 2), 0)) {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = *(ptr_u *)(a1->f0x38_64 + 56);
    v9 = (struct class_146636560 *)VCALL(v8, 10)(v8, 56, 0);
    ((struct class_146636560 *)(v9))->ctor();
    sub_1407d5100(v9, a1, a2);
    if (a1->f0x3b8_32 == 0) {
        v10 = (struct s_1407d4d30_33 *)a1->f0x38_64;
        local_2c = ((uint32_t)v7 << 8) | v6;
        sub_1407d4e40(((struct class_146636690 *)(v10)), &local_2c, ((struct class_146568df0 *)(v9)));
    }
    sub_140d07710(((struct class_146568df0 *)(v9)));
    return;
}

struct class_146636560 *class_146636560::ctor()
{
    this->vt = ((struct class_146636560_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->f0x20_64 = 0;
    this->vt = ((struct class_146636560_vtbl *)((void *)&g_146636560));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

void sub_1407d4e40(struct s_1407d4e40_0 *a1, void *a2, struct s_1407d50f0_0 *a3)
{
    struct s_1407d4e40_0 *v1;
    void *v2;
    uint32_t v3;
    struct s_140d07710_0 *v4;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (__builtin_expect(!!((int32_t)a1->f0xe4_32 > 1), 0)) {
        v1 = NULL;
    } else {
        sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 328)));
        v1 = a1;
    }
    v2 = ((char *)((void *)a1)) + 368;
    *(uint32_u *)local_40 = 0;
    *(ptr_u *)&local_40[8] = a3;
    if (a3 != NULL) {
        sub_1407d50f0(a3);
    }
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)&local_30[8] = local_40;
    v3 = *(uint32_u *)a2;
    sub_1407d4f00(v2, v2, ((struct s_1407d4f00_2 *)(local_30)), (v3 >> 8) ^ v3);
    if (*(uint32_u *)local_40 == 0) {
        v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[8]));
        if (v4 != NULL) {
            sub_140d07710(v4);
        }
    }
    if (v1 != NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 328)));
    }
    return;
}

__regs_t sub_1407d4f00(void *a1, void *a2, struct s_1407d4f00_2 *a3, uint64_t a4)
{
    uint128_t xmm0;
    struct s_1407d4f00_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v14, v18;
    void *v7, *v8, *v13, *v15, *v16, *v19, *v21, *v26, *v27, *v29;
    struct s_1407d4f00_33 *v10, *v23;
    uint32_t v11, v17, v20, v28;
    struct s_1407d50f0_0 *v12, *v24, *v31;
    struct s_1407d50f0_0 *v22;
    struct s_140d07710_0 *v25;
    struct s_1407d50f0_0 *v30;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 8;
        ((void (*)(FD_ANYARGS))sub_1407d78c0)(a1, a2, v2,   &xmm0);
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
    } else {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 * 5 > (v4 << 2) + 4) {
            v5 = (v4 + 1) << 1;
            ((void (*)(FD_ANYARGS))sub_1407d78c0)(a1, a2, v5,   &xmm0);
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
        }
    }
    v6 = a4 & v4;
    v1->f0x0_64 = v3 + 1;
    v7 = ((char *)((void *)v1)) + (v6 << 5);
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v9 == -2), 0)) {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)a3->f0x0_64;
        v10 = (struct s_1407d4f00_33 *)a3->f0x8_64;
        v11 = v10->f0x0_32;
        *(uint32_u *)(((char *)(v7)) + 32) = v11;
        v12 = (struct s_1407d50f0_0 *)v10->f0x8_64;
        *(ptr_u *)(((char *)(v7)) + 40) = v12;
        if (__builtin_expect(!!(v11 == 0 && v12 != NULL), 0)) {
            return __tailcall(sub_1407d50f0(v12));
        }
    } else {
        v13 = ((char *)((void *)v1)) + 16;
        v14 = v6;
        do {
            v14 = (v14 + 1) & v4;
            v15 = ((char *)(v13)) + (v14 << 5);
        } while (*(uint64_u *)v15 != -2);
        v16 = ((char *)(v7)) + 24;
        v17 = *(uint32_u *)v16;
        v18 = (uint32_t)v4 & ((v17 >> 8) ^ v17);
        if (__builtin_expect(!!(v18 == v6), 0)) {
            *(uint64_u *)v15 = v9;
            *(uint32_u *)(((char *)(v15)) + 8) = v17;
            v19 = ((char *)(v7)) + 32;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)(((char *)(v15)) + 16) = v20;
            v21 = ((char *)(v7)) + 40;
            v22 = ((struct class_146568df0 *)(*(ptr_u *)v21));
            *(ptr_u *)(((char *)(v15)) + 24) = v22;
            if (__builtin_expect(!!(v20 == 0 && v22 != NULL), 1)) {
                sub_1407d50f0(v22);
            }
            *(uint32_u *)v16 = *(uint32_u *)a3->f0x0_64;
            v23 = (struct s_1407d4f00_33 *)a3->f0x8_64;
            if (v23->f0x0_32 == 0) {
                v24 = (struct s_1407d50f0_0 *)v23->f0x8_64;
                if (v24 != NULL) {
                    sub_1407d50f0(v24);
                }
            }
            if (*(uint32_u *)v19 != 0) goto L_b16;
            v25 = ((struct class_146568df0 *)(*(ptr_u *)v21));
        } else {
            do {
                v26 = ((char *)(v13)) + (v18 << 5);
                v18 = *(uint64_u *)v26;
            } while (v18 != v6);
            *(uint64_u *)v15 = v9;
            *(uint32_u *)(((char *)(v15)) + 8) = v17;
            v27 = ((char *)(v7)) + 32;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)(((char *)(v15)) + 16) = v28;
            v29 = ((char *)(v7)) + 40;
            v30 = ((struct class_146568df0 *)(*(ptr_u *)v29));
            *(ptr_u *)(((char *)(v15)) + 24) = v30;
            if (__builtin_expect(!!(v28 == 0 && v30 != NULL), 1)) {
                sub_1407d50f0(v30);
            }
            *(uint64_u *)v26 = v14;
            *(uint32_u *)v16 = *(uint32_u *)a3->f0x0_64;
            v23 = (struct s_1407d4f00_33 *)a3->f0x8_64;
            if (v23->f0x0_32 == 0) {
                v31 = (struct s_1407d50f0_0 *)v23->f0x8_64;
                if (v31 != NULL) {
                    sub_1407d50f0(v31);
                }
            }
            if (*(uint32_u *)v27 != 0) {
                v14 = 0xffffffffffffffff;
                goto L_b16;
            }
            v25 = ((struct class_146568df0 *)(*(ptr_u *)v29));
            v14 = 0xffffffffffffffff;
        }
        if (__builtin_expect(!!(v25 != NULL), 0)) {
            ((void (*)(FD_ANYARGS))sub_140d07710)(v25,   &xmm0);
        }
    L_b16:
        *(uint32_u *)(((char *)(v7)) + 32) = v23->f0x0_32;
        v10 = (struct s_1407d4f00_33 *)v23->f0x8_64;
        *(ptr_u *)(((char *)(v7)) + 40) = v10;
        *(uint64_u *)v8 = v14;
    }
    return __regs(  (uint64_t)v10,   xmm0);
}

void sub_1407d50f0(struct s_1407d50f0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}

void sub_1407d5100(struct class_146636560 *a1, struct s_1407d5100_1 *a2, void *a3)
{
    struct s_1407d5100_32 *v1, *v2;
    int32_t v3, v9, v13;
    uint32_t v4, v5, v8, v14, v15, v17, v20, v21, v22, v23, v25, v26, v28, v37, v40, v42, v43, v46, v47,
        v48, v49, v52, v62, v63, v65, v67, v68, v69, v72, v73, v74, v80, v82, v83, v84, v87, v88, v90,
        v104, v105;
    uint64_t v6, v16, v19, v24, v27, v34, v35, v45, v50, v54, v55, v57, v58, v61, v64, v71, v81, v85,
        v86, v116, v123, v129, v134, v140, v145;
    uint128_t v7;
    void *v10, *v29, *v30, *v31, *v36, *v38, *v41, *v53, *v56, *v59, *v60, *v66, *v70, *v75, *v76, *v77,
        *v78, *v79, *v92, *v94, *v96, *v98, *v106, *v111, *v115, *v117, *v118, *v124, *v130, *v133, *v135,
        *v138, *v139, *v141, *v144, *v146, *v148, *v149, *v151;
    uint8_t v11, v12, v18, v44, v122;
    struct class_14663f008 *v32;
    bool v33, v51;
    struct class_14663f008 *v39;
    float v89;
    struct s_1407d6e00_0 *v91;
    struct class_14663f008 *v93;
    struct s_14503e5c0_0 *v95;
    struct class_14663f008 *v97;
    struct s_14503e5c0_0 *v99;
    struct s_1407d5100_36 *v100;
    struct s_1407d5100_38 *v101;
    int64_t v102;
    struct s_1407d5de0_0 *v103;
    struct class_146636560 *v107;
    struct class_146636ef0 *v108;
    struct class_146636ef0 *v109;
    struct class_146636560 *v110;
    struct class_146636ef0 *v112, *v125, *v126;
    struct class_146636ef0 *v113;
    struct class_146636560 *v114;
    struct class_146636ef0 *v119, *v120;
    struct s_1407d5100_33 *v121;
    struct s_1407d5100_34 *v127;
    struct s_1407d5100_35 *v128;
    struct class_1466321a0 *v131, *v132;
    struct s_14503e5c0_0 *v136;
    struct s_14503e5c0_0 *v137;
    struct s_14503e5c0_0 *v142;
    struct s_14503e5c0_0 *v143;
    struct s_14503e5c0_0 *v147;
    struct s_14503e5c0_0 *v150;
    uint8_t local_181[57];
    uint8_t local_148[24];
    uint8_t local_128[48];
    uint8_t local_f8[24];
    uint8_t local_e0[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1407d5100_32 *)a2->f0x418_64;
    *(ptr_u *)&local_181[41] = a2;
    local_58 = 0;
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    v2 = (struct s_1407d5100_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    sub_1407d5f20(v2, ((struct s_140303700_1 *)(&local_58)));
    sub_1407d5f20(v2, ((struct s_140303700_1 *)(&local_68)));
    if (*(uint32_u *)a3 == 84) {
        sub_1407d5f20(v2, ((struct s_140303700_1 *)(&local_78)));
        sub_1407d5f20(v2, ((struct s_140303700_1 *)(&local_88)));
        v2->f0x29_8 = 0;
        v3 = v2->f0x4c_32;
        if ((int32_t)v2->f0x50_32 <= v3) {
            sub_1407d5f90(v2);
            v4 = v2->f0x4c_32;
        } else {
            v4 = v3;
        }
        v5 = v4 + 1;
        v2->f0x4c_32 = v5;
        v6 = v5;
    } else {
        v7 = local_68;
        local_78 = local_58;
        local_88 = v7;
        v6 = v2->f0x4c_32;
    }
    *(ptr_u *)&local_181[25] = a1;
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint128_t *)local_c8 = 0;
    v2->f0x29_8 = 0;
    v8 = v2->f0x50_32;
    if ((int32_t)(v8 - (uint32_t)v6) < 4) {
        sub_1407d6ce0(v2, 4);
        v9 = v2->f0x50_32;
        v6 = v2->f0x4c_32;
    } else {
        v9 = v8;
    }
    v10 = (void *)v2->f0x60_64;
    *(uint32_u *)&local_f8[16] = v9;
    *(uint32_u *)&local_128[24] = *(uint8_t *)(((char *)(v10)) + (uint32_t)v6);
    v11 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v6 + 1));
    v12 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v6 + 2));
    v13 = (uint32_t)v6 + 4;
    v14 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v6 + 3));
    v2->f0x4c_32 = v13;
    v15 = v2->f0x54_32;
    v2->f0x29_8 = 0;
    *(uint32_u *)&local_181[17] = v14;
    *(uint32_u *)&local_f8[20] = v15;
    if (v9 <= v13) {
        sub_1407d5f90(v2);
        v16 = v2->f0x4c_32;
        v10 = (void *)v2->f0x60_64;
    } else {
        v16 = (uint32_t)v13;
    }
    v17 = v16 + 1;
    *(ptr_u *)&local_181[1] = a3;
    v2->f0x4c_32 = v17;
    v18 = *(uint8_t *)(((char *)(v10)) + (uint32_t)v16);
    if (v18 == 255) {
        v2->f0x29_8 = 0;
        if ((int32_t)(v2->f0x50_32 - v17) > 1) {
            v19 = v17;
        } else {
            sub_1407d6ce0(v2, 2);
            v19 = v2->f0x4c_32;
            v10 = (void *)v2->f0x60_64;
        }
        a3 = *(ptr_u *)&local_181[1];
        v20 = (uint32_t)v19 + 2;
        v21 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v19 + 1));
        v22 = *(uint8_t *)(((char *)(v10)) + (uint32_t)v19);
        v2->f0x4c_32 = v20;
        v23 = (v21 << 8) | v22;
        v24 = v20;
    } else {
        v23 = v18;
        v24 = v17;
    }
    v25 = (uint32_t)v11 << 8;
    *(uint8_t *)local_181 = 0;
    *(uint32_u *)&local_181[53] = v23;
    if (__builtin_expect(!!(v23 == 0), 1)) {
        *(uint64_u *)&local_181[33] = 0;
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[40] = 0;
        v26 = v25;
        v27 = 0;
    } else {
        *(uint32_u *)&local_181[13] = v25;
        *(uint64_u *)&local_181[33] = 0;
        v27 = 0;
        v28 = v23;
        do {
            v29 = *(ptr_u *)&local_181[1];
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)&local_148[8] = 0;
            sub_1407d6e00(((struct s_1407d6e00_0 *)(*(uint64_u *)&local_181[41])), *(uint32_u *)v29, ((struct s_1407d6e00_2 *)(local_128)), ((struct s_1407d6e00_2 *)(local_148)), ((uint64_t)(local_181)));
            sub_1407d6080(((struct s_1401ca7b0_38 *)(local_a8)), v27 + 1);
            v27 = *(uint64_u *)&local_a8[8];
            v30 = *(ptr_u *)local_a8;
            v31 = ((char *)(v30)) + (v27 << 4);
            *(uint32_u *)(((char *)(v31)) - 16) = *(uint32_u *)local_128;
            v32 = ((struct class_14663f008 *)(*(ptr_u *)&local_128[8]));
            v33 = v32 != NULL;
            if (v33) {
                sub_14503e5b0(((struct class_146568df0 *)(v32)));
            }
            v34 = *(uint64_u *)&local_181[33];
            *(ptr_u *)&local_128[40] = v30;
            *(ptr_u *)(((char *)(v31)) - 8) = v32;
            sub_1407d6080(((struct s_1401ca7b0_38 *)(local_c8)), v34 + 1);
            v35 = *(uint64_u *)&local_c8[8];
            v36 = *(ptr_u *)local_c8;
            v37 = *(uint32_u *)local_148;
            *(uint64_u *)&local_181[33] = v35;
            *(ptr_u *)&local_128[32] = v36;
            v38 = ((char *)(v36)) + (v35 << 4);
            *(uint32_u *)(((char *)(v38)) - 16) = v37;
            v39 = ((struct class_14663f008 *)(*(ptr_u *)&local_148[8]));
            if (v39 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v39)));
                *(ptr_u *)(((char *)(v38)) - 8) = v39;
                sub_14503e5c0(((struct class_146568df0 *)(v39)));
            } else {
                *(uint64_u *)(((char *)(v38)) - 8) = 0;
            }
            if (v33) {
                sub_14503e5c0(((struct class_146568df0 *)(v32)));
            }
            v28 = v28 - 1;
        } while (v28 != 0);
        v26 = *(uint32_u *)&local_181[13];
        v24 = v2->f0x4c_32;
        a3 = *(ptr_u *)&local_181[1];
    }
    v40 = v26 + *(uint32_u *)&local_128[24];
    *(uint64_u *)&local_e0[16] = v27;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    v2->f0x29_8 = 0;
    if ((int32_t)v2->f0x50_32 <= (int32_t)v24) {
        sub_1407d5f90(v2);
        v24 = v2->f0x4c_32;
    }
    v41 = (void *)v2->f0x60_64;
    v42 = v24 + 1;
    v43 = *(uint32_u *)&local_181[17];
    v2->f0x4c_32 = v42;
    v44 = *(uint8_t *)(((char *)(v41)) + (uint32_t)v24);
    if (v44 == 255) {
        v2->f0x29_8 = 0;
        if ((int32_t)(v2->f0x50_32 - v42) > 1) {
            v45 = v42;
        } else {
            sub_1407d6ce0(v2, 2);
            v45 = v2->f0x4c_32;
            v41 = (void *)v2->f0x60_64;
        }
        a3 = *(ptr_u *)&local_181[1];
        v46 = *(uint8_t *)(((char *)(v41)) + (uint32_t)(v45 + 1));
        v47 = *(uint8_t *)(((char *)(v41)) + (uint32_t)v45);
        v2->f0x4c_32 = (uint32_t)v45 + 2;
        v48 = (v46 << 8) | v47;
    } else {
        v48 = v44;
    }
    v49 = v40 | ((uint32_t)v12 << 16) | (v43 << 24);
    v50 = v48;
    sub_1407d5fc0(((struct s_1401ca7b0_38 *)(local_128)), v50);
    *(uint64_u *)&local_181[17] = v50;
    v51 = v48 == 0;
    if (__builtin_expect(!!(v51), 1)) {
        sub_1407d5fc0(((struct s_1401ca7b0_38 *)(local_148)), v50);
        v52 = v49;
    } else {
        v53 = *(ptr_u *)local_128;
        v54 = v50;
        do {
            if (v53 != NULL) {
                *(uint128_u *)(((char *)(v53)) + 24) = 0;
            }
            v53 = ((char *)(v53)) + 40;
            v54 = v54 - 1;
        } while (v54 != 0);
        sub_1407d5fc0(((struct s_1401ca7b0_38 *)(local_148)), v50);
        if (v51) {
            v52 = v49;
        } else {
            v55 = *(uint64_u *)&local_181[17];
            v56 = *(ptr_u *)local_148;
            v57 = v55;
            do {
                if (v56 != NULL) {
                    *(uint128_u *)(((char *)(v56)) + 24) = 0;
                }
                v56 = ((char *)(v56)) + 40;
                v57 = v57 - 1;
            } while (v57 != 0);
            if (v55 == 0) {
                v52 = v49;
            } else {
                v58 = *(uint64_u *)&local_181[17];
                v59 = *(ptr_u *)local_128;
                v60 = *(ptr_u *)local_148;
                *(uint32_u *)&local_181[13] = v49;
                *(uint64_u *)&local_128[24] = (uint64_t)(uint32_t)(v58 << 3) * 5;
                v61 = 0;
                for (;;) {
                    v2->f0x29_8 = 0;
                    v62 = v2->f0x50_32;
                    v63 = v2->f0x4c_32;
                    if ((int32_t)(v62 - v63) < 2) {
                        sub_1407d6ce0(v2, 2);
                        v64 = v2->f0x4c_32;
                        v65 = v2->f0x50_32;
                    } else {
                        v64 = v63;
                        v65 = v62;
                    }
                    v66 = (void *)v2->f0x60_64;
                    v67 = (uint32_t)v64 + 2;
                    v68 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v64 + 1));
                    v69 = *(uint8_t *)(((char *)(v66)) + (uint32_t)v64);
                    v2->f0x4c_32 = v67;
                    v70 = ((char *)(v59)) + v61;
                    *(float_u *)v70 = (float)(int32_t)((v68 << 8) | v69);
                    v2->f0x29_8 = 0;
                    if ((int32_t)(v65 - v67) < 2) {
                        sub_1407d6ce0(v2, 2);
                        v71 = v2->f0x4c_32;
                        v66 = (void *)v2->f0x60_64;
                    } else {
                        v71 = v67;
                    }
                    a3 = *(ptr_u *)&local_181[1];
                    v72 = (uint32_t)v71 + 2;
                    v73 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v71 + 1));
                    v74 = *(uint8_t *)(((char *)(v66)) + (uint32_t)v71);
                    v2->f0x4c_32 = v72;
                    v75 = ((char *)(v60)) + v61;
                    *(float_u *)v75 = (float)(int32_t)((v73 << 8) | v74);
                    v76 = ((char *)(v75)) + 8;
                    *(uint32_u *)v76 = 0;
                    v77 = ((char *)(v70)) + 8;
                    *(uint32_u *)v77 = 0;
                    *(uint32_u *)(((char *)(v75)) + 4) = 0x3d4ccccd;
                    *(uint32_u *)(((char *)(v70)) + 4) = 0x3d4ccccd;
                    v78 = ((char *)(v75)) + 12;
                    *(uint32_u *)v78 = 0x40400000;
                    v79 = ((char *)(v70)) + 12;
                    *(uint32_u *)v79 = 0x40400000;
                    v80 = *(uint32_u *)a3;
                    if (__builtin_expect(!!(v80 == 84), 0)) {
                        v2->f0x29_8 = 0;
                        if ((int32_t)(v2->f0x50_32 - v72) < 2) {
                            sub_1407d6ce0(v2, 2);
                            v81 = v2->f0x4c_32;
                            v66 = (void *)v2->f0x60_64;
                        } else {
                            v81 = v72;
                        }
                        v82 = (uint32_t)v81 + 2;
                        v83 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v81 + 1));
                        v84 = *(uint8_t *)(((char *)(v66)) + (uint32_t)v81);
                        v2->f0x4c_32 = v82;
                        v85 = sub_1407d5fa0((v83 << 8) | v84);
                        *(uint32_u *)v76 = v85;
                        *(uint32_u *)v77 = v85;
                        if (((uint8_t)v85 & 0x20) != 0) {
                            v2->f0x29_8 = 0;
                            if ((int32_t)(v2->f0x50_32 - v82) > 1) {
                                v86 = v82;
                            } else {
                                sub_1407d6ce0(v2, 2);
                                v86 = v2->f0x4c_32;
                                v66 = (void *)v2->f0x60_64;
                                v85 = *(uint32_u *)v77;
                            }
                            v87 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v86 + 1));
                            v88 = *(uint8_t *)(((char *)(v66)) + (uint32_t)v86);
                            v2->f0x4c_32 = (uint32_t)v86 + 2;
                            v89 = (float)(int32_t)((v87 << 8) | v88) * 0.00390625f;
                            *(float_u *)v78 = v89;
                            *(float_u *)v79 = v89;
                        }
                        v90 = *(uint32_u *)*(uint64_u *)&local_181[1];
                        if (((uint8_t)v85 & 8) != 0) {
                            v91 = ((struct s_1407d6e00_0 *)(*(ptr_u *)&local_181[41]));
                            *(uint64_u *)&local_f8[8] = 0;
                            *(uint64_u *)&local_e0[8] = 0;
                            sub_1407d6e00(v91, v90, ((struct s_1407d6e00_2 *)(local_f8)), ((struct s_1407d6e00_2 *)(local_e0)), ((uint64_t)(local_181)));
                            v92 = ((char *)(v70)) + 16;
                            *(uint32_u *)v92 = *(uint32_u *)local_f8;
                            v93 = ((struct class_14663f008 *)(*(ptr_u *)&local_f8[8]));
                            if (v93 != NULL) {
                                sub_14503e5b0(((struct class_146568df0 *)(v93)));
                            }
                            v94 = ((char *)(v70)) + 24;
                            v95 = ((struct class_146568df0 *)(*(ptr_u *)v94));
                            if (v95 != NULL) {
                                sub_14503e5c0(v95);
                            }
                            *(ptr_u *)v94 = v93;
                            v96 = ((char *)(v75)) + 16;
                            *(uint32_u *)v96 = *(uint32_u *)local_e0;
                            v97 = ((struct class_14663f008 *)(*(ptr_u *)&local_e0[8]));
                            if (v97 != NULL) {
                                sub_14503e5b0(((struct class_146568df0 *)(v97)));
                            }
                            v98 = ((char *)(v75)) + 24;
                            v99 = ((struct class_146568df0 *)(*(ptr_u *)v98));
                            if (v99 != NULL) {
                                sub_14503e5c0(v99);
                            }
                            *(ptr_u *)v98 = v97;
                            v100 = (struct s_1407d5100_36 *)v93->f0x18_64;
                            if (v100 != NULL && v100->f0x1c_16 != 0) {
                                *(uint32_u *)v92 = *(uint32_u *)(v100->f0x20_64 + 4);
                            }
                            v101 = (struct s_1407d5100_38 *)v97->f0x18_64;
                            if (v101 != NULL && v101->f0x1c_16 != 0) {
                                *(uint32_u *)v96 = *(uint32_u *)(v101->f0x20_64 + 4);
                            }
                            sub_14503e5c0(((struct class_146568df0 *)(v97)));
                            sub_14503e5c0(((struct class_146568df0 *)(v93)));
                            a3 = *(ptr_u *)&local_181[1];
                            goto L_b31;
                        }
                        v102 = v90;
                        a3 = *(ptr_u *)&local_181[1];
                    } else {
                        v102 = v80;
                    }
                    v103 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_181[41]));
                    sub_1407d5de0(v103, ((struct s_14010e990_2 *)(local_f8)), v102);
                    sub_1407d5de0(v103, ((struct s_14010e990_2 *)(local_e0)), *(uint32_u *)a3);
                    *(uint32_u *)(((char *)(v70)) + 16) = *(uint32_u *)local_f8;
                    *(uint32_u *)(((char *)(v75)) + 16) = *(uint32_u *)local_e0;
                L_b31:
                    v61 = v61 + 40;
                    if (__builtin_expect(!!(*(uint64_u *)&local_128[24] == v61), 0)) {
                        v52 = *(uint32_u *)&local_181[13];
                        break;
                    }
                }
            }
        }
    }
    v104 = v2->f0x54_32 - v2->f0x50_32 + v2->f0x4c_32;
    v105 = *(uint32_u *)&local_f8[20] + v13 - *(uint32_u *)&local_f8[16] + v52;
    if (__builtin_expect(!!(v105 < v104), 0)) {
        v106 = *(ptr_u *)&g_14abcc310;
        v107 = ((struct class_146636560 *)(*(ptr_u *)&local_181[25]));
        *(uint32_u *)local_f8 = 71;
        v108 = (struct class_146636ef0 *)VCALL(v106, 14)(v106, v107, 80, local_f8);
        ((struct class_146636e50 *)((struct class_146636e50 *)v108))->ctor();
        v108->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
        *(v256_u *)(((char *)((void *)v108)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v108)) + 48) = v256(0, 0, 0, 0);
        v109 = (struct class_146636ef0 *)v107->f0x28_64;
        if (v109 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v109)));
        }
        v110 = ((struct class_146636560 *)(*(ptr_u *)&local_181[25]));
        v110->f0x28_64 = (uint64_t)v108;
        *(uint32_u *)local_f8 = 71;
        v111 = *(ptr_u *)&g_14abcc310;
        v112 = (struct class_146636ef0 *)VCALL(v111, 14)(v111, v110, 80, local_f8);
        ((struct class_146636e50 *)((struct class_146636e50 *)v112))->ctor();
        v112->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
        *(v256_u *)(((char *)((void *)v112)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v112)) + 48) = v256(0, 0, 0, 0);
        v113 = (struct class_146636ef0 *)v110->f0x30_64;
        if (v113 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v113)));
        }
        v114 = ((struct class_146636560 *)(*(ptr_u *)&local_181[25]));
        v115 = *(ptr_u *)&local_128[40];
        v116 = *(uint64_u *)&local_181[33];
        v117 = *(ptr_u *)&local_128[32];
        v114->f0x30_64 = (uint64_t)v112;
    } else {
        v118 = *(ptr_u *)&g_14abcc310;
        v114 = ((struct class_146636560 *)(*(ptr_u *)&local_181[25]));
        *(uint32_u *)local_f8 = 71;
        v119 = (struct class_146636ef0 *)VCALL(v118, 14)(v118, v114, 80, local_f8);
        v119->f0x8_32 = 1;
        v119->f0x10_64 = 0;
        v119->f0x18_8 = 0;
        v119->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
        *(v256_u *)(((char *)((void *)v119)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v119)) + 48) = v256(0, 0, 0, 0);
        v120 = (struct class_146636ef0 *)v114->f0x28_64;
        if (v120 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v120)));
            v121 = (struct s_1407d5100_33 *)(uint64_t)v119->vt;
        } else {
            v121 = (struct s_1407d5100_33 *)&g_146636ef0;
        }
        v114->f0x28_64 = (uint64_t)v119;
        ((fn_t)v121->f0x78_64)(v119, *(uint64_u *)&local_181[41], *(uint32_u *)a3, v105 - v104, 0);
        v115 = *(ptr_u *)&local_128[40];
        sub_1407d6950(((struct class_146636ef0 *)(v114->f0x28_64)), *(uint32_u *)&local_181[53], v115, *(uint64_u *)&local_181[17], *(uint64_u *)local_128);
        v122 = *(uint8_t *)local_181;
        if (v122 == 1) {
            v123 = v114->f0x28_64 + 24;
            *(uint8_t *)v123 = *(uint8_t *)v123 | 4;
        }
        sub_1451f78a0(((struct s_140341270_0 *)(v2)), v105);
        v124 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_f8 = 71;
        v125 = (struct class_146636ef0 *)VCALL(v124, 14)(v124, v114, 80, local_f8);
        v125->f0x8_32 = 1;
        v125->f0x10_64 = 0;
        v125->f0x18_8 = 0;
        v125->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
        *(v256_u *)(((char *)((void *)v125)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v125)) + 48) = v256(0, 0, 0, 0);
        v116 = *(uint64_u *)&local_181[33];
        v126 = (struct class_146636ef0 *)v114->f0x30_64;
        if (v126 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v126)));
            v114 = ((struct class_146636560 *)(*(ptr_u *)&local_181[25]));
            v127 = (struct s_1407d5100_34 *)(uint64_t)v125->vt;
        } else {
            v127 = (struct s_1407d5100_34 *)&g_146636ef0;
        }
        v128 = ((struct s_1407d5100_35 *)(*(ptr_u *)&local_181[1]));
        v114->f0x30_64 = (uint64_t)v125;
        ((fn_t)v127->f0x78_64)(v125, *(uint64_u *)&local_181[41], v128->f0x0_32, v128->f0xc_32 - v105 + v128->f0x8_32, 0);
        v117 = *(ptr_u *)&local_128[32];
        sub_1407d6950(((struct class_146636ef0 *)(v114->f0x30_64)), *(uint32_u *)&local_181[53], v117, *(uint64_u *)&local_181[17], *(uint64_u *)local_148);
        if (v122 != 0) {
            v129 = v114->f0x30_64 + 24;
            *(uint8_t *)v129 = *(uint8_t *)v129 | 4;
        }
    }
    v130 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)local_f8 = 2;
    v131 = (struct class_1466321a0 *)VCALL(v130, 14)(v130, v114, 144, local_f8);
    ((struct class_1466321a0 *)(v131))->ctor(((struct class_146568df0 *)(v114->f0x28_64)), ((struct class_146568df0 *)(v114->f0x30_64)));
    v132 = (struct class_1466321a0 *)v114->f0x20_64;
    if (v132 != NULL) {
        VCALL(&v132->f0x10_64, 2)(((char *)((void *)v132)) + 16);
    }
    v114->f0x20_64 = (uint64_t)v131;
    v133 = *(ptr_u *)local_148;
    v134 = *(uint64_u *)&local_148[8];
    if (v134 != 0) {
        v135 = ((char *)(v133)) + v134 * 40 - 8;
        for (;;) {
            v136 = ((struct class_146568df0 *)(*(ptr_u *)v135));
            if (v136 != NULL) {
                sub_14503e5c0(v136);
            }
            v137 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v135)) - 8)));
            if (v137 != NULL) {
                sub_14503e5c0(v137);
            }
            if (v134 == 1) break;
            v135 = ((char *)(v135)) - 40;
            v134 = v134 - 1;
        }
    }
    if (v133 != NULL) {
        v138 = *(ptr_u *)&g_14abcc310;
        VCALL(v138, 12)(v138, v133);
    }
    v139 = *(ptr_u *)local_128;
    v140 = *(uint64_u *)&local_128[8];
    if (v140 != 0) {
        v141 = ((char *)(v139)) + v140 * 40 - 8;
        for (;;) {
            v142 = ((struct class_146568df0 *)(*(ptr_u *)v141));
            if (v142 != NULL) {
                sub_14503e5c0(v142);
            }
            v143 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v141)) - 8)));
            if (v143 != NULL) {
                sub_14503e5c0(v143);
            }
            if (v140 == 1) break;
            v141 = ((char *)(v141)) - 40;
            v140 = v140 - 1;
        }
    }
    if (v139 != NULL) {
        v144 = *(ptr_u *)&g_14abcc310;
        VCALL(v144, 12)(v144, v139);
    }
    v145 = *(uint64_u *)&local_e0[16];
    v146 = ((char *)(v117)) + (v116 << 4) - 8;
    while (v116 != 0) {
        v147 = ((struct class_146568df0 *)(*(ptr_u *)v146));
        if (__builtin_expect(!!(v147 != NULL), 0)) {
            sub_14503e5c0(v147);
        }
        v146 = ((char *)(v146)) - 16;
        v116 = v116 - 1;
    }
    if (v117 != NULL) {
        v148 = *(ptr_u *)&g_14abcc310;
        VCALL(v148, 12)(v148, v117);
    }
    v149 = ((char *)(v115)) + (v145 << 4) - 8;
    while (v145 != 0) {
        v150 = ((struct class_146568df0 *)(*(ptr_u *)v149));
        if (__builtin_expect(!!(v150 != NULL), 0)) {
            sub_14503e5c0(v150);
        }
        v149 = ((char *)(v149)) - 16;
        v145 = v145 - 1;
    }
    if (v115 != NULL) {
        v151 = *(ptr_u *)&g_14abcc310;
        VCALL(v151, 12)(v151, v115);
    }
    return;
}

void sub_1407d5de0(struct s_1407d5de0_0 *a1, struct s_1407d5e10_1 *a2, int32_t a3)
{
    struct s_1407d5e10_0 *v1, *v2;

    v1 = (struct s_1407d5e10_0 *)a1->f0x418_64;
    v2 = (struct s_1407d5e10_0 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    if (a3 > 22) {
        sub_1407d5e10(v2, a2); return;
    }
    sub_1407d5e60(v2, a2); return;
}

int8_t sub_1407d5e10(struct s_1407d5e10_0 *a1, struct s_1407d5e10_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;

    sub_1407d5e60(a1, a2);
    a1->f0x29_8 = 0;
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x50_32 <= v1), 0)) {
        sub_1407d5f90(a1);
        v2 = a1->f0x4c_32;
    } else {
        v2 = (uint32_t)v1;
    }
    v3 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v2 + 1;
    v4 = *(uint8_t *)(((char *)(v3)) + (uint32_t)v2);
    a2->f0x3_8 = v4;
    return v4;
}

int8_t sub_1407d5e60(struct s_1407d5e60_0 *a1, void *a2)
{
    int32_t v1, v4, v7;
    uint64_t v2, v5, v8;
    void *v3, *v6, *v9;
    uint8_t v10;

    a1->f0x29_8 = 0;
    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x50_32 <= v1), 0)) {
        sub_1407d5f90(a1);
        v2 = a1->f0x4c_32;
    } else {
        v2 = (uint32_t)v1;
    }
    v3 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v2 + 1;
    *(uint8_t *)(((char *)(a2)) + 2) = *(uint8_t *)(((char *)(v3)) + (uint32_t)v2);
    a1->f0x29_8 = 0;
    v4 = a1->f0x4c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x50_32 <= v4), 0)) {
        sub_1407d5f90(a1);
        v5 = a1->f0x4c_32;
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v5 + 1;
    *(uint8_t *)(((char *)(a2)) + 1) = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    a1->f0x29_8 = 0;
    v7 = a1->f0x4c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x50_32 <= v7), 0)) {
        sub_1407d5f90(a1);
        v8 = a1->f0x4c_32;
    } else {
        v8 = (uint32_t)v7;
    }
    v9 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v8 + 1;
    v10 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v8);
    *(uint8_t *)a2 = v10;
    *(uint8_t *)(((char *)(a2)) + 3) = 255;
    return v10;
}

void sub_1407d5f20(struct s_1407d5f20_0 *a1, struct s_1407d5f20_1 *a2)
{
    uint64_t v1;

    a1->f0x29_8 = 0;
    v1 = sub_1453d60d0(a1, 5);
    a2->f0x0_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v1);
    a2->f0x8_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v1);
    a2->f0x4_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v1);
    a2->f0xc_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v1);
    return;
}

void sub_1407d5f90(struct s_1407d6ce0_0 *a1)
{
    sub_1407d6ce0(a1, 1); return;
}

int32_t sub_1407d5fa0(uint32_t a1)
{
    return (((uint8_t)~a1 & 6) != 0 ? a1 & 7 : 6) | (a1 & 0x3f8);
}

void sub_1407d5fc0(struct s_1407d5fc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    void *v7, *v9;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        sub_141f69bc0(((void *)(a2 * 40 + a1->f0x0_64)), v1 - a2);
        if (a1->f0x10_64 >> 1 > a2) {
            sub_145f1a4c0(a1, a2);
        }
    } else {
        v2 = a1->f0x10_64;
        if (v2 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v3 = (a2 >> 2) + a2;
        if (v2 == v3) {
            a1->f0x8_64 = a2;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 5);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v7 = *(ptr_u *)&g_14abcc310;
            v8 = VCALL(v7, 11)(v7, v4, v6);
        } else {
            v9 = *(ptr_u *)&g_14abcc310;
            local_1c = 2;
            v8 = VCALL(v9, 10)(v9, v6, &local_1c);
        }
        a1->f0x0_64 = v8;
        a1->f0x10_64 = v5;
    }
    a1->f0x8_64 = a2;
    return;
}

void sub_1407d6080(struct s_1407d6080_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v2, *v8, *v13, *v15;
    struct s_14503e5c0_0 *v3;
    uint32_t local_24;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v2 = (void *)((v1 << 4) + a1->f0x0_64 - 8);
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
            v1 = v1 - 1;
            v2 = ((char *)(v2)) - 16;
        } while (a2 != v1);
        if (a1->f0x10_64 >> 1 > a2) {
            sub_145f1a550(a1, a2);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v5 = (a2 >> 2) + a2;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            a1->f0x8_64 = a2;
            return;
        }
        if (v5 == 0) {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a2;
                return;
            }
            v8 = *(ptr_u *)&g_14abcc310;
            VCALL(v8, 12)(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 4;
            if (v11 != 0) {
                v13 = *(ptr_u *)&g_14abcc310;
                v14 = VCALL(v13, 11)(v13, v11, v12);
                a1->f0x0_64 = v14;
            } else {
                v15 = *(ptr_u *)&g_14abcc310;
                local_24 = 2;
                v16 = VCALL(v15, 10)(v15, v12, &local_24);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a2;
    return;
}

int32_t class_146636ef0::vf15(struct s_1407d5de0_0 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v10, v13, v15, v16, v21, v23, v30;
    uint32_t v5, v8, v11;
    void *v6, *v9, *v14, *v17, *v18, *v19, *v24, *v25, *v28, *v29, *v31, *v33;
    struct s_1407d6180_33 *v7;
    struct s_14503e5b0_0 *v12;
    struct s_14503e5b0_0 *v20;
    struct s_14503e5b0_0 *v22;
    struct s_14503e5c0_0 *v26;
    struct s_14503e5c0_0 *v27;
    struct s_14503e5c0_0 *v32;
    uint8_t local_78[64];

    v1 = a5;
    v2 = *(uint64_u *)(a2->f0x38_64 + 48);
    *(ptr_u *)local_78 = this;
    *(uint64_u *)&local_78[8] = v2;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    v3 = sub_1407d63e0(((struct s_1407d63e0_0 *)(local_78)), a2, a3, a4, v1);
    v4 = *(uint64_u *)&local_78[48];
    if ((uint8_t)v3 != 0) {
        v5 = *(uint64_u *)&local_78[24];
        this->f0x28_32 = v5;
        this->f0x2c_32 = v4;
        if ((v5 | (uint32_t)v4) == 0) {
            this->f0x20_64 = 0;
        } else {
            v6 = *(ptr_u *)(a2->f0x38_64 + 56);
            v7 = (struct s_1407d6180_33 *)VCALL(v6, 10)(v6, ((uint64_t)v5 << 4) + (uint64_t)(uint32_t)v4 * 40, 0);
            this->f0x20_64 = (uint64_t)v7;
            v8 = this->f0x28_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (void *)(*(uint64_u *)&local_78[16] + 8);
                v10 = 0;
                v11 = v8;
                for (;;) {
                    if (v7 != NULL) {
                        v7->f0x0_32 = *(uint32_u *)(((char *)(v9)) - 8);
                        v12 = ((struct class_146568df0 *)(*(ptr_u *)v9));
                        if (__builtin_expect(!!(v12 != NULL), 0)) {
                            sub_14503e5b0(v12);
                            v13 = *(uint64_u *)v9;
                            v11 = this->f0x28_32;
                        } else {
                            v13 = 0;
                        }
                        v7->f0x8_64 = v13;
                    }
                    v7 = ((struct s_1407d6180_33 *)(((char *)((void *)v7)) + 16));
                    v10 = v10 + 1;
                    if (v10 >= v11) break;
                    v9 = ((char *)(v9)) + 16;
                }
            }
            if (this->f0x2c_32 != 0 && v7 != NULL) {
                v14 = *(ptr_u *)&local_78[40];
                v15 = 32;
                v16 = 0;
                for (;;) {
                    v17 = ((char *)(v14)) + v15;
                    v18 = ((char *)((void *)v7)) + v15;
                    *(uint32_u *)(((char *)(v18)) - 16) = *(uint32_u *)(((char *)(v17)) - 16);
                    *(uint128_u *)(((char *)(v18)) - 32) = *(uint128_u *)(((char *)(v17)) - 32);
                    v19 = ((char *)(v17)) - 8;
                    v20 = ((struct class_146568df0 *)(*(ptr_u *)v19));
                    if (v20 != NULL) {
                        sub_14503e5b0(v20);
                        v21 = *(uint64_u *)v19;
                    } else {
                        v21 = 0;
                    }
                    *(uint64_u *)(((char *)(v18)) - 8) = v21;
                    v22 = ((struct class_146568df0 *)(*(ptr_u *)v17));
                    if (v22 != NULL) {
                        sub_14503e5b0(v22);
                        v23 = *(uint64_u *)v17;
                    } else {
                        v23 = 0;
                    }
                    *(uint64_u *)v18 = v23;
                    v16 = v16 + 1;
                    if (v16 >= this->f0x2c_32) break;
                    v15 = v15 + 40;
                }
            }
        }
    }
    v24 = *(ptr_u *)&local_78[40];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v25 = ((char *)(v24)) + v4 * 40 - 8;
        for (;;) {
            v26 = ((struct class_146568df0 *)(*(ptr_u *)v25));
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                sub_14503e5c0(v26);
            }
            v27 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v25)) - 8)));
            if (v27 != NULL) {
                sub_14503e5c0(v27);
            }
            if (v4 == 1) break;
            v25 = ((char *)(v25)) - 40;
            v4 = v4 - 1;
        }
    }
    if (v24 != NULL) {
        v28 = *(ptr_u *)&g_14abcc310;
        VCALL(v28, 12)(v28, v24);
    }
    v29 = *(ptr_u *)&local_78[16];
    v30 = *(uint64_u *)&local_78[24];
    v31 = ((char *)(v29)) + (v30 << 4) - 8;
    while (v30 != 0) {
        v32 = ((struct class_146568df0 *)(*(ptr_u *)v31));
        if (v32 != NULL) {
            sub_14503e5c0(v32);
        }
        v31 = ((char *)(v31)) - 16;
        v30 = v30 - 1;
    }
    if (v29 != NULL) {
        v33 = *(ptr_u *)&g_14abcc310;
        VCALL(v33, 12)(v33, v29);
    }
    return v3;
}

int32_t sub_1407d63e0(struct s_1407d63e0_0 *a1, struct s_1407d63e0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v33;
    struct s_140a34bb0_0 *v2;
    uint64_t v3, v5, v8, v10, v12, v22, v24, v25, v31, v32, v44, v49, v52, v55;
    struct s_1407d63e0_33 *v4;
    uint32_t v6, v7, v9, v11, v13, v17, v20, v21, v23, v26, v27, v28, v29, v30, v36, v38, v40, v41, v42,
        v43, v47, v48, v51, v54, v56;
    void *v14, *v15, *v18, *v45, *v50, *v53;
    int32_t v16, v37, v39, v46;
    struct s_1414d7930_0 *v19;
    struct s_1407d63e0_35 *v34;
    struct s_1414d7930_1 *v35;
    struct s_1407d63e0_38 *v57;
    uint128_t local_328;
    uint64_t local_310;
    uint8_t local_308[8];
    uint32_t local_300;
    uint32_t local_2fc;
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint128_t local_2d8;
    uint8_t local_2c8[88];

    v1 = a5;
    v2 = (struct s_140a34bb0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = ((struct s_140a34bb0_0 *)(*(ptr_u *)(a2->f0x38_64 + 48)));
    }
    v3 = a2->f0x418_64;
    local_310 = (uint64_t)a1;
    v4 = (struct s_1407d63e0_33 *)a1->f0x0_64;
    local_2fc = a3;
    local_2f0 = (uint64_t)v2;
    v4->f0x18_8 = 0;
    v5 = v3 != 0 ? v3 : (uint64_t)a2 + 80;
    if (v1 == 0) {
        v6 = 0;
        v7 = a3;
    } else {
        v8 = v5 + 76;
        v9 = *(uint32_u *)v8;
        v10 = v5 + 84;
        v11 = *(uint32_u *)v10;
        v12 = v5 + 80;
        v13 = *(uint32_u *)v12;
        v4->f0x18_8 = 16;
        *(uint128_t *)local_2c8 = 0;
        *(uint32_u *)local_308 = v9;
        sub_1407d5f20(((struct s_1407d4d30_32 *)(v5)), ((struct s_140303700_1 *)(local_2c8)));
        v14 = *(ptr_u *)local_310;
        VCALL(v14, 12)(v14, local_2c8);
        if (a3 == 83 || a3 == 75) {
            local_2d8 = 0;
            sub_1407d5f20(((struct s_1407d4d30_32 *)(v5)), ((struct s_140303700_1 *)(&local_2d8)));
            v15 = *(ptr_u *)local_310;
            VCALL(v15, 14)(v15, &local_2d8);
            *(uint8_t *)(v5 + 41) = 0;
            v16 = *(uint32_u *)v8;
            if (*(int32_u *)v12 > v16) {
                v17 = v16;
            } else {
                sub_1407d5f90(((struct s_1407d4d30_32 *)(v5)));
                v17 = *(uint32_u *)v8;
            }
            *(uint32_u *)v8 = v17 + 1;
        } else {
            v18 = *(ptr_u *)local_310;
            VCALL(v18, 14)(v18, local_2c8);
        }
        v19 = (struct s_1414d7930_0 *)local_310;
        v20 = local_2fc;
        v2 = (struct s_140a34bb0_0 *)local_2f0;
        sub_1414d7930(v19, a2, v20);
        sub_1420fec00(v19, a2, v20);
        v6 = v11 + *(uint32_u *)local_308 + *(uint32_u *)v12 - (v13 + *(uint32_u *)v10 + *(uint32_u *)v8);
        v7 = v20;
    }
    v21 = v6 + a4;
    v22 = sub_140a34ba0(v2, v21);
    if (v22 == 0) {
        v23 = 0;
    } else {
        *(uint8_t *)(v5 + 41) = 0;
        sub_1406aef90(((struct s_140341270_0 *)(v5)), ((void *)(v22)), v21);
        if (v7 == 75) {
            v24 = *(uint64_u *)local_310 + 24;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
        }
        v25 = *(uint64_u *)(a2->f0x38_64 + 56);
        local_328 = *(uint128_u *)(v5 + 8);
        *(uint64_u *)local_308 = v22;
        ((struct class_146637910 *)((struct class_146637910 *)local_2c8))->ctor(((void *)(v22)), v21, v25, __unset(stack_28), __unset(stack_30));
        a2->f0x418_64 = (uint64_t)local_2c8;
        local_2e8 = (uint64_t)a2;
        *(uint8_t *)&local_2c8[41] = 0;
        v26 = (uint32_t)sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 4);
        v27 = (uint32_t)sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 4);
        local_300 = v21;
        *(uint64_u *)local_2f8 = v21;
        v28 = v21;
        for (;;) {
            if ((uint32_t)sub_1453d6190(((struct s_1407d4d30_32 *)(local_2c8))) != 0) {
                v29 = (uint32_t)sub_1453d6190(((struct s_1407d4d30_32 *)(local_2c8)));
                v30 = (uint32_t)sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 4) + 2;
                if (v29 == 0) {
                    sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), v30);
                    sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), v30);
                    sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), v30);
                } else {
                    if ((uint32_t)sub_1453d6190(((struct s_1407d4d30_32 *)(local_2c8))) != 0) {
                        sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), v30);
                        sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), v30);
                        v22 = v29;
                        v2 = (struct s_140a34bb0_0 *)(uint64_t)v30;
                        goto continue_b45;
                    }
                    sub_1453d6190(((struct s_1407d4d30_32 *)(local_2c8)));
                }
                sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), v30);
                v22 = v29;
                v2 = (struct s_140a34bb0_0 *)(uint64_t)v30;
                goto continue_b45;
            }
            v31 = sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 5);
            if ((uint32_t)v31 != 0) {
                if (((uint8_t)v31 & 1) != 0) {
                    v32 = sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 5);
                    sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), (uint32_t)v32);
                    sub_1453d60a0(((struct s_1407d4d30_32 *)(local_2c8)), (uint32_t)v32);
                    v22 = (uint32_t)v32;
                }
                v33 = (int32_t)v26 > 0;
                if ((v33 & ((uint8_t)v31 >> 1)) == 1) {
                    sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), v26);
                }
                if ((((uint8_t)v31 >> 2) & v33) == 1) {
                    sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), v26);
                }
                if (__builtin_expect(!!((((int32_t)v27 > 0) & ((uint8_t)v31 >> 3)) == 1), 1)) {
                    sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), v27);
                }
                if (((uint8_t)v31 & 0x10) == 0) {
                    v2 = (struct s_140a34bb0_0 *)(uint64_t)(uint32_t)v31;
                    goto continue_b45;
                }
                v34 = (struct s_1407d63e0_35 *)local_310;
                v35 = (struct s_1414d7930_1 *)local_2e8;
                v36 = local_2fc;
                v37 = *(uint32_u *)&local_2c8[84] - *(uint32_u *)&local_2c8[80] + *(uint32_u *)&local_2c8[76];
                v38 = v34->f0x18_64;
                local_2e0 = v34->f0x30_64;
                v39 = (uint32_t)sub_1414d7930(v34, v35, v36);
                v40 = *(uint32_u *)&local_2c8[84] - *(uint32_u *)&local_2c8[80] + *(uint32_u *)&local_2c8[76];
                v41 = (uint32_t)sub_1420fec00(v34, v35, v36);
                v42 = *(uint32_u *)&local_2c8[84] - *(uint32_u *)&local_2c8[80] + *(uint32_u *)&local_2c8[76];
                if (v40 != (uint32_t)v39) {
                    v43 = local_300;
                    if ((int32_t)v40 < v39 || v40 > v43) {
                        v28 = v43;
                        goto L_b46;
                    }
                    if (*(int32_u *)(local_310 + 24) <= (int32_t)v38) {
                        v22 = (uint32_t)v39;
                    } else {
                        v44 = *(uint64_u *)local_308 + v37;
                        *(uint8_t *)v44 = 255;
                        *(uint8_t *)(v44 + 1) = (uint8_t)(v38 >> 16);
                        *(uint8_t *)(v44 + 2) = (uint8_t)(v38 >> 8);
                        *(uint8_t *)(v44 + 3) = v38;
                        v22 = (uint32_t)(v37 + 4);
                    }
                    v45 = *(ptr_u *)local_308;
                    v46 = v41 - v40;
                    memmove(((char *)(v45)) + (int32_t)v22, ((char *)(v45)) + (int32_t)v40, (int64_t)v46);
                    v2 = (struct s_140a34bb0_0 *)(uint64_t)(v46 + (uint32_t)v22);
                    v28 = v43;
                } else {
                    v2 = (struct s_140a34bb0_0 *)(uint64_t)v41;
                    v28 = local_300;
                    v22 = (uint32_t)v39;
                }
                if ((uint32_t)(uint64_t)v2 == v42) {
                    v47 = v42;
                } else {
                    if (v42 > v28 || (int32_t)(uint64_t)v2 > (int32_t)v42) goto L_b46;
                    v48 = local_2e0;
                    if (*(int32_u *)(local_310 + 48) > (int32_t)v48) {
                        v49 = *(uint64_u *)local_308 + (int32_t)v22;
                        *(uint8_t *)v49 = 255;
                        *(uint8_t *)(v49 + 1) = (uint8_t)(v48 >> 16);
                        *(uint8_t *)(v49 + 2) = (uint8_t)(v48 >> 8);
                        *(uint8_t *)(v49 + 3) = v48;
                        v2 = (struct s_140a34bb0_0 *)(uint64_t)((uint32_t)v22 + 4);
                    }
                    v50 = *(ptr_u *)local_308;
                    v51 = (uint32_t)*(uint64_u *)local_2f8 - v42;
                    memmove(((char *)(v50)) + (int32_t)(uint64_t)v2, ((char *)(v50)) + (int32_t)v42, v51);
                    v22 = (uint32_t)(uint64_t)v2 + v51;
                    *(uint64_u *)local_2f8 = v22;
                    v47 = (uint32_t)(uint64_t)v2;
                }
                sub_1451f78a0(((struct s_140341270_0 *)(local_2c8)), v47);
                v26 = (uint32_t)sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 4);
                v27 = (uint32_t)sub_1453d60d0(((struct s_1407d4d30_32 *)(local_2c8)), 4);
                goto continue_b45;
            }
            if (*(uint32_u *)local_2f8 <= 0x1fffff) {
                v52 = *(uint64_u *)local_2f8;
                v53 = *(ptr_u *)local_308;
                if (v28 > (uint32_t)v52) {
                    v54 = (v22 & 0xffffffffffffff00) | 1;
                    sub_14459a2d0(((struct s_14459a2d0_0 *)(local_2f0)), v53, v28, v52);
                    v23 = v54;
                    break;
                }
                v23 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                break;
            }
        L_b46:
            v53 = *(ptr_u *)local_308;
            *(uint16_u *)v53 = 0;
            if (v28 < 3) {
                v23 = 0;
                break;
            }
            v55 = 2;
            v56 = 0;
            sub_14459a2d0(((struct s_14459a2d0_0 *)(local_2f0)), v53, v28, v55);
            v23 = v56;
            break;
        continue_b45:
            if (*(uint32_u *)&local_2c8[84] - *(uint32_u *)&local_2c8[80] + *(uint32_u *)&local_2c8[76] > v28) goto L_b46;
        }
        v57 = (struct s_1407d63e0_38 *)local_2e8;
        *(ptr_u *)(*(uint64_u *)local_310 + 16) = v53;
        v57->f0x418_64 = 0;
        ((struct class_146637910 *)((struct class_146637910 *)local_2c8))->dtor();
    }
    return v23;
}

void sub_1407d6950(struct class_146636ef0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v7, v13, v15, v19, v24, v25, v30, v32;
    void *v2, *v3, *v5, *v9, *v12, *v21, *v23, *v26, *v27, *v28, *v33;
    struct s_1407d6950_32 *v4;
    struct s_14503e5b0_0 *v8;
    struct class_14663f008 *v10, *v11, *v16;
    struct s_14503e5b0_0 *v14;
    uint32_t v17, v20;
    struct class_14663f008 *v18, *v22, *v34, *v35;
    struct s_14503e5b0_0 *v29;
    struct s_14503e5b0_0 *v31;
    uint8_t local_48[4];
    uint32_t local_44;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
    }
    a1->f0x28_32 = a2;
    a1->f0x2c_32 = a4;
    if (__builtin_expect(!!(((uint32_t)a4 | (uint32_t)a2) == 0), 1)) {
        a1->f0x20_64 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abcc310;
        v4 = (struct s_1407d6950_32 *)VCALL(v3, 14)(v3, a1, ((uint64_t)(uint32_t)a2 << 4) + (uint64_t)(uint32_t)a4 * 40, 0);
        a1->f0x20_64 = (uint64_t)v4;
        if (a1->f0x28_32 != 0) {
            v5 = ((char *)(a3)) + 8;
            v6 = 0;
            do {
                if (__builtin_expect(!!(v4 == NULL), 1)) {
                    v7 = *(uint64_u *)8;
                } else {
                    v4->f0x0_32 = *(uint32_u *)(((char *)(v5)) - 8);
                    v8 = ((struct class_146568df0 *)(*(ptr_u *)v5));
                    if (v8 != NULL) {
                        sub_14503e5b0(v8);
                        v7 = *(uint64_u *)v5;
                    } else {
                        v7 = 0;
                    }
                    v4->f0x8_64 = v7;
                }
                if (v7 == 0) goto continue_b9;
                v9 = *(ptr_u *)&g_14abcc310;
                v10 = (struct class_14663f008 *)VCALL(v9, 14)(v9, a1, 80, local_48, 71);
                v11 = (struct class_14663f008 *)v4->f0x8_64;
                v10->f0x8_32 = 1;
                v10->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
                v12 = (void *)v11->f0x10_64;
                if (v12 != NULL) {
                    VCALL(v12, 1)(v12);
                    v13 = v11->f0x10_64;
                } else {
                    v13 = 0;
                }
                v10->f0x10_64 = v13;
                v14 = (struct s_14503e5b0_0 *)v11->f0x18_64;
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    sub_14503e5b0(v14);
                    v15 = v11->f0x18_64;
                }
                v10->f0x18_64 = v15;
                v10->f0x20_32 = v11->f0x20_32;
                v10->f0x24_32 = v11->f0x24_32;
                v10->f0x28_32 = v11->f0x28_32;
                v10->f0x2c_32 = v11->f0x2c_32;
                v10->f0x30_32 = v11->f0x30_32;
                v10->f0x34_32 = v11->f0x34_32;
                v10->f0x38_32 = v11->f0x38_32;
                v10->f0x3c_32 = v11->f0x3c_32;
                v10->f0x40_32 = v11->f0x40_32;
                v10->f0x44_16 = v11->f0x44_16;
                v10->f0x46_8 = v11->f0x46_8;
                v16 = (struct class_14663f008 *)v4->f0x8_64;
                if (v16 != NULL) {
                    sub_14503e5c0(((struct class_146568df0 *)(v16)));
                }
                v4->f0x8_64 = (uint64_t)v10;
            continue_b9:
                v4 = ((struct s_1407d6180_33 *)(((char *)((void *)v4)) + 16));
                v6 = v6 + 1;
                v5 = ((char *)(v5)) + 16;
            } while (v6 < a1->f0x28_32);
        }
        v17 = a1->f0x2c_32;
        if (v17 == 0) {
            return;
        }
        if (v4 == NULL) {
            v18 = (struct class_14663f008 *)v4->f0x18_64;
            v19 = 0;
            v20 = v17;
            for (;;) {
                if (v18 != NULL) {
                    v21 = *(ptr_u *)&g_14abcc310;
                    local_44 = 71;
                    v18 = (struct class_14663f008 *)VCALL(v21, 14)(v21, a1, 80, &local_44);
                    ((struct class_14663f008 *)(v18))->ctor(((struct class_14663f008 *)(v4->f0x18_64)));
                    v22 = (struct class_14663f008 *)v4->f0x18_64;
                    if (v22 != NULL) {
                        sub_14503e5c0(((struct class_146568df0 *)(v22)));
                    }
                    v4->f0x18_64 = (uint64_t)v18;
                    v20 = a1->f0x2c_32;
                }
                v19 = v19 + 1;
                if (v19 >= v20) {
                    return;
                }
            }
        }
        v23 = (void *)a5;
        v24 = 32;
        v25 = 0;
        do {
            v26 = ((char *)(v23)) + v24;
            v27 = ((char *)((void *)v4)) + v24;
            *(uint32_u *)(((char *)(v27)) - 16) = *(uint32_u *)(((char *)(v26)) - 16);
            *(uint128_u *)(((char *)(v27)) - 32) = *(uint128_u *)(((char *)(v26)) - 32);
            v28 = ((char *)(v26)) - 8;
            v29 = ((struct class_146568df0 *)(*(ptr_u *)v28));
            if (v29 != NULL) {
                sub_14503e5b0(v29);
                v30 = *(uint64_u *)v28;
            } else {
                v30 = 0;
            }
            *(uint64_u *)(((char *)(v27)) - 8) = v30;
            v31 = ((struct class_146568df0 *)(*(ptr_u *)v26));
            if (v31 != NULL) {
                sub_14503e5b0(v31);
                v32 = *(uint64_u *)v26;
            } else {
                v32 = 0;
            }
            *(uint64_u *)v27 = v32;
            if (v4->f0x18_64 == 0) goto continue_b18;
            v33 = *(ptr_u *)&g_14abcc310;
            local_44 = 71;
            v34 = (struct class_14663f008 *)VCALL(v33, 14)(v33, a1, 80, &local_44);
            ((struct class_14663f008 *)(v34))->ctor(((struct class_14663f008 *)(v4->f0x18_64)));
            v35 = (struct class_14663f008 *)v4->f0x18_64;
            if (v35 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v35)));
            }
            v4->f0x18_64 = (uint64_t)v34;
        continue_b18:
            v25 = v25 + 1;
            v24 = v24 + 40;
        } while (v25 < a1->f0x2c_32);
    }
    return;
}

void sub_1407d6ce0(struct s_1407d6ce0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v11, v12, v13, v14;
    void *v3, *v6, *v7, *v8;
    int32_t v9, v10, v15;

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
            goto L_b4;
        }
        a1->f0x54_32 = (uint32_t)VCALL(v3, 4)(v3, a2, v1);
        a1->f0x58_8 = 0;
        v2 = a1->f0x50_32;
    }
    v5 = a1->f0x4c_32;
    if (v2 > v5) {
        v6 = (void *)a1->f0x60_64;
        memmove(v6, ((char *)(v6)) + v5, v2 - v5);
        v4 = a1->f0x50_32 - a1->f0x4c_32;
    } else {
        v4 = 0;
    }
L_b4:
    a1->f0x50_32 = v4;
    a1->f0x4c_32 = 0;
    v7 = (void *)a1->f0x20_64;
    if (v7 == NULL) {
        v8 = ((char *)((void *)a1)) + 108;
        a1->f0x60_64 = (uint64_t)v8;
        a1->f0x68_32 = 512;
        memset(v8, 0, 512);
        a1->f0x4c_64 = 0x20000000000;
        a1->f0x54_32 = a1->f0x54_32 + 512;
    } else {
        v9 = a1->f0x68_32 - v4;
        v10 = (uint32_t)VCALL(v7, 10)(v7, v4 + a1->f0x60_64, (uint32_t)v9);
        if (v10 < v9) {
            v11 = a1->f0x50_32;
            if (v10 < 1) {
                v12 = v11;
            } else {
                v13 = v11 + v10;
                a1->f0x50_32 = v13;
                a1->f0x54_32 = a1->f0x54_32 + v10;
                v12 = v13;
            }
            memset(((void *)(v12 + a1->f0x60_64)), 0, a1->f0x68_32 - v12);
            v14 = a1->f0x50_32;
            v15 = v14 - a1->f0x4c_32;
            if (v15 < (int32_t)a2) {
                a1->f0x50_32 = v14 + (uint32_t)a2 - v15;
            }
        } else {
            a1->f0x50_64 = v_add32x4((uint128_t)a1->f0x50_64, v_shuffle32x4((uint128_t)(uint32_t)v10, (uint128_t)(uint32_t)v10, 0, 0, 0, 0));
        }
    }
    return;
}

void sub_1407d6e00(struct s_1407d6e00_0 *a1, uint64_t a2, struct s_1407d6e00_2 *a3, struct s_1407d6e00_3 *a4, uint64_t a5)
{
    struct s_1407d6e00_32 *v1, *v2, *v3, *v68, *v69, *v77, *v78;
    int32_t v4, v44, v70, v79;
    uint64_t v5, v9, v22, v33, v40, v45, v48, v60, v64, v67, v71, v76, v80, v87, v94;
    void *v6, *v12, *v14, *v17, *v19, *v25, *v28, *v30, *v35, *v46, *v50, *v53, *v56, *v62, *v72, *v81,
        *v89;
    uint32_t v7, v23, v34, v47, v57, v73, v85, v86, v88, v90, v91, v92, v95, v96;
    int8_t v8, v10, v11, v16, v49, v59, v66, v74, v82;
    struct class_14663f008 *v13, *v15, *v26, *v32, *v51, *v52, *v83;
    struct class_14663f008 *v18, *v20, *v29, *v31, *v54, *v55;
    struct s_140d07760_0 *v21;
    struct s_1407d6e00_38 *v24;
    bool v27;
    uint128_t v36, v42, v43;
    float v37, v38, v39, v41;
    struct s_1407d6e00_33 *v58, *v61, *v84;
    struct s_1407d6e00_34 *v63, *v65, *v93;
    struct s_1407d6e00_36 *v75;
    uint8_t local_131;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_88;

    v1 = (struct s_1407d6e00_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 <= v4) {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
        a2 = (uint32_t)a2;
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = v5 + 1;
    v3->f0x4c_32 = v7;
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    if (__builtin_expect(!!(v8 != 0), 0)) {
        local_12c = a2;
        local_128 = (uint64_t)a1;
        if (__builtin_expect(!!((v8 & 0x10) == 0), 0)) {
            if ((v8 & 0x40) == 0) {
                return;
            }
            v3->f0x29_8 = 0;
            if ((int32_t)(v3->f0x50_32 - v7) > 1) {
                v9 = v7;
            } else {
                sub_1407d6ce0(v3, 2);
                v9 = v3->f0x4c_32;
                v6 = (void *)v3->f0x60_64;
            }
            v10 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v9);
            v11 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v9 + 1));
            v3->f0x4c_32 = (uint32_t)v9 + 2;
            sub_14538eaf0(((struct s_140185980_3 *)(&local_88)));
            sub_14538eaf0(((struct s_140185980_3 *)(&local_a8)));
            sub_1407d77b0(v3, ((struct s_140185980_3 *)(&local_88)));
            sub_1407d77b0(v3, ((struct s_140185980_3 *)(&local_a8)));
            *(uint32_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = 0;
            sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
            sub_140283d50(((struct s_140185980_3 *)(local_c8)), ((struct s_140283d50_1 *)(&local_88)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
            sub_140283d50(((struct s_140185980_3 *)(local_e8)), ((struct s_140283d50_1 *)(&local_a8)));
            v12 = *(ptr_u *)&g_14abcc310;
            v13 = (struct class_14663f008 *)VCALL(v12, 10)(v12, 80, 0);
            v14 = ((char *)((void *)v13)) + 32;
            v13->f0x8_32 = 1;
            v13->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
            *(uint128_u *)&v13->f0x10_64 = 0;
            sub_14538eaf0(((struct s_140185980_3 *)(v14)));
            v13->f0x40_32 = 0xffffffff;
            v13->f0x44_16 = 0;
            v13->f0x46_8 = 0;
            v15 = (struct class_14663f008 *)a3->f0x8_64;
            if (v15 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v15)));
            }
            a3->f0x8_64 = (uint64_t)v13;
            *(v256_u *)v14 = *(v256_u *)local_c8;
            if ((v8 & 0xfc) == 64) {
                v16 = (v8 << 3) & 0x1f;
                v13->f0x44_8 = lshr32(0x1000100, v16);
                v13->f0x45_8 = lshr32(257, v16);
            }
            v17 = *(ptr_u *)&g_14abcc310;
            v18 = (struct class_14663f008 *)VCALL(v17, 10)(v17, 80, 0);
            v19 = ((char *)((void *)v18)) + 32;
            v18->f0x8_32 = 1;
            v18->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
            *(uint128_u *)&v18->f0x10_64 = 0;
            sub_14538eaf0(((struct s_140185980_3 *)(v19)));
            v18->f0x40_32 = 0xffffffff;
            v18->f0x44_16 = 0;
            v18->f0x46_8 = 0;
            v20 = (struct class_14663f008 *)a4->f0x8_64;
            if (v20 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v20)));
            }
            a4->f0x8_64 = (uint64_t)v18;
            *(v256_u *)v19 = *(v256_u *)local_e8;
            v18->f0x44_16 = *(uint16_u *)(a3->f0x8_64 + 68);
            v21 = ((struct s_1407d6180_32 *)(*(ptr_u *)(local_128 + 56)));
            local_ec = ((uint32_t)v11 << 8) | v10;
            v22 = sub_140d07760(v21, ((struct s_14025ea20_1 *)(local_118)), &local_ec);
            v23 = *(uint32_u *)local_118;
            if ((uint8_t)v22 != 0) {
                v24 = ((struct class_146568df0 *)(*(ptr_u *)&local_118[8]));
                if (((v24 == NULL) | (v23 != 0)) != 1) {
                    if (((uint32_t)VCALL(v24, 2)(v24)   & 0xff00) != 256) {
                        sub_140d07710(v24);
                        return;
                    }
                    v25 = (void *)v24->f0x18_64;
                    v26 = (struct class_14663f008 *)a3->f0x8_64;
                    v27 = v25 == NULL;
                    if (!v27) {
                        VCALL(v25, 1)(v25);
                    }
                    v28 = (void *)v26->f0x10_64;
                    if (v28 != NULL) {
                        VCALL(v28, 2)(v28);
                    }
                    v26->f0x10_64 = (uint64_t)v25;
                    v29 = (struct class_14663f008 *)a4->f0x8_64;
                    if (!v27) {
                        VCALL(v25, 1)(v25);
                    }
                    v30 = (void *)v29->f0x10_64;
                    if (v30 != NULL) {
                        VCALL(v30, 2)(v30);
                    }
                    v29->f0x10_64 = (uint64_t)v25;
                    sub_140d07710(v24);
                    return;
                }
            }
            a4->f0x0_32 = 0xffa7dd39;
            a3->f0x0_32 = 0xffa7dd39;
            if (v23 != 1) {
                v31 = (struct class_14663f008 *)a4->f0x8_64;
                if (v31 != NULL) {
                    sub_14503e5c0(((struct class_146568df0 *)(v31)));
                }
                a4->f0x8_64 = 0;
                v32 = (struct class_14663f008 *)a3->f0x8_64;
                if (__builtin_expect(!!(v32 == NULL), 0)) {
                    v33 = 0;
                } else {
                    sub_14503e5c0(((struct class_146568df0 *)(v32)));
                    v33 = a4->f0x8_64;
                }
                a3->f0x8_64 = v33;
                v24 = ((struct class_146568df0 *)(*(ptr_u *)&local_118[8]));
                if (__builtin_expect(!!(((v24 == NULL) | (v23 != 0)) == 0), 0)) {
                    sub_140d07710(v24);
                }
            } else {
                v34 = *(uint32_u *)&local_118[8];
                v35 = (void *)a5;
                *(uint32_u *)(a3->f0x8_64 + 64) = v34;
                *(uint32_u *)(a4->f0x8_64 + 64) = v34;
                *(uint8_t *)v35 = 1;
            }
        } else {
            sub_14538eaf0(((struct s_140185980_3 *)(&local_88)));
            sub_14538eaf0(((struct s_140185980_3 *)(&local_a8)));
            sub_1407d77b0(v3, ((struct s_140185980_3 *)(&local_88)));
            sub_1407d77b0(v3, ((struct s_140185980_3 *)(&local_a8)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
            v36 = v_fmul32x4((uint128_t)*(uint64_u *)&local_c8[16], u128(0x3800000038000000, 0x3800000038000000));
            *(uint64_u *)local_c8 = v_fmul32x4((uint128_t)*(uint64_u *)local_c8, u128(0x3800000038000000, 0x3800000038000000));
            *(float_u *)&local_c8[8] = 3.0517578e-5f * *(float_u *)&local_c8[8];
            v37 = 3.0517578e-5f * *(float_u *)&local_c8[12];
            *(uint64_u *)&local_c8[16] = v36;
            *(float_u *)&local_c8[24] = 3.0517578e-5f * *(float_u *)&local_c8[24];
            v38 = 3.0517578e-5f * *(float_u *)&local_c8[28];
            if (v8 == 16) {
                *(uint64_u *)local_e8 = v_fmul32x4((uint128_t)*(uint64_u *)local_e8, u128(0x3800000038000000, 0x3800000038000000));
                *(float_u *)&local_e8[8] = *(float_u *)&local_e8[8] * 3.0517578e-5f;
                v39 = *(float_u *)&local_e8[12];
                *(uint128_t *)&local_e8[16] = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)&local_e8[16]);
                v40 = (uint64_t)&local_e8[12];
            } else {
                v41 = 3.0517578e-5f * *(float_u *)&local_e8[12];
                v42 = *(uint128_u *)&local_e8[4];
                *(uint64_u *)&local_e8[16] = v_fmul32x4((uint128_t)*(uint64_u *)&local_e8[16], u128(0x3800000038000000, 0x3800000038000000));
                v43 = (uint128_t)as_u32(v41 + 0.5f);
                *(float_u *)&local_e8[24] = 3.0517578e-5f * *(float_u *)&local_e8[24];
                v39 = *(float_u *)&local_e8[28];
                *(uint128_t *)local_e8 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, *(uint128_u *)local_e8, 0, 2), v42, 2, 0, 5, 7), u128(0x3800000038000000, 0x3800000038000000)), v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0, 1, 2, 7);
                v38 = v38 + 0.5f;
                v40 = (uint64_t)&local_e8[28];
            }
            *(float_u *)&local_c8[28] = v38;
            *(float_u *)&local_c8[12] = v37 + 0.5f;
            *(float_u *)v40 = f32_fma(v39, 3.0517578e-5f, 0.5f);
            sub_14538eaf0(((struct s_140185980_3 *)(local_118)));
            sub_140283d50(((struct s_140185980_3 *)(local_118)), ((struct s_140283d50_1 *)(&local_88)));
            sub_14511e990(((struct s_140185980_3 *)(local_c8)), ((struct s_14455fc50_35 *)(local_118)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_118)));
            sub_140283d50(((struct s_140185980_3 *)(local_118)), ((struct s_140283d50_1 *)(&local_a8)));
            sub_14511e990(((struct s_140185980_3 *)(local_e8)), ((struct s_14455fc50_35 *)(local_118)));
            v3->f0x29_8 = 0;
            v44 = v3->f0x4c_32;
            if (__builtin_expect(!!((int32_t)v3->f0x50_32 <= v44), 0)) {
                sub_1407d5f90(v3);
                v45 = v3->f0x4c_32;
            } else {
                v45 = (uint32_t)v44;
            }
            v46 = (void *)v3->f0x60_64;
            v47 = local_12c;
            v48 = (uint32_t)v45;
            v3->f0x4c_32 = v45 + 1;
            local_131 = *(uint8_t *)(((char *)(v46)) + v48);
            if (__builtin_expect(!!(v47 == 84 || v8 == 19), 0)) {
                v49 = local_131;
                local_131 = v49 & 0xf;
                local_130 = (v48 & 0xffffffffffffff00) | ((v49 & 0x10) >> 4);
            } else {
                local_130 = 0;
            }
            v50 = *(ptr_u *)&g_14abcc310;
            v51 = (struct class_14663f008 *)VCALL(v50, 10)(v50, 80, 0);
            v51->f0x8_32 = 1;
            v51->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
            *(uint128_u *)&v51->f0x10_64 = 0;
            sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v51)) + 32)));
            v51->f0x40_32 = 0xffffffff;
            v51->f0x44_16 = 0;
            v51->f0x46_8 = 0;
            v52 = (struct class_14663f008 *)a3->f0x8_64;
            if (__builtin_expect(!!(v52 != NULL), 0)) {
                sub_14503e5c0(((struct class_146568df0 *)(v52)));
            }
            a3->f0x8_64 = (uint64_t)v51;
            v53 = *(ptr_u *)&g_14abcc310;
            v54 = (struct class_14663f008 *)VCALL(v53, 10)(v53, 80, 0);
            v54->f0x8_32 = 1;
            v54->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
            *(uint128_u *)&v54->f0x10_64 = 0;
            sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v54)) + 32)));
            v54->f0x40_32 = 0xffffffff;
            v54->f0x44_16 = 0;
            v54->f0x46_8 = 0;
            v55 = (struct class_14663f008 *)a4->f0x8_64;
            if (__builtin_expect(!!(v55 != NULL), 0)) {
                sub_14503e5c0(((struct class_146568df0 *)(v55)));
            }
            a4->f0x8_64 = (uint64_t)v54;
            v56 = *(ptr_u *)&g_14abcc310;
            v57 = v8 != 19 ? (uint32_t)(v8 == 18) : 2;
            v58 = (struct s_1407d6e00_33 *)VCALL(v56, 10)(v56, 56, 0);
            v59 = local_131;
            if (v58 != NULL) {
                ((struct class_1466314a8 *)((struct class_1466314a8 *)v58))->ctor(v57, v59, (uint8_t)local_130);
            }
            local_120 = v59;
            v60 = a3->f0x8_64 + 24;
            v61 = ((struct class_146568df0 *)(*(ptr_u *)v60));
            if (__builtin_expect(!!(v61 != NULL), 1)) {
                sub_14503e5c0(v61);
            }
            *(ptr_u *)v60 = v58;
            v62 = *(ptr_u *)&g_14abcc310;
            v63 = (struct s_1407d6e00_34 *)VCALL(v62, 10)(v62, 56, 0);
            if (v63 != NULL) {
                ((struct class_1466314a8 *)((struct class_1466314a8 *)v63))->ctor(v57, local_120, (uint8_t)local_130);
            }
            v64 = a4->f0x8_64 + 24;
            v65 = ((struct class_146568df0 *)(*(ptr_u *)v64));
            if (v65 != NULL) {
                sub_14503e5c0(v65);
            }
            v66 = local_131;
            *(ptr_u *)v64 = v63;
            if (v66 != 0) {
                v67 = 0;
                do {
                    v68 = ((struct s_1407d4d30_32 *)(*(ptr_u *)(local_128 + 1048)));
                    v69 = v68 == NULL ? v2 : v68;
                    v69->f0x29_8 = 0;
                    v70 = v69->f0x4c_32;
                    if ((int32_t)v69->f0x50_32 <= v70) {
                        sub_1407d5f90(v69);
                        v71 = v69->f0x4c_32;
                    } else {
                        v71 = (uint32_t)v70;
                    }
                    v72 = (void *)v69->f0x60_64;
                    v73 = local_12c;
                    v69->f0x4c_32 = v71 + 1;
                    v74 = *(uint8_t *)(((char *)(v72)) + (uint32_t)v71);
                    sub_1407d5de0(((struct s_1407d5de0_0 *)(local_128)), ((struct s_14010e990_2 *)(local_118)), v73);
                    v75 = (struct s_1407d6e00_36 *)local_128;
                    v76 = v67 << 3;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 24) + 32) + v76 + 4) = *(uint32_u *)local_118;
                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 24) + 32) + v76) = v74;
                    v77 = (struct s_1407d6e00_32 *)v75->f0x418_64;
                    v78 = v77 == NULL ? v2 : v77;
                    v78->f0x29_8 = 0;
                    v79 = v78->f0x4c_32;
                    if ((int32_t)v78->f0x50_32 <= v79) {
                        sub_1407d5f90(v78);
                        v80 = v78->f0x4c_32;
                        v75 = (struct s_1407d6e00_36 *)local_128;
                    } else {
                        v80 = (uint32_t)v79;
                    }
                    v81 = (void *)v78->f0x60_64;
                    v78->f0x4c_32 = v80 + 1;
                    v82 = *(uint8_t *)(((char *)(v81)) + (uint32_t)v80);
                    sub_1407d5de0(v75, ((struct s_14010e990_2 *)(local_118)), local_12c);
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a4->f0x8_64 + 24) + 32) + v76 + 4) = *(uint32_u *)local_118;
                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a4->f0x8_64 + 24) + 32) + v76) = v82;
                    v67 = v67 + 1;
                } while (local_120 != v67);
            }
            v83 = (struct class_14663f008 *)a3->f0x8_64;
            if (__builtin_expect(!!(v8 == 19), 0)) {
                v84 = (struct s_1407d6e00_33 *)v83->f0x18_64;
                v3->f0x29_8 = 0;
                v85 = v3->f0x50_32;
                v86 = v3->f0x4c_32;
                if ((int32_t)(v85 - v86) > 1) {
                    v87 = v86;
                    v88 = v85;
                } else {
                    sub_1407d6ce0(v3, 2);
                    v87 = v3->f0x4c_32;
                    v88 = v3->f0x50_32;
                }
                v89 = (void *)v3->f0x60_64;
                v90 = (uint32_t)v87 + 2;
                v91 = *(uint8_t *)(((char *)(v89)) + (uint32_t)(v87 + 1));
                v92 = *(uint8_t *)(((char *)(v89)) + (uint32_t)v87);
                v3->f0x4c_32 = v90;
                v84->f0x28_f32 = (float)(int32_t)(int16_t)((v91 << 8) | v92) * 0.00390625f;
                v93 = ((struct class_146568df0 *)(*(ptr_u *)(a4->f0x8_64 + 24)));
                v3->f0x29_8 = 0;
                if ((int32_t)(v88 - v90) > 1) {
                    v94 = v90;
                } else {
                    sub_1407d6ce0(v3, 2);
                    v94 = v3->f0x4c_32;
                    v89 = (void *)v3->f0x60_64;
                }
                v95 = *(uint8_t *)(((char *)(v89)) + (uint32_t)v94);
                v96 = *(uint8_t *)(((char *)(v89)) + (uint32_t)(v94 + 1));
                v3->f0x4c_32 = (uint32_t)v94 + 2;
                v93->f0x28_f32 = (float)(int32_t)(int16_t)((v96 << 8) | v95) * 0.00390625f;
                v83 = (struct class_14663f008 *)a3->f0x8_64;
            }
            *(v256_u *)(((char *)((void *)v83)) + 32) = *(v256_u *)local_c8;
            *(v256_u *)(a4->f0x8_64 + 32) = *(v256_u *)local_e8;
        }
    } else {
        sub_1407d5e10(v3, ((struct s_14010e990_2 *)(&local_88)));
        sub_1407d5e10(v3, ((struct s_14010e990_2 *)(&local_a8)));
        a3->f0x0_32 = local_88;
        a4->f0x0_32 = local_a8;
    }
    return;
}

void sub_1407d77b0(struct s_1407d77b0_0 *a1, struct s_1407d77b0_1 *a2)
{
    uint64_t v1, v2, v3;

    a1->f0x29_8 = 0;
    sub_14538eaf0(a2);
    if ((uint32_t)sub_1453d6190(a1) != 0) {
        v1 = sub_1453d60d0(a1, 5);
        a2->f0x0_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v1) * 1.5258789e-5f;
        a2->f0x14_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v1) * 1.5258789e-5f;
    }
    if ((uint32_t)sub_1453d6190(a1) != 0) {
        v2 = sub_1453d60d0(a1, 5);
        a2->f0x10_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v2) * 1.5258789e-5f;
        a2->f0x4_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v2) * 1.5258789e-5f;
    }
    v3 = sub_1453d60d0(a1, 5);
    if ((int32_t)v3 >= 1) {
        a2->f0xc_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3);
        a2->f0x1c_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3);
    }
    return;
}

void sub_1407d78c0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v31, v32, v33, v34, v38, v40, v45,
        v46;
    uint8_t v3;
    void *v10, *v16, *v28, *v29, *v36, *v37, *v39, *v41, *v42, *v47, *v50, *v52, *v54, *v60;
    struct s_1407d78c0_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    uint32_t v30, v35, v43, v44, v48, v51, v57;
    struct s_1407d50f0_0 *v49;
    struct s_1407d50f0_0 *v53;
    struct s_1407d50f0_0 *v55;
    struct s_140d07710_0 *v56;
    struct s_1407d50f0_0 *v58;
    struct s_140d07710_0 *v59;
    uint8_t local_98[24];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1445985f0(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 1)) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 2;
    v11 = (struct s_1407d78c0_32 *)VCALL(v10, 14)(v10, a2, (v1 << 5) | 0x10, &local_7c);
    *(ptr_u *)local_98 = v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = ((char *)((void *)v11)) + 112;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 64) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = ((char *)(v16)) + 128;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    *(uint64_u *)&local_98[16] = a2;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + (v26 << 5);
        v28 = (void *)(v27 + 16);
        if (*(uint64_u *)v28 == -2) goto continue_b30;
        v29 = (void *)(v27 + 24);
        v30 = *(uint32_u *)v29;
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v31 = 8;
            sub_1407d78c0(local_98, *(uint64_u *)&local_98[16], ((void *)(v31)));
            v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
        } else {
            v32 = v11->f0x8_64;
            if (__builtin_expect(!!(v11->f0x0_64 * 5 > (v32 << 2) + 4), 0)) {
                v33 = (v32 + 1) << 1;
                sub_1407d78c0(local_98, *(uint64_u *)&local_98[16], ((void *)(v33)));
                v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
            }
        }
        v34 = v11->f0x8_64;
        v11->f0x0_64 = v11->f0x0_64 + 1;
        v35 = ((v30 >> 8) ^ v30) & (uint32_t)v34;
        v36 = ((char *)((void *)v11)) + ((uint64_t)v35 << 5);
        v37 = ((char *)(v36)) + 16;
        v38 = *(uint64_u *)v37;
        if (__builtin_expect(!!(v38 != -2), 0)) {
            v39 = ((char *)((void *)v11)) + 16;
            v40 = v35;
            do {
                v40 = (v40 + 1) & v34;
                v41 = ((char *)(v39)) + (v40 << 5);
            } while (*(uint64_u *)v41 != -2);
            v42 = ((char *)(v36)) + 24;
            v43 = *(uint32_u *)v42;
            v44 = (uint32_t)v34 & ((v43 >> 8) ^ v43);
            if (v44 != v35) {
                v45 = v44;
                do {
                    v46 = v45 << 5;
                    *(uint64_u *)&local_98[8] = v46;
                    v45 = *(uint64_u *)(((char *)(v39)) + v46);
                } while (v45 != v35);
                *(uint64_u *)v41 = v38;
                *(uint32_u *)(((char *)(v41)) + 8) = v43;
                v47 = ((char *)(v36)) + 32;
                v48 = *(uint32_u *)v47;
                *(uint32_u *)(((char *)(v41)) + 16) = v48;
                v49 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v36)) + 40)));
                *(ptr_u *)(((char *)(v41)) + 24) = v49;
                if (__builtin_expect(!!(((v49 == NULL) | (v48 != 0)) == 0), 1)) {
                    sub_1407d50f0(v49);
                }
                *(uint64_u *)(((char *)(v39)) + *(uint64_u *)&local_98[8]) = v40;
                *(uint32_u *)v42 = *(uint32_u *)v29;
                sub_1457f2cb0(((struct s_14025ea20_1 *)(v47)), ((struct s_14025ea20_1 *)(v27 + 32)));
                v40 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v41 = v38;
                *(uint32_u *)(((char *)(v41)) + 8) = v43;
                v50 = ((char *)(v36)) + 32;
                v51 = *(uint32_u *)v50;
                *(uint32_u *)(((char *)(v41)) + 16) = v51;
                v52 = ((char *)(v36)) + 40;
                v53 = ((struct class_146568df0 *)(*(ptr_u *)v52));
                *(ptr_u *)(((char *)(v41)) + 24) = v53;
                if (__builtin_expect(!!(v51 == 0 && v53 != NULL), 1)) {
                    sub_1407d50f0(v53);
                }
                *(uint32_u *)v42 = *(uint32_u *)v29;
                v54 = (void *)(v27 + 32);
                if (*(uint32_u *)v54 == 0) {
                    v55 = ((struct class_146568df0 *)(*(ptr_u *)(v27 + 40)));
                    if (v55 != NULL) {
                        sub_1407d50f0(v55);
                    }
                }
                if (*(uint32_u *)v50 == 0) {
                    v56 = ((struct class_146568df0 *)(*(ptr_u *)v52));
                    if (v56 != NULL) {
                        sub_140d07710(v56);
                    }
                }
                *(uint32_u *)v50 = *(uint32_u *)v54;
                *(uint64_u *)v52 = *(uint64_u *)(v27 + 40);
            }
            *(uint64_u *)v37 = v40;
        } else {
            *(uint64_u *)v37 = 0xffffffffffffffff;
            *(uint32_u *)(((char *)(v36)) + 24) = *(uint32_u *)v29;
            v57 = *(uint32_u *)(v27 + 32);
            *(uint32_u *)(((char *)(v36)) + 32) = v57;
            v58 = ((struct class_146568df0 *)(*(ptr_u *)(v27 + 40)));
            *(ptr_u *)(((char *)(v36)) + 40) = v58;
            if (__builtin_expect(!!(v57 == 0 && v58 != NULL), 1)) {
                sub_1407d50f0(v58);
            }
        }
        if (*(uint32_u *)(v27 + 32) == 0) {
            v59 = ((struct class_146568df0 *)(*(ptr_u *)(v27 + 40)));
            if (v59 != NULL) {
                sub_140d07710(v59);
            }
        }
        *(uint64_u *)v28 = 0xfffffffffffffffe;
    continue_b30:
        v26 = v26 + 1;
    } while (v26 <= v25);
    v60 = *(ptr_u *)&g_14abcc310;
    VCALL(v60, 12)(v60, *(uint64_u *)a1);
    v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
    *(ptr_u *)a1 = v11;
    return;
}
