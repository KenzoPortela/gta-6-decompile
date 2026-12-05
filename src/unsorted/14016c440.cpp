#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14016c440.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016be90.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14065fb10.h"
#include "unsorted/1407db790.h"
#include "unsorted/1407ec3a0.h"
#include "unsorted/1408f6170.h"
#include "unsorted/140acba60.h"
#include "unsorted/140c2a4c0.h"
#include "unsorted/141351f90.h"
#include "unsorted/1414e5890.h"
#include "unsorted/141a5c630.h"
#include "unsorted/14214f300.h"
#include "unsorted/14214f380.h"
#include "unsorted/14214f400.h"
#include "unsorted/14214f460.h"
#include "unsorted/1443702c0.h"
#include "unsorted/144cd55a0.h"
#include "unsorted/144cd55b0.h"
#include "unsorted/144cd55c0.h"
#include "unsorted/144cd55d0.h"
#include "unsorted/144cd5690.h"
#include "unsorted/144cd5760.h"
#include "unsorted/144cd5920.h"
#include "unsorted/144cd5ab0.h"
#include "unsorted/144cd5bd0.h"
#include "unsorted/144cd5cd0.h"
#include "unsorted/144cd7c90.h"
#include "unsorted/144cd7ca0.h"
#include "unsorted/144ceb5b0.h"
#include "unsorted/144ceb710.h"
#include "unsorted/145026bd0.h"

int32_t class_146727850::sub_14016c440()
{
    int8_t v1;
    uint64_t v2, v4, v15, v18, v19, v34, v39, v40, v45, v50, v51, v56, v57, v58, v65, v66;
    uint8_t v3, v5, v7, v13, v17, v21, v23, v29, v36, v38, v47, v49, v54, v62;
    struct s_14016c440_32 *v6;
    struct s_14016c440_33 *v8;
    struct class_1467236a0 *v9, *v55, *v63;
    struct s_141352230_1 *v10;
    struct s_14016c440_34 *v11;
    struct s_14016cf40_0 *v12;
    void *v14, *v24, *v28, *v32, *v35, *v43, *v46, *v53, *v61;
    uint128_t v16, v22, v26, v27, v52, v60;
    struct class_1467236a0 *v20;
    uint32_t v25, v30, v31, v33, v37, v41, v42, v44, v48, v64;
    struct s_14016c440_35 *v59;
    uint8_t local_12d;
    uint32_t local_12c;
    uint8_t local_125;
    uint8_t local_124[4];
    uint8_t local_120[32];
    uint8_t local_100[8];
    uint8_t local_f8[24];
    uint8_t local_e0[8];
    uint8_t local_d4[76];
    uint128_t local_88;
    uint128_t local_78;

    if (this->f0xa98_8 == 255) {
        return 0;
    }
    v1 = this->f0xa9d_8;
    if (v1 < 0) {
        return 0;
    }
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x6b0_64)));
    if ((((v1 & 8) >> 3) | (v2 == 0)) != 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    }
    v5 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 == 255) {
        v6 = NULL;
    } else {
        v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v5 << 3) + 16)));
    }
    v7 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v7 == 255) {
        return 0;
    }
    if (v4 == 0 || v6 == NULL) {
        return 0;
    }
    v8 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 16)));
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)this->sub_1407ec3a0(((struct s_1400716e0_0 *)(v8->f0x20_64))) == 0) {
        return 0;
    }
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55a0(v4);
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55b0(v6->f0x20_64);
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55c0(v8->f0x20_64);
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5cd0(((char *)((void *)this)) + 2692);
    v9 = (struct class_1467236a0 *)this->f0x6f8_64;
    if ((uint8_t)this->sub_144ceb5b0(((struct s_144ceb5b0_1 *)(((char *)((void *)v9)) + 1440))) == 0) {
        return 0;
    }
    *(uint64_u *)&local_f8[8] = v4;
    v10 = (struct s_141352230_1 *)sub_1450278b0(this);
    this->sub_141351f90(((struct s_141351f90_1 *)(local_d4)), v10);
    v11 = (struct s_14016c440_34 *)this->f0x30_64;
    v12 = (struct s_14016cf40_0 *)v11->f0x28_64;
    local_12c = v11->f0xc_32;
    sub_14016cf40(v12);
    v13 = this->f0x5fa_8;
    v14 = ((char *)((void *)this)) + 80;
    local_12d = (uint8_t)this->sub_144ceb710(this->f0x5f9_8);
    *(uint64_u *)local_e0 = 0;
    sub_144cd7c90(v14, local_e0, 0);
    *(ptr_u *)&local_120[16] = v14;
    sub_144cd7ca0(v14, &local_e0[4], 0);
    v15 = *(uint64_u *)local_e0;
    *(ptr_u *)&local_f8[16] = v9;
    local_125 = v13;
    *(uint64_u *)local_100 = v15;
    if (v9->f0x5b4_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1408f6520();
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1414e5c50();
        *(uint32_u *)local_124 = 0;
    } else {
        v16 = *(uint32_u *)&local_d4[44];
        v17 = (v13 >> 4) & 1;
        v18 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1408f6170(local_12c, v12, v16, ((uint64_t)(local_e0)), v17);
        v19 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1414e5890(local_12c, v12, v16, ((uint64_t)(local_e0)), v17);
        *(uint32_u *)local_124 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 | (uint8_t)v18);
    }
    v20 = ((struct class_1467236a0 *)(*(ptr_u *)&local_f8[16]));
    if (v9->f0x5a0_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f300();
        v21 = local_125;
    } else {
        v22 = *(uint32_u *)local_d4;
        v23 = local_125;
        v24 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_120 = 0;
        sub_144cd7c90(v24, local_120, 1);
        sub_144cd7ca0(v24, &local_120[4], 1);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55d0(local_12c, v12, v22, ((uint64_t)(local_120)), (v23 & 0x10) >> 4);
        v21 = v23;
    }
    v25 = v20->f0x5a4_32;
    *(ptr_u *)&local_120[24] = v12;
    if (v25 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f380();
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_141a5c700();
    } else {
        v26 = *(uint32_u *)&local_d4[4];
        v27 = *(uint32_u *)&local_d4[8];
        v28 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_120 = 0;
        v29 = (v21 >> 4) & 1;
        sub_144cd7c90(v28, local_120, 2);
        sub_144cd7ca0(v28, &local_120[4], 2);
        v30 = local_12c;
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5690(v30, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), v27, ((uint64_t)(local_120)), v29);
        sub_144cd7c90(v28, local_120, 3);
        sub_144cd7ca0(v28, &local_120[4], 3);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_141a5c630(v30, v12, v26, ((uint64_t)(local_120)), v29);
    }
    if ((this->f0xa9d_8 & 8) == 0) {
        if (v20->f0x5c0_32 != 2) {
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acc040(0);
        } else {
            v31 = *(uint32_u *)&local_d4[12];
            v32 = *(ptr_u *)&local_120[16];
            *(uint64_u *)local_120 = 0;
            sub_144cd7c90(v32, local_120, 4);
            sub_144cd7ca0(v32, &local_120[4], 4);
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acba60(local_12c, v12, 0, v31, this->f0x730_32, ((uint64_t)(local_120)), (v21 & 0x10) >> 4);
        }
    }
    if (v20->f0x5a8_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14065fb10(0);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140c2a4c0(0);
    } else {
        v33 = *(uint32_u *)&local_d4[24];
        v34 = *(uint64_u *)&local_d4[16];
        v35 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_f8 = 0;
        v36 = (v21 >> 4) & 1;
        *(uint64_u *)local_120 = v34;
        *(uint32_u *)&local_120[8] = v33;
        sub_144cd7c90(v35, local_f8, 6);
        sub_144cd7ca0(v35, &local_f8[4], 6);
        v37 = local_12c;
        v38 = local_12d;
        v39 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5760(v37, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), 0, ((uint64_t)(local_120)), this->f0x730_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v36, v38);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        v40 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5ab0(v37, v12, 0, *(uint32_u *)&local_d4[60], this->f0x730_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v36, v38);
        v41 = *(uint32_u *)local_124;
        *(uint32_u *)local_124 = ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 | ((uint8_t)v40 | (uint8_t)v39));
    }
    if ((this->f0xa9d_8 & 8) == 0) {
        if (v20->f0x5c4_32 != 2) {
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acc040(1);
        } else {
            v42 = *(uint32_u *)&local_d4[28];
            v43 = *(ptr_u *)&local_120[16];
            *(uint64_u *)local_120 = 0;
            sub_144cd7c90(v43, local_120, 5);
            sub_144cd7ca0(v43, &local_120[4], 5);
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acba60(local_12c, v12, 1, v42, this->f0x734_32, ((uint64_t)(local_120)), (v21 & 0x10) >> 4);
        }
    }
    if (v20->f0x5ac_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14065fb10(1);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140c2a4c0(1);
    } else {
        v44 = *(uint32_u *)&local_d4[40];
        v45 = *(uint64_u *)&local_d4[32];
        v46 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_f8 = 0;
        v47 = (v21 >> 4) & 1;
        *(uint64_u *)local_120 = v45;
        *(uint32_u *)&local_120[8] = v44;
        sub_144cd7c90(v46, local_f8, 7);
        sub_144cd7ca0(v46, &local_f8[4], 7);
        v48 = local_12c;
        v49 = local_12d;
        v50 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5760(v48, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), 1, ((uint64_t)(local_120)), this->f0x734_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v47, v49);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        v51 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5ab0(v48, v12, 1, *(uint32_u *)&local_d4[64], this->f0x734_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v47, v49);
        *(uint32_u *)local_124 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 | (uint8_t)v50 | *(uint8_t *)local_124);
    }
    if (v20->f0x5b8_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f460(0);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f400(0);
    } else {
        v52 = *(uint32_u *)&local_d4[48];
        v53 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_120 = 0;
        v54 = (v21 >> 4) & 1;
        sub_144cd7c90(v53, local_120, 8);
        sub_144cd7ca0(v53, &local_120[4], 8);
        v55 = (struct class_1467236a0 *)this->f0x6f8_64;
        local_78 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v56 = ((struct class_1467236a0 *)(v55))->sub_144cd5920(local_12c, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), 0, ((uint64_t)(&local_78)), ((uint64_t)(local_120)), ((uint64_t)(local_100)), v54);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        v57 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5bd0(local_12c, v12, 0, *(uint32_u *)&local_d4[68], ((uint64_t)(local_120)), ((uint64_t)(local_100)), v54);
        *(uint32_u *)local_124 = (v57 & 0xffffffffffffff00) | ((uint8_t)v57 | (uint8_t)v56 | *(uint8_t *)local_124);
    }
    if (v20->f0x5bc_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f460(1);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f400(1);
        v58 = *(uint32_u *)local_124;
        v59 = ((struct class_1467236a0 *)(*(ptr_u *)&local_f8[8]));
    } else {
        v60 = *(uint32_u *)&local_d4[52];
        v61 = *(ptr_u *)&local_120[16];
        v62 = (v21 >> 4) & 1;
        *(uint64_u *)local_120 = 0;
        sub_144cd7c90(v61, local_120, 9);
        sub_144cd7ca0(v61, &local_120[4], 9);
        v63 = (struct class_1467236a0 *)this->f0x6f8_64;
        local_88 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v64 = local_12c;
        v65 = ((struct class_1467236a0 *)(v63))->sub_144cd5920(v64, v12, 1, ((uint64_t)(&local_88)), ((uint64_t)(local_120)), ((uint64_t)(local_100)), v62);
        v66 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5bd0(v64, v12, 1, *(uint32_u *)&local_d4[72], ((uint64_t)(local_120)), ((uint64_t)(local_100)), v62);
        v58 = (uint32_t)((v66 & 0xffffffffffffff00) | ((uint8_t)v66 | (uint8_t)v65 | *(uint8_t *)local_124));
        v59 = ((struct class_1467236a0 *)(*(ptr_u *)&local_f8[8]));
    }
    if ((local_12d & (uint8_t)v58) == 1) {
        sub_1408f6410(((struct s_140005030_32 *)(local_100)), 0xfffffffe);
        sub_140acbbe0(local_120, *(uint32_u *)local_100, *(uint32_u *)&local_100[4]);
        sub_1443702c0(((struct s_140117a50_0 *)(v59->f0x78_64)), local_120);
        v58 = __clobbered_rcx;
    }
    return (v58 & 0xffffffffffffff00) | 1;
}
