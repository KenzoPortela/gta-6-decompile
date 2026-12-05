#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140075480.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1411ae720.h"
#include "unsorted/141a0da90.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/1455ace30.h"
#include "unsorted/1455aceb0.h"

__regs_t sub_140075480(struct s_140075480_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v3, v13, v17, v18, v20, v21, v25, v33, v34, v35, v36, v37, v59, v62;
    uint64_t v2, v4, v6, v7, v8, v9, v10, v11, v15, v16, v22, v24, v27, v30, v31, v32, v39, v41, v42,
        v44, v45, v46, v49, v50, v51, v52, v53, v54, v55, v58, v60, v63, v64;
    struct s_140075480_32 *v5;
    bool v12;
    struct s_140075480_34 *v14, *v29;
    struct s_140075480_35 *v19;
    void *v23, *v26, *v28, *v61;
    struct s_142477e80_1 *v38;
    struct s_140075480_33 *v40;
    struct s_1455ace30_0 *v43;
    struct s_1455ace30_1 *v47;
    uint8_t v48;
    uint128_t v56;
    struct s_140075480_37 *v57;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[64];
    uint8_t local_88[61];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = a1->f0x10_32;
    if ((v1 >> 28) & 1) {
        v2 = 0;
    } else {
        v3 = v1 & 0x3ffffff;
        v2 = v3 * 48 + (((uint64_t)v3 * 56 + 15) & 0xfffffffffffffff0);
    }
    v4 = v2 + 64;
    if (sub_overflow_s32(0, v1 & 0x90000000)) {
        v5 = (struct s_140075480_32 *)a1->f0x20_64;
        v6 = (uint64_t)*(uint32_u *)&g_1475a4824 << 3;
        v7 = v6 + (uint64_t)g_1475a4810;
        v8 = *(uint64_u *)v7;
        v9 = ((v2 + 79) & 0xfffffffffffffff0) + v8;
        v10 = *(uint8_t *)&g_1475a4820 == 0 ? (uint64_t)0 : 0x1a8000;
        if (v5 == NULL) {
            if (v9 <= v10) {
                v5 = (struct s_140075480_32 *)(v8 + *(uint64_u *)(g_1475a4800 + v6));
                *(uint64_u *)v7 = v9;
                v11 = 0x80000000;
            } else {
                v5 = (struct s_140075480_32 *)sub_144d9c140(16, v4);
                v11 = 0;
            }
        } else if (v9 <= v10) {
            *(uint64_u *)v7 = v9;
            v11 = 0x80000000;
        } else {
            v11 = 0;
        }
    } else {
        v5 = (struct s_140075480_32 *)a1->f0x20_64;
        if (v5 != NULL) {
            v11 = 0;
        } else {
            v5 = (struct s_140075480_32 *)sub_144d9c140(16, v4);
            v11 = 0;
        }
    }
    memset(v5, 0, v4);
    a1->f0x28_64 = 0;
    v5->f0x20_64 = 0;
    local_d8 = (uint64_t)v5;
    v12 = (a1->f0x10_32 >> 28) & 1;
    local_d0 = (uint64_t)&v5->f0x28_32;
    v5->f0x28_32 = !v12;
    v5->f0x2c_32 = 0;
    v5->f0x34_32 = 0;
    v5->f0x18_32 = (v5->f0x18_32 & 0x7fffffff) | (uint32_t)v11;
    v13 = a1->f0x10_32;
    if ((v13 >> 28) & 1) {
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 1);
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_t *)&local_88[32] = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint8_t *)&local_88[60] = 1;
        v14 = (struct s_140075480_34 *)a1->f0x8_64;
        if ((uint8_t)sub_144db7900(v14, local_88) == 0) {
            v5->f0x30_32 = 0;
            v15 = (a1->f0x10_32 >> 26) & 3;
            v16 = *(int32_u *)(g_14674e9f0 + (v15 << 2)) + (uint64_t)g_14674e9f0;
            switch (v15) {
            case 0:
                v17 = 8;
                v5->f0x2c_32 = v17;
                goto L_140075936;
            case 1:
                v18 = 0;
                v5->f0x2c_32 = v18;
                goto L_140075936;
            case 2:
                break;
            case 3:
                goto L_140075936;
            default:
                __indirect_jump(__undef64(),   8,   v16,   g_14674e9f0,   v11,   a1,   v5,   (void *)v5 + 40,   v14,   0);
            }
        } else {
            v19 = (struct s_140075480_35 *)v14->f0x0_64;
            v20 = ((uint32_t)v19->f0xc_16 & 0xfff) * v19->f0x8_32;
            *(uint32_u *)&local_88[12] = v20;
            *(uint32_u *)&local_88[8] = v20;
            v21 = a1->f0x10_32;
            if ((v21 & 0x3ffffff) == 0) {
                v22 = 0;
                v23 = (void *)v5 + 40;
                v24 = 0;
            } else {
                v23 = *(ptr_u *)local_88;
                r13 = 0;
                v22 = 0;
                v25 = v21;
                rbp = 0;
                do {
                    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                    v26 = (void *)(a1->f0x0_64 + r13);
                    v24 = *(uint64_u *)(v26 + 72);
                    if (((v24 >> 24) & a1->f0x18_64) << 29 != 0) {
                        sub_1455ace30(local_c8, v26);
                        v27 = v24 >> 59;
                        *(uint32_u *)&local_c8[48] = *(uint32_u *)(v26 + 64);
                        *(uint32_u *)&local_c8[52] = ((uint32_t)(uint8_t)sub_1455aceb0(v27) << 24) | ((uint32_t)v24 & 0xffffff);
                        *(uint64_u *)&local_c8[56] = *(uint64_u *)(v26 + 80);
                        v28 = v23 + ((uint64_t)(uint32_t)v22 << 6);
                        *(v256_u *)v28 = *(v256_u *)local_c8;
                        *(v256_u *)(v28 + 32) = *(v256_u *)&local_c8[32];
                        v25 = a1->f0x10_32;
                        v22 = (uint32_t)v22 + 1;
                        v24 = v27;
                    }
                    rbp = rbp + 1;
                    r13 = r13 + 96;
                } while (rbp < (v25 & 0x3ffffff));
            }
            sub_144e8abd0(local_88);
            v29 = (struct s_140075480_34 *)a1->f0x8_64;
            v30 = sub_144e6cf90(v29);
            v5 = (struct s_140075480_32 *)local_d8;
            v5->f0x38_64 = *(uint64_u *)(*(uint64_u *)((void *)v29 + ((uint64_t)(uint32_t)v30 << 3)) + 56);
            v5->f0x30_32 = v22;
            v31 = (a1->f0x10_32 >> 26) & 3;
            v32 = *(int32_u *)(g_14674e9f0 + (v31 << 2)) + (uint64_t)g_14674e9f0;
            switch (v31) {
            case 0:
                v33 = 8;
                v5->f0x2c_32 = v33;
                goto L_140075936;
            case 1:
                v34 = 0;
                v5->f0x2c_32 = v34;
                goto L_140075936;
            case 2:
                break;
            case 3:
                goto L_140075936;
            default:
                __indirect_jump(__undef64(),   8,   v32,   g_14674e9f0,   v22,   rbp,   a1,   v5,   v23,   r13,   v29,   v24);
            }
        }
        v35 = 4;
        v5->f0x2c_32 = v35;
    } else {
        v5->f0x30_32 = v13 & 0x3ffffff;
        v36 = a1->f0x10_32;
        v37 = ((v36 >> 29) & 1) | *(uint32_u *)(g_1461e0748 + ((uint64_t)((v36 >> 26) & 3) << 2));
        v5->f0x2c_32 = v37;
        if ((a1->f0x13_8 & 0x40) != 0) {
            v5->f0x2c_32 = v37 | 2;
            *(ptr_u *)local_88 = local_c8;
            *(uint64_u *)&local_88[8] = 8;
            *(uint128_u *)&local_88[16] = 0;
            *(uint64_u *)local_c8 = 0;
            v38 = *(ptr_u *)&g_1475e7630;
            *(uint64_u *)&local_88[29] = 0;
            v39 = sub_142477fe0(v38, 2, 512, local_88);
            a1->f0x28_64 = v39;
            v5->f0x20_64 = v39;
        }
        v40 = (void *)v5 + 64;
        v5->f0x38_64 = (uint64_t)v40;
        v41 = (uint64_t)a1->f0x10_32 & 0x3ffffff;
        if (v41 != 0) {
            v42 = 0;
            v43 = (struct s_1455ace30_0 *)(((uint64_t)v40 + v41 * 56 + 15) & 0xfffffffffffffff0);
            v44 = 0;
            do {
                v40->f0x4_32 = (*(uint32_u *)(a1->f0x0_64 + v42) >> 1) & 1;
                if ((*(uint8_t *)(a1->f0x0_64 + v42) & 1) == 0) {
                    v40->f0x0_32 = 1;
                    v45 = a1->f0x0_64 + v42;
                    v40->f0x8_64 = *(uint32_u *)(v45 + 16);
                    v40->f0x10_64 = *(uint64_u *)(v45 + 8);
                    v40->f0x18_64 = *(uint32_u *)(v45 + 20);
                } else {
                    v40->f0x0_32 = 0;
                    v46 = a1->f0x0_64 + v42;
                    v47 = *(ptr_u *)(v46 + 40);
                    if (v47 == NULL) {
                        v40->f0x8_64 = 0;
                    } else {
                        v40->f0x8_64 = (uint64_t)v43;
                        sub_1455ace30(v43, v47);
                        v43 = (void *)v43 + 48;
                    }
                    v48 = *(uint8_t *)(v46 + 25);
                    v40->f0x10_32 = v48 == 53 ? 57 : (uint32_t)v48;
                    v40->f0x30_64 = (uint16_t)((uint32_t)*(uint8_t *)(a1->f0x0_64 + v42) >> 2 << 15) | (uint64_t)((uint32_t)*(uint16_u *)(v46 + 26) & 0x7fff);
                    v40->f0x14_32 = *(uint8_t *)(v46 + 24);
                    v49 = *(uint64_u *)(v46 + 28);
                    v40->f0x18_64 = ((uint64_t)(uint32_t)v49 << 32) | (uint32_t)(v49 >> 32);
                    v50 = *(uint64_u *)(v46 + 16);
                    v51 = *(uint64_u *)&g_149e1dac0;
                    if (v50 >= v51 && v51 + *(uint64_u *)&g_149e1dac8 > v50) {
                        v50 = v50 - v51 + *(uint64_u *)&g_149e1dad0;
                    }
                    v40->f0x20_64 = v50;
                    v52 = *(uint32_u *)(v46 + 36) + *(uint64_u *)(v46 + 8);
                    v53 = *(uint64_u *)&g_149e1dac0;
                    if (v52 >= v53 && v53 + *(uint64_u *)&g_149e1dac8 > v52) {
                        v52 = v52 - v53 + *(uint64_u *)&g_149e1dad0;
                    }
                    v40->f0x28_64 = v52;
                }
                v44 = v44 + 1;
                v42 = v42 + 48;
                v40 = (void *)v40 + 56;
            } while (v44 < (a1->f0x10_32 & 0x3ffffff));
        }
    }
L_140075936:
    v54 = *(uint64_u *)&g_1475df0a8;
    v55 = local_d0;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    XboxBvhBuilder__GetRaytracingAccelerationStructurePrebuildInfo(v54, v55, 0, local_88);
    v56 = *(uint128_t *)local_88;
    v57 = (struct s_140075480_37 *)local_d8;
    *(uint128_u *)v57 = v56;
    v57->f0x18_32 = (v57->f0x18_32 & 0x80000000) | (v57->f0x30_32 & 0x7fffffff);
    if ((a1->f0x10_32 >> 29) & 1) {
        v58 = *(uint64_u *)&local_88[16];
    } else {
        v58 = 0;
    }
    v57->f0x10_64 = v58;
    v59 = a1->f0x10_32;
    if ((v59 >> 28) & 1) {
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 0,   &v56);
    } else {
        if ((v59 & 0x3ffffff) == 0) {
            return __regs(  (uint64_t)v57,   v56);
        }
        v60 = 0;
        v61 = (void *)v57 + 80;
        v62 = v59;
        v63 = 0;
        do {
            v64 = a1->f0x0_64 + v60;
            if ((*(uint8_t *)v64 & 1) != 0) {
                *(uint32_u *)v61 = *(uint8_t *)(v64 + 25);
                v62 = a1->f0x10_32;
            }
            v63 = v63 + 1;
            v60 = v60 + 48;
            v61 = v61 + 56;
        } while (v63 < (v62 & 0x3ffffff));
    }
    return __regs(  (uint64_t)v57,   v56);
}
