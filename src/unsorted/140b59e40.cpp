#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140008d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140032520.h"
#include "unsorted/14003bd40.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/140151c40.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/14061ad70.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407625d0.h"
#include "unsorted/14086f090.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140f9f650.h"
#include "unsorted/141043e20.h"
#include "unsorted/14140f340.h"
#include "unsorted/141d79740.h"
#include "unsorted/141f76540.h"
#include "unsorted/141f76ed0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145232960.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1453c46c0.h"
#include "unsorted/14555df70.h"
#include "unsorted/1455aa250.h"

int32_t sub_140b59e40(struct class_146568df0 *a1, struct s_140b59e40_1 *a2, uint32_t a3)
{
    int64_t v1, v2, v4, v5, v6, v7, v8, v9, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v31, v32;
    int32_t v3, v21, v30, v37;
    uint8_t v10, v12, v14, v15, v28, v29, v33, v34, v35, v36;
    bool v11, v13;
    v256_t v20;
    uint8_t local_88[72];

    v1 = a3;
    sub_140b5b6b0();
    sub_14140f340(((struct s_14140f340_0 *)(local_88)));
    v2 = a2->f0x0_64;
    *(ptr_u *)&local_88[32] = ((char *)((void *)a1)) + 4688;
    *(uint64_u *)&local_88[23] = v2;
    *(uint8_t *)&local_88[31] = a2->f0x8_8;
    *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
    *(uint8_t *)&local_88[20] = a1->f0x9f78_8;
    if ((uint8_t)a3 == 0) {
        v3 = 0;
        v4 = (v1 & 0xffffffffffffff00) | 1;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_140b5a4c0(v3),   &v5);
            if (sub_140b5a4f0((uint32_t)v5) == 0) goto continue_b39;
            v6 = sub_140b5a4a0(v3);
            if (((uint8_t)v6 & 0xc0) != 0) goto continue_b39;
            v7 = sub_140b5adc0(((struct s_140b5adc0_0 *)(*(uint64_u *)&local_88[32])), v3);
            if (v7 == 0) goto continue_b39;
            v8 = sub_140b5aed0(v3);
            *(uint64_u *)local_88 = v7;
            *(uint64_u *)&local_88[8] = v8;
            if (v8 == 0) goto continue_b39;
            *(uint16_u *)&local_88[16] = a1->f0x9f12_16;
            *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
            v9 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
            if ((uint32_t)v6 != 0x800008) {
                *(uint16_u *)&local_88[16] = a1->f0x9f14_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v10 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (v9 != 0);
                *(uint16_u *)&local_88[16] = a1->f0x9f18_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v11 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0;
                *(uint16_u *)&local_88[16] = a1->f0x9f22_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v12 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v11 & v10;
                *(uint16_u *)&local_88[16] = a1->f0x9f3c_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v13 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0;
                *(uint16_u *)&local_88[16] = a1->f0x9f5a_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v14 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v13;
                *(uint16_u *)&local_88[16] = a1->f0x9f5e_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v15 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v14 & v12;
                *(uint16_u *)&local_88[16] = a1->f0x9f62_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v16 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                v4 = (uint32_t)((v16 & 0xffffffffffffff00) | ((v16 != 0) & (uint8_t)v4 & v15));
            } else {
                *(uint16_u *)&local_88[16] = a1->f0x9f14_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[64] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f18_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[56] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f22_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[48] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f3c_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                *(uint64_u *)&local_88[40] = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f5a_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v17 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f5e_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v18 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                *(uint16_u *)&local_88[16] = a1->f0x9f62_16;
                *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                v19 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v18, (uint128_t)v19, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&local_88[40], (uint128_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&local_88[56], (uint128_t)*(uint64_u *)&local_88[48], 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&local_88[64], (uint128_t)v9, 0, 2)), v256(0, 0, 0, 0))));
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & eq1_256(and256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)));
            }
        continue_b39:
            v3 = v3 + 1;
        } while (v3 != 942);
    } else {
        v21 = 0;
        v4 = (v1 & 0xffffffffffffff00) | 1;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_140b5a4c0(v21),   &v22);
            if (sub_140b5a4f0((uint32_t)v22) == 0) goto continue_b29;
            v23 = sub_140b5a4a0(v21);
            if (((uint8_t)v23 & 0xc0) != 0) goto continue_b29;
            v24 = sub_140b5adc0(((struct s_140b5adc0_0 *)(*(uint64_u *)&local_88[32])), v21);
            if (v24 == 0) goto continue_b29;
            v25 = sub_140b5aed0(v21);
            *(uint64_u *)local_88 = v24;
            *(uint64_u *)&local_88[8] = v25;
            if (v25 == 0) goto continue_b29;
            if ((uint32_t)v23 != 0x800008) {
                v26 = 0;
                do {
                    v27 = (uint32_t)v4;
                    *(uint16_u *)&local_88[16] = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)(g_14656a3e0 + v26) << 1) + 0x9f12);
                    *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                    v28 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v4;
                    v4 = (v4 & 0xffffffffffffff00) | v28;
                    if (a2->f0x8_8 == 0) goto continue_b24;
                    *(uint16_u *)&local_88[18] = a1->f0x9f6c_16;
                    v29 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v28;
                    v30 = (v27 & 0xffffffffffffff00) | v29;
                    if (a2->f0x8_8 == 0) {
                        v4 = v30;
                    } else {
                        if (__builtin_expect(!!(a2->f0x0_8 == 65), 0)) {
                            *(uint16_u *)&local_88[18] = a1->f0x9f6e_16;
                            v4 = (v27 & 0xffffffffffffff00) | (v29 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0));
                            if (a2->f0x8_8 == 0) goto continue_b24;
                            v30 = v4;
                        }
                        *(uint16_u *)&local_88[18] = a1->f0x9f70_16;
                        v4 = (v4 & 0xffffffffffffff00) | ((sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v30);
                    }
                continue_b24:
                    v26 = v26 + 4;
                } while (v26 != 32);
            } else {
                v31 = 0;
                do {
                    v32 = (uint32_t)v4;
                    *(uint16_u *)&local_88[16] = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)(g_14656a3e0 + v31) << 1) + 0x9f12);
                    *(uint16_u *)&local_88[18] = a1->f0x9f66_16;
                    v33 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v4;
                    if (a2->f0x8_8 == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | v33;
                        goto continue_b14;
                    }
                    *(uint16_u *)&local_88[18] = a1->f0x9f68_16;
                    v34 = v33 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0);
                    if (a2->f0x8_8 == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | v34;
                        goto continue_b14;
                    }
                    *(uint16_u *)&local_88[18] = a1->f0x9f6a_16;
                    v35 = v34 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0);
                    v4 = (v4 & 0xffffffffffffff00) | v35;
                    if (a2->f0x8_8 == 0) goto continue_b14;
                    *(uint16_u *)&local_88[18] = a1->f0x9f6c_16;
                    v36 = (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & v35;
                    v37 = (v32 & 0xffffffffffffff00) | v36;
                    if (__builtin_expect(!!(a2->f0x8_8 == 0), 1)) {
                        v4 = v37;
                    } else {
                        if (__builtin_expect(!!(a2->f0x0_8 == 65), 0)) {
                            *(uint16_u *)&local_88[18] = a1->f0x9f6e_16;
                            v4 = (v32 & 0xffffffffffffff00) | (v36 & (sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0));
                            if (a2->f0x8_8 == 0) goto continue_b14;
                            v37 = v4;
                        }
                        *(uint16_u *)&local_88[18] = a1->f0x9f70_16;
                        v4 = (v4 & 0xffffffffffffff00) | ((sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88))) != 0) & (uint8_t)v37);
                    }
                continue_b14:
                    v31 = v31 + 4;
                } while (v31 != 32);
            }
        continue_b29:
            v21 = v21 + 1;
        } while (v21 != 942);
    }
    sub_140b5b750(a2);
    sub_140b5b6f0();
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_140b5a490(struct s_140b5a5d0_0 *a1)
{
    return ((uint64_t)(sub_140b5a5d0(a1, 0)));
}

int32_t sub_140b5a4a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146598a08 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_140b5a4c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145392f90(a1);
    if (v1 > 15) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(g_146598988 + ((uint64_t)v1 << 3));
    }
    return v2;
}

void *sub_140b5a4f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11;
    uint64_t v2, v6;
    bool v9;
    void *v10;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_148420aa0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint64_u *)&g_148420aa8;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v5;
    v7 = *(uint32_u *)(v2 + (v6 << 3));
    if (((v7 == a1) | (v7 == 0)) == 0) {
        do {
            v6 = (uint32_t)((v2 + 8 + (v6 << 3) - v2) >> 3) & v5;
            v7 = *(uint32_u *)(v2 + (v6 << 3));
        } while (((v7 != 0) & (v7 != a1)) != 0);
    }
    if (v7 == 0) {
        return NULL;
    }
    v8 = v6;
    for (;;) {
        v9 = v1 == v8;
        if (v9) break;
        v10 = (void *)(v2 + ((uint64_t)v8 << 3));
        if (*(uint32_u *)v10 == 0) goto continue_140b5a5a6;
        if (v9) break;
        v11 = *(uint32_u *)(((char *)(v10)) + 4);
        if (v11 == 0) break;
        return (void *)(v11 + *(uint64_u *)&g_14ab83ec0);
    continue_140b5a5a6:
        v8 = v8 + 1;
    }
    return NULL;
}

void *sub_140b5a5d0(struct s_140b5a5d0_0 *a1, uint8_t a2)
{
    struct s_140b5a5d0_32 *v1;
    struct s_1453c46c0_0 *v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v35, v37, v38, v39, v40, v42, v43, v57, v73, v81, v83,
        v84, v85, v86, v88, v90, v96;
    struct s_140b5a5d0_37 *v4;
    uint32_t v31, v32, v34, v36, v45, v48, v49, v50, v52, v53, v58, v64, v65, v66, v68, v69, v74, v80,
        v82, v92, v97, v99, v101;
    bool v33, v46, v51, v56, v59, v60, v63, v67, v72, v75, v76, v79, v98, v103, v107;
    void *v41, *v47, *v87, *v93;
    uint8_t v44, v89, v91;
    uint64_t v54, v55, v61, v62, v70, v71, v77, v78, v100, v102, v104, v105, v106;
    struct s_142479760_0 *v94;
    struct s_140b5a5d0_36 *v95;
    uint8_t local_69;
    uint8_t local_68[16];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140b5a5d0_32 *)a1->f0x0_64;
    v2 = (struct s_1453c46c0_0 *)a1->f0x8_64;
    local_69 = a2;
    v3 = v1->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = (struct s_140b5a5d0_37 *)v1->f0x8_64;
        if (v4 == NULL) {
            v5 = 0;
        } else if ((v4->f0x56_8 & 0x10) != 0) {
            v5 = 0;
        } else {
            v5 = sub_1453c46c0(v2, ((struct s_140007210_32 *)(((char *)((void *)v4)) + 72))) + 0x651e95c4d06fbfb1;
        }
    } else {
        v5 = 0;
    }
    v6 = *(uint64_u *)(*(uint64_u *)(g_1475a7ee0 + ((uint64_t)a1->f0x10_16 << 3)) + 8) + 0x651e95c4d06fbfb1;
    v7 = *(uint64_u *)(*(uint64_u *)(g_1475a58d0 + ((uint64_t)*(uint16_u *)(a1->f0x1f_8 != 0 ? (uint64_t)a1 + 18 : (uint64_t)&g_149dd6f40) << 3)) + 8) + 0x651e95c4d06fbfb1;
    v8 = *(uint64_u *)(*(uint64_u *)(g_1475a5080 + ((uint64_t)a1->f0x14_8 << 3)) + 8) + 0x651e95c4d06fbfb1;
    v9 = sub_145232960(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 23)), 9);
    v10 = *(uint64_u *)(g_1475a4870 + ((uint64_t)a1->f0x16_8 << 3));
    v11 = ((*(uint64_u *)(g_1475a4870 + ((uint64_t)((uint32_t)a1->f0x15_8 & 0x7f) << 3)) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
    v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
    v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
    v14 = ((v9 + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
    v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
    v16 = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
    v17 = (v8 ^ v16) * 0x9ddfea08eb382d69;
    v18 = ((v17 >> 47) ^ (v16 ^ v17)) * 0x9ddfea08eb382d69;
    v19 = ((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69;
    v20 = (v7 ^ v19) * 0x9ddfea08eb382d69;
    v21 = ((v20 >> 47) ^ (v19 ^ v20)) * 0x9ddfea08eb382d69;
    v22 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
    v23 = (v6 ^ v22) * 0x9ddfea08eb382d69;
    v24 = ((v23 >> 47) ^ (v22 ^ v23)) * 0x9ddfea08eb382d69;
    v25 = ((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69;
    v26 = (v5 ^ v25) * 0x9ddfea08eb382d69;
    v27 = ((v26 >> 47) ^ (v25 ^ v26)) * 0x9ddfea08eb382d69;
    v28 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
    v29 = ((v3 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
    v30 = ((v29 >> 47) ^ (v28 ^ v29)) * 0x9ddfea08eb382d69;
    local_48 = ((v30 >> 47) ^ v30) * 0x9ddfea08eb382d69;
    v31 = *(uint32_u *)&g_1475d5b18;
    for (;;) {
    continue_b3:
        if ((v31 & 0x1ff0000) == 0) {
            v32 = *(uint32_u *)&g_1475d5b18;
            v33 = v31 == v32;
            *(uint32_u *)&g_1475d5b18 = v33 ? v31 + 1 : v32;
            if (v31 != v32) {
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                continue;
            }
            v34 = *(uint32_u *)&g_1475d5ad8;
            if (v34 == 0) {
                local_50 = 0;
            } else {
                v35 = local_48;
                if (v35 == 0) {
                    local_50 = 0;
                } else {
                    v36 = v34 - 1;
                    v37 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                    v38 = *(uint64_u *)&g_1475d5ae0;
                    v39 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                    v40 = ((uint32_t)(v39 >> 33) ^ (uint32_t)v39) & v36;
                    v41 = (void *)(v38 + (v40 << 4));
                    v42 = *(uint64_u *)v41;
                    v18 = (v18 & 0xffffffffffffff00) | (uint8_t)(v42 != 0);
                    if (__builtin_expect(!!(v42 != 0 && v42 != v35), 0)) {
                        do {
                            v40 = (uint32_t)(((v40 << 4) + (v38 + 16) - v38) >> 4) & v36;
                            v41 = (void *)(v38 + (v40 << 4));
                            v43 = *(uint64_u *)v41;
                            v44 = v43 != 0;
                            v18 = (v18 & 0xffffffffffffff00) | v44;
                        } while ((v44 & (v43 != v35)) != 0);
                    }
                    if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
                        local_50 = 0;
                    } else {
                        v45 = ((uint64_t)v41 - v38) >> 4;
                        for (;;) {
                            v46 = v34 == v45;
                            if (v46) break;
                            v47 = (void *)(v38 + ((uint64_t)v45 << 4));
                            if (*(uint64_u *)v47 == 0) goto continue_140b5a958;
                            local_50 = 0;
                            if (v46) goto L_b31;
                            local_50 = *(uint64_u *)(((char *)(v47)) + 8);
                            v48 = *(uint32_u *)&g_1475d5b18 - 1;
                            *(uint32_u *)&g_1475d5b18 = v48;
                            if ((uint8_t)v48 != 0) {
                                return (void *)local_50;
                            }
                            if ((v48 & 0xff0000) == 0) {
                                if ((v48 & 0xff00) == 0) {
                                    return (void *)local_50;
                                }
                                v49 = *(uint32_u *)&g_1475d5b18;
                                for (;;) {
                                    v50 = *(uint32_u *)&g_1475d5b18;
                                    v51 = v49 == v50;
                                    *(uint32_u *)&g_1475d5b18 = v51 ? v49 & 0xffff00ff : v50;
                                    v52 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                                    if (v49 != v50) {
                                        v49 = v52;
                                    } else {
                                        break;
                                    }
                                }
                                v53 = (v52 >> 8) & 0xff;
                                if (v53 == 0) {
                                    return (void *)local_50;
                                }
                                v54 = *(uint64_u *)&g_1475d5b20;
                                *(uint64_u *)local_68 = v54;
                                for (;;) {
                                    if (v54 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_1475d5b20, v53, local_68) != 0) {
                                            return (void *)local_50;
                                        }
                                        v54 = *(uint64_u *)local_68;
                                    } else {
                                        v55 = *(uint64_u *)&g_1475d5b20;
                                        v56 = v54 == v55;
                                        *(uint64_u *)&g_1475d5b20 = v56 ? v54 + ((uint64_t)v53 << 32) : (uint64_t)v55;
                                        v54 = v56 ? v54 : v55;
                                        if (*(uint64_u *)local_68 == (uint64_t)v54) {
                                            return (void *)local_50;
                                        }
                                        *(uint64_u *)local_68 = v54;
                                    }
                                }
                            }
                            v57 = v48;
                            do {
                                if (((uint32_t)v57 & 0xff0000) == 0) {
                                    return (void *)local_50;
                                }
                                v58 = *(uint32_u *)&g_1475d5b18;
                                v59 = (uint32_t)v57 == v58;
                                *(uint32_u *)&g_1475d5b18 = v59 ? (uint32_t)(v57 - 0x10000) : v58;
                                v60 = (uint32_t)v57 != v58;
                                if (v60) {
                                    v57 = v59 ? (uint64_t)(uint32_t)v57 : (uint64_t)v58;
                                } else {
                                    v61 = *(uint64_u *)&g_1475d5b28;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v61;
                                        for (;;) {
                                            if (v61 > -1) {
                                                v62 = *(uint64_u *)&g_1475d5b28;
                                                v63 = v61 == v62;
                                                *(uint64_u *)&g_1475d5b28 = v63 ? v61 + 4294967296 : v62;
                                                v61 = v63 ? v61 : v62;
                                                if (*(uint64_u *)local_68 == (uint64_t)v61) goto break_b72;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_1475d5b28, 1, local_68) != 0) goto break_b72;
                                            v61 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b72:;
                            } while (v60);
                            return (void *)local_50;
                        continue_140b5a958:
                            v45 = v45 + 1;
                        }
                        local_50 = 0;
                    }
                }
            }
        L_b31:
            sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5af8)));
            v64 = *(uint32_u *)&g_1475d5b18 - 1;
            *(uint32_u *)&g_1475d5b18 = v64;
            if (__builtin_expect(!!((uint8_t)v64 == 0), 0)) {
                if ((v64 & 0xff0000) == 0) {
                    if ((v64 & 0xff00) != 0) {
                        v65 = *(uint32_u *)&g_1475d5b18;
                        for (;;) {
                            v66 = *(uint32_u *)&g_1475d5b18;
                            v67 = v65 == v66;
                            *(uint32_u *)&g_1475d5b18 = v67 ? v65 & 0xffff00ff : v66;
                            v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                            if (v65 != v66) {
                                v65 = v68;
                            } else {
                                break;
                            }
                        }
                        v69 = (v68 >> 8) & 0xff;
                        if (v69 != 0) {
                            v70 = *(uint64_u *)&g_1475d5b20;
                            v18 = (uint64_t)v69 << 32;
                            *(uint64_u *)local_68 = v70;
                            for (;;) {
                                if (v70 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_1475d5b20, v69, local_68) != 0) break;
                                    v70 = *(uint64_u *)local_68;
                                } else {
                                    v71 = *(uint64_u *)&g_1475d5b20;
                                    v72 = v70 == v71;
                                    *(uint64_u *)&g_1475d5b20 = v72 ? v70 + v18 : (uint64_t)v71;
                                    v70 = v72 ? v70 : v71;
                                    if (*(uint64_u *)local_68 == (uint64_t)v70) break;
                                    *(uint64_u *)local_68 = v70;
                                }
                            }
                        }
                    }
                } else {
                    v73 = v64;
                    for (;;) {
                        if (((uint32_t)v73 & 0xff0000) == 0) break;
                        v74 = *(uint32_u *)&g_1475d5b18;
                        v75 = (uint32_t)v73 == v74;
                        *(uint32_u *)&g_1475d5b18 = v75 ? (uint32_t)(v73 - 0x10000) : v74;
                        v18 = (v18 & 0xffffffffffffff00) | (uint8_t)v75;
                        v76 = (uint32_t)v73 != v74;
                        if (v76) {
                            v73 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                        } else {
                            v77 = *(uint64_u *)&g_1475d5b28;
                            for (;;) {
                                *(uint64_u *)local_68 = v77;
                                for (;;) {
                                    if (v77 > -1) {
                                        v78 = *(uint64_u *)&g_1475d5b28;
                                        v79 = v77 == v78;
                                        *(uint64_u *)&g_1475d5b28 = v79 ? v77 + 4294967296 : v78;
                                        v77 = v79 ? v77 : v78;
                                        if (*(uint64_u *)local_68 == (uint64_t)v77) goto break_b56;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_1475d5b28, 1, local_68) != 0) goto break_b56;
                                    v77 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b56:
                        if (!v76) break;
                    }
                }
            }
            v80 = *(uint32_u *)&g_1475d5ae8;
            v81 = local_48;
            if (v80 != 0 && v81 != 0) {
                v82 = v80 - 1;
                v83 = ((v81 >> 33) ^ v81) * 0xff51afd7ed558ccd;
                v84 = *(uint64_u *)&g_1475d5af0;
                v85 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
                v86 = ((uint32_t)(v85 >> 33) ^ (uint32_t)v85) & v82;
                v87 = (void *)(v84 + (v86 << 4));
                v88 = *(uint64_u *)v87;
                v89 = v88 != 0;
                if (v88 != 0 && v88 != v81) {
                    do {
                        v86 = (uint32_t)(((v86 << 4) + (v84 + 16) - v84) >> 4) & v82;
                        v87 = (void *)(v84 + (v86 << 4));
                        v90 = *(uint64_u *)v87;
                        v91 = v90 != 0;
                        v89 = v91;
                    } while ((v91 & (v90 != v81)) != 0);
                }
                if (v89 != 0) {
                    v92 = ((uint64_t)v87 - v84) >> 4;
                    for (;;) {
                        if (v80 == v92) break;
                        v93 = (void *)(v84 + ((uint64_t)v92 << 4));
                        if (*(uint64_u *)v93 == 0) goto continue_140b5aa59;
                        if (v92 == v80) break;
                        local_50 = *(uint64_u *)(((char *)(v93)) + 8);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5af8)));
                        return (void *)local_50;
                    continue_140b5aa59:
                        v92 = v92 + 1;
                    }
                }
            }
            sub_141f76ed0(&local_50, a1, v81);
            v94 = (struct s_142479760_0 *)local_50;
            sub_14555df70(((struct s_140003fc0_0 *)(&g_1475d5ae8)), ((struct s_1400155c0_1 *)(local_68)), &local_48);
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v94;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5af8)));
            if (__builtin_expect(!!(local_69 == 0), 1)) {
                v95 = (struct s_140b5a5d0_36 *)sub_140f9fbd0();
                if (v95 != NULL) {
                    v95->f0x0_64 = (uint64_t)sub_142479f10;
                    v95->f0x8_32 = 0;
                    v95->f0xc_16 = 1280;
                    v95->f0x20_64 = (uint64_t)v94;
                    v95->f0xb_8 = 1;
                    sub_140f9fbc0(((struct s_14014ede0_38 *)(v95)));
                    return (void *)local_50;
                }
            }
            sub_142479760(v94);
            return (void *)local_50;
        }
        v96 = v31;
        v97 = *(uint32_u *)&g_1475d5b18;
        v98 = v31 == v97;
        *(uint32_u *)&g_1475d5b18 = v98 ? v31 + 256 : v97;
        if (v31 != v97) {
            v31 = v98 ? v96 : (uint64_t)v97;
            continue;
        }
        v99 = ((uint32_t)*(uint64_u *)&g_1475d5b20 >> 7) & 0xffffff;
        v100 = *(uint64_u *)&g_1475d5b20;
        v101 = v99;
        while (v101 != 0) {
            if (v100 < 4294967296) {
                pause();
                v100 = *(uint64_u *)&g_1475d5b20;
            } else {
                v102 = *(uint64_u *)&g_1475d5b20;
                v103 = v100 == v102;
                *(uint64_u *)&g_1475d5b20 = v103 ? v100 + -4294967296 : v102;
                v104 = v103 ? v100 : v102;
                if (v100 == v104) {
                    v31 = v96;
                    goto continue_b3;
                }
                v100 = v104;
            }
            v101 = v101 - 1;
        }
        v105 = *(uint64_u *)&g_1475d5b20;
        do {
            *(uint64_u *)local_68 = v105;
            for (; v105 <= 4294967295; v105 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_1475d5b20, 1, local_68) != 0) {
                    v31 = v96;
                    goto continue_b3;
                }
            }
            v106 = *(uint64_u *)&g_1475d5b20;
            v107 = v105 == v106;
            *(uint64_u *)&g_1475d5b20 = v107 ? v105 + -4294967296 : v106;
            v105 = v107 ? v105 : v106;
        } while (*(uint64_u *)local_68 != (uint64_t)v105);
        v31 = v96;
    }
}

uint64_t sub_140b5adc0(struct s_140b5adc0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint8_t v4, v9;
    uint64_t v5, v7, v8;
    struct s_140b5b430_1 *v6;
    struct s_140b5adc0_32 *v10;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 4936;
    v3 = ((char *)(v1)) + 4944;
    v4 = *(uint8_t *)v3;
    if (__builtin_expect(!!((uint8_t)sub_145392dc0(v4) == 0), 0)) {
        v5 = sub_140b5ae90(a2);
        v6 = (struct s_140b5b430_1 *)sub_145392e20(((struct class_14656b7d0 *)(a1->f0x1318_64 + 4560)), a2);
        v7 = sub_140b5afb0(a2);
        v8 = sub_140b5aeb0(a2);
        if ((uint8_t)sub_140b5b430(((struct s_140b5b430_0 *)(v2)), v6, (uint32_t)v5, ((struct s_14006e770_32 *)(*(uint64_u *)(g_14656a6d0 + ((int64_t)(int32_t)v7 << 3)))), *(uint64_u *)(g_1465691b0 + ((int64_t)(int32_t)v8 << 3))) == 0) {
            return 0;
        }
        v9 = *(uint8_t *)v3;
    } else {
        v9 = v4;
    }
    v10 = ((struct s_140b5adc0_32 *)(*(ptr_u *)v2));
    return *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)v9 << 2)) >> 15) & 0x1ff) << 3));
}

int32_t sub_140b5ae90(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465998c0 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_140b5aeb0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14659b630 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_140b5aed0(uint32_t a1)
{
    uint64_t v1, v4, v5;
    struct s_140b5aed0_32 *v2;
    int8_t v3;
    void *v6;
    uint32_t v7, v8, v9, v10, v11, v12;
    uint8_t local_58[32];
    uint8_t local_38[20];

    v1 = (int32_t)sub_140b5afb0(a1);
    *(uint32_u *)&local_38[16] = 0;
    v2 = ((struct s_14002dec0_2 *)(*(ptr_u *)(g_14656a6d0 + (v1 << 3))));
    *(uint128_t *)local_38 = 0;
    v3 = v2->f0x20_8;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = ((char *)((void *)v2)) + v5;
            v7 = *(uint32_u *)&local_38[16];
            v8 = *(uint32_u *)(((char *)(v6)) + 56) & 0xf;
            v9 = (uint32_t)*(uint8_t *)(((char *)(v6)) + 52) & 7;
            v10 = *(uint32_u *)(((char *)(v6)) + 64) & 0x7f;
            v11 = *(uint32_u *)(((char *)(v6)) + 60) & 0x3f;
            *(uint32_u *)&local_38[16] = v7 + 1;
            v12 = (v8 << 26) + (v9 << 28);
            v5 = v5 + 32;
            *(uint32_u *)(local_58 + ((uint64_t)v7 << 2) + 32) = (uint32_t)((v10 << 13) + ((uint64_t)v8 << 3)) | (v11 << 7) | (v8 < 4 ? v12 : (v9 == 7 ? v12 : 0x70000000)) | v9;
        } while ((uint64_t)((int64_t)v3 << 5) != v5);
        v4 = *(uint32_u *)&local_38[16];
    }
    return ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(local_38)), v4, 0, 0)));
}

int32_t sub_140b5afb0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 941) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14659a778 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_140b5afd0(struct s_144db9200_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v6, v7, v8, v10, v12, v13, v19, v20, v22, v27, v30, v39, v40, v45, v46, v48;
    uint32_t v3, v4, v14, v16, v28, v29, v32, v33, v34, v38, v43, v44, v47, v50, v51;
    void *v9, *v15, *v17, *v25, *v26, *v31, *v41, *v42, *v49;
    uint8_t v11, v35, v52, v53;
    bool v18, v36, v37;
    struct class_1461ecd90 *v21;
    v256_t v23, v24;
    uint8_t local_1a8[35];
    uint8_t local_185[21];
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[280];

    *(uint8_t *)&local_1a8[34] = a3;
    *(uint8_t *)local_185 = a4;
    if ((uint32_t)a2 == -1) {
        a2 = 0xffffffff;
        do {
            a2 = (uint32_t)a2 + 1;
        } while (((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (a2 << 2)) & 0x1f80) != 0);
    }
    v1 = (uint32_t)a2;
    *(uint64_u *)&local_185[13] = v1;
    v2 = sub_144db9180(((struct s_140008d40_0 *)(local_185)), 1, sub_145232960(a1, v1 << 2));
    local_170 = v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5948)));
    v3 = *(uint32_u *)&g_1475d5988;
    if (v3 != 0) {
        if (v2 != 0) {
            v4 = v3 - 1;
            v5 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = *(uint64_u *)&g_1475d5990;
            v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            v11 = v10 != 0;
            if (v10 != 0 && v10 != v2) {
                do {
                    v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v4;
                    v12 = v8 << 4;
                    v9 = (void *)(v7 + v12);
                    v13 = *(uint64_u *)v9;
                    v11 = v13 != 0;
                } while (v13 != 0 && v13 != v2);
            }
            if (v11 != 0) {
                v14 = ((uint64_t)v9 - v7) >> 4;
                for (;;) {
                    if (v3 == v14) break;
                    v15 = (void *)(v7 + ((uint64_t)v14 << 4));
                    if (*(uint64_u *)v15 == 0) goto continue_140b5b118;
                    if (v14 == v3) break;
                    v16 = *(uint32_u *)(((char *)(v15)) + 8);
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = v16 == 0;
                    if (v18) {
                        v19 = 0;
                    } else {
                        v20 = (uint64_t)v17 + v16 + 80;
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                        v19 = v16;
                    }
                    v21 = (struct class_1461ecd90 *)(v18 ? (uint64_t)v16 : (uint64_t)v17 + v19);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5948)));
                    return (void *)v21;
                continue_140b5b118:
                    v14 = v14 + 1;
                }
            }
        }
    }
    sub_144ec6720();
    v22 = *(uint64_u *)&local_185[13];
    sub_141f76540(&local_168, v22);
    v21 = (struct class_1461ecd90 *)local_168;
    v23 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    v24 = v_eq32x8(v23, v23);
    v21->f0x54_8 = v22;
    v25 = ((char *)((void *)v21)) + 8;
    *(v256_u *)v25 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v21)) + 40) = v256(0, 0, 0, 0);
    v21->f0x48_64 = 0;
    v21->f0x58_32 = 0;
    v21->f0x50_32 = 1;
    v21->f0x60_64 = v2;
    v26 = ((char *)((void *)v21)) + 148;
    *(v256_u *)v26 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v21)) + 104) = v24;
    *(v256_u *)(((char *)((void *)v21)) + 116) = v24;
    *(v256_u *)&local_160[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[24] = v256(0, 0, 0, 0);
    if (v22 == 0) {
        v21->f0x58_32 = 0;
        v21->f0x55_8 = (~a4 << 7) - 127;
    } else {
        *(uint8_t *)&local_1a8[33] = a4;
        *(ptr_u *)&local_185[5] = v25;
        *(uint32_u *)&local_185[1] = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = v27 << 2;
            v31 = ((char *)((void *)a1)) + v30;
            v32 = *(uint32_u *)v31;
            if ((((v32 & 0x6000) == 0) | *(uint8_t *)&local_1a8[34]) == 0) {
                *(uint32_u *)&local_185[1] = 0;
            }
            *(uint8_t *)(((char *)((void *)v21)) + (((v32 >> 3) & 0xf) + ((uint64_t)(v32 & 7) << 2)) + 104) = v27;
            v33 = *(uint32_u *)v31;
            *(uint32_u *)(v21->f0x118_64 + v30) = v33;
            v34 = (v33 >> 3) & 0xf;
            v35 = (uint8_t)(v33 >> 7) & 0x3f;
            v36 = v34 > 3;
            v37 = ((((uint8_t)~v33 & 7) != 0) & v36) != 0;
            v38 = v37 ? 92 : (uint32_t)(v34 + ((uint64_t)(v33 & 7) << 2));
            if (__builtin_expect(!!((uint8_t)v38 > 51), 0)) {
                if (__builtin_expect(!!(!v37), 0)) {
                    v39 = (uint64_t)1 << (((uint8_t)v38 - 52) & 0x3f);
                    if (v35 == 0) {
                        v21->f0x10_64 = v21->f0x10_64 & ~v39;
                    } else {
                        v21->f0x10_64 = v21->f0x10_64 | v39;
                    }
                }
            } else {
                *(uint8_t *)(((char *)((void *)v21)) + v38 + 24) = v35;
                v40 = (uint64_t)1 << ((uint8_t)v38 & 0x3f);
                if (__builtin_expect(!!(v35 == 0), 0)) {
                    v41 = *(ptr_u *)&local_185[5];
                    *(uint64_u *)v41 = *(uint64_u *)v41 & ~v40;
                } else {
                    v42 = *(ptr_u *)&local_185[5];
                    *(uint64_u *)v42 = *(uint64_u *)v42 | v40;
                }
            }
            v43 = *(uint32_u *)v31;
            v44 = (v43 >> 20) & 0xf;
            v45 = (uint64_t)local_1a8 + ((uint64_t)v44 << 3) + 96;
            v46 = *(uint64_u *)v45;
            v47 = v28 <= v44 ? v44 : v28;
            if (((uint32_t)v46 >> ((v43 >> 15) & 0x1f)) & 1) {
                *(uint32_u *)&local_185[1] = 0;
            } else {
                *(uint64_u *)v45 = ((uint64_t)1 << ((uint8_t)(v43 >> 15) & 0x1f)) | v46;
            }
            v48 = sub_144d9f3c0((uint8_t)(v43 >> 7) & 0x3f);
            v49 = ((char *)(v26)) + v44;
            v50 = ((uint32_t)v48 >> 3) + ((v43 >> 13) & 0x7f);
            if (__builtin_expect(!!(v50 > *(uint8_t *)v49), 1)) {
                *(uint8_t *)v49 = v50;
            }
            v51 = v29 | shl32(1, v44);
            v27 = v27 + 1;
            v28 = v47;
            v29 = v51;
        } while (*(uint64_u *)&local_185[13] != v27);
        v52 = *(uint8_t *)&local_1a8[33];
        v21->f0x58_32 = v51;
        v53 = *(uint8_t *)&local_185[1] & 1;
        v21->f0x55_8 = (v52 << 7) | (((uint8_t)v47 + 1) & 0x7f);
        if (v53 == 0) {
            v21->vt->vf0(v21, 1, 92, v36);
            v21 = NULL;
            sub_144ec6670();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5948)));
            return (void *)v21;
        }
    }
    ((struct class_1461ecd90 *)(v21))->sub_141043e20();
    sub_141d79740(((struct s_1400155c0_1 *)(local_160)), &local_170);
    *(uint32_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = (uint32_t)(uint64_t)v21 - *(uint32_u *)&g_14ab83ec0;
    sub_144ec6670();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5948)));
    return (void *)v21;
}

int32_t sub_140b5b430(struct s_140b5b430_0 *a1, struct s_140b5b430_1 *a2, uint32_t a3, struct s_140b5b430_3 *a4, uint64_t a5)
{
    uint64_t rdi;
    uint64_t v1, v5, v8, v10, v12, v14, v15, v16, v19, v20;
    struct s_140b5b430_32 *v2;
    int8_t v3;
    uint32_t v4, v7, v17, v18, v21, v22;
    uint16_t v6, v9;
    void *v11, *v13;
    uint8_t local_148[264];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    a1->f0x0_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL || a4 == NULL), 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140b5b430_32 *)a5;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (uint8_t)sub_144f28cd0(((void *)(a2->f0xc80_64)), a2->f0xcf8_16, a3);
    a1->f0x8_8 = v3;
    if (__builtin_expect(!!(v3 == 255), 0)) {
        v1 = 0;
    } else {
        v4 = a4->f0xa8_32;
        if (v4 != 0) {
            sub_140b5b640(local_148, 256, ((void *)("scaleform_shaders_cb_%08X")), v4);
            v5 = sub_144fc21d0(local_148, 0);
            v6 = (uint16_t)sub_1408e8930((uint32_t)v5, 3);
            a1->f0xa_16 = v6;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v1 = 0;
            }
        }
        v7 = v2->f0x20_32;
        if (v7 != 0) {
            sub_140b5b640(local_148, 256, ((void *)("scaleform_shaders_cb_%08X")), v7);
            v8 = sub_144fc21d0(local_148, 0);
            v9 = (uint16_t)sub_1408e8930((uint32_t)v8, 3);
            a1->f0xc_16 = v9;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v1 = 0;
            }
        }
        v10 = 0;
        v11 = (void *)v2->f0x10_64;
        do {
            v12 = v10 * 10;
            v13 = ((char *)(v11)) + v12;
            if (*(uint8_t *)(((char *)(v13)) + 8) == 0) goto continue_b10;
            if (*(int16_u *)v13 < 0) goto continue_b10;
            if (*(uint16_u *)(((char *)(v13)) + 6) == 0) goto continue_b10;
            v14 = *(uint64_u *)(g_14656a590 + (v10 << 3));
            sub_140b5b640(local_148, 256, ((void *)("%s_%08X")), v14, v2->f0x20_32);
            v15 = sub_144fc21d0(local_148, 0);
            v16 = sub_1408e8930((uint32_t)v15, 0);
            v17 = a1->f0x10_32;
            *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v17 << 1) + 20) = v16;
            if (__builtin_expect(!!((uint16_t)v16 == 0), 0)) {
                v1 = 0;
            }
            a1->f0x10_32 = v17 + 1;
            v11 = (void *)v2->f0x10_64;
            if (*(uint16_u *)(((char *)(v11)) + v12 + 6) < 2) goto continue_b10;
            v18 = 1;
            do {
                sub_140b5b640(local_148, 256, ((void *)("%s%d_%08X")), v14, v18, v2->f0x20_32);
                v19 = sub_144fc21d0(local_148, 0);
                v20 = sub_1408e8930((uint32_t)v19, 0);
                v21 = a1->f0x10_32;
                *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v21 << 1) + 20) = v20;
                if (__builtin_expect(!!((uint16_t)v20 == 0), 0)) {
                    v1 = 0;
                }
                v22 = v18 + 1;
                a1->f0x10_32 = v21 + 1;
                v11 = (void *)v2->f0x10_64;
                v18 = v22;
            } while (v18 < (uint32_t)*(int16_u *)(((char *)(v11)) + v12 + 6));
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 38);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140b5b640(void *a1, uint64_t a2, void *a3, ...)
{
    uint64_t r9;
    uint64_t v1;
    int32_t v2;
    uint64_t local_28;
    uint64_t shadow_3;

    shadow_3 = r9;
    local_28 = (uint64_t)&shadow_3;
    v1 = sub_14003bd40();
    v2 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v1 | 2, a1, a2, a3, 0, &shadow_3);
    *(uint8_t *)(((char *)(a1)) + a2 - 1) = 0;
    return v2 > -1 ? v2 : -1;
}

void sub_140b5b6b0(void)
{
    struct s_140b5b6b0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = (struct s_140b5b6b0_32 *)sub_1455aa250();
    v2 = v1->f0x4_32;
    v1->f0x4_32 = v2 + 1;
    QueryPerformanceCounter(&local_20);
    *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 8) = local_20;
    *(uint32_u *)&g_1471b6334 = *(uint32_u *)&g_1471b6334 + 1;
    return;
}

uint64_t sub_140b5b6f0(void)
{
    struct s_140b5b6f0_34 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_18[8];

    *(uint32_u *)&g_1471b6334 = *(uint32_u *)&g_1471b6334 - 1;
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1032)));
    v2 = v1->f0x4_32;
    v3 = v2 - 1;
    QueryPerformanceCounter(local_18);
    v4 = (uint64_t)v1 + ((uint64_t)v3 << 3) + 8;
    v5 = *(uint64_u *)v4;
    *(uint64_u *)v4 = 0;
    v1->f0x4_32 = v3;
    if (v2 == 1) {
        v5 = ((uint64_t)(sub_1455aa2d0(v1)));
    }
    return v5;
}

void sub_140b5b750(struct s_140b5b750_0 *a1)
{
    int32_t v1, v2, v4, v5;
    void *v3;
    uint64_t v6;
    uint8_t local_40[32];

    v1 = a1->f0x0_32;
    v2 = ~(uint32_t)v_eq8x16((uint128_t)v1, 0) & 1;
    if (v2 == 0) {
        return;
    }
    sub_14140f340(((struct s_14140f340_0 *)(local_40)));
    *(uint64_u *)&local_40[23] = a1->f0x0_64;
    *(uint8_t *)&local_40[31] = a1->f0x8_8;
    if ((uint8_t)v1 > 55) {
        if ((uint8_t)v1 == 56) {
            v3 = (void *)&g_1475d5a48;
        } else if ((uint8_t)v1 == 58) {
            v3 = (void *)&g_1475d5a58;
        } else if ((uint8_t)v1 != 62) {
            v3 = (void *)&g_1475d59c0;
        } else {
            v3 = (void *)&g_1475d5a28;
        }
    } else {
        v4 = (uint64_t)(uint8_t)v1 - 11;
        if (v4 < 7) {
            switch ((uint64_t)v4) {
            case 0:
                v3 = (void *)&g_1475d5a48;
                break;
            case 1: case 3: case 4:
                v3 = (void *)&g_1475d59c0;
                break;
            case 2:
                v3 = (void *)&g_1475d5a58;
                break;
            case 5:
                v3 = (void *)&g_1475d59f8;
                break;
            case 6:
                v3 = (void *)&g_1475d5a38;
                break;
            default:
                __unreachable();
            }
        } else {
            v5 = (uint32_t)(uint8_t)v1 - 35;
            if (v5 > 8) {
                v3 = (void *)&g_1475d59c0;
            } else {
                switch ((uint64_t)v5) {
                case 0:
                    v3 = (void *)&g_1475d5a48;
                    break;
                case 1: case 3: case 4: case 5:
                    v3 = (void *)&g_1475d59c0;
                    break;
                case 2:
                    v3 = (void *)&g_1475d5a58;
                    break;
                case 6:
                    v3 = (void *)&g_1475d59e8;
                    break;
                case 7:
                    v3 = (void *)&g_1475d5a28;
                    break;
                case 8:
                    v3 = (void *)&g_1475d5a18;
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    v6 = *(uint64_u *)v3;
    *(uint8_t *)&local_40[20] = *(uint8_t *)&g_1485f9bf0;
    *(uint16_u *)&local_40[16] = *(uint16_u *)(g_147bc65a0 + ((uint64_t)v2 << 1));
    *(uint64_u *)local_40 = v6;
    sub_140b5a5d0(((struct s_140b5a5d0_0 *)(local_40)), 1);
    return;
}
