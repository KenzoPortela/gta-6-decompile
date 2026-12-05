#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b8ce10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140088240.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140250850.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14034d990.h"
#include "unsorted/140371ae0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/140604a50.h"
#include "unsorted/1406552d0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f7b0b0.h"
#include "unsorted/144ff6880.h"
#include "unsorted/1451040e0.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145a5efc0.h"
#include "unsorted/145d9f600.h"

int8_t class_146527878::sub_140b8ce10(struct s_1400016d0_33 *a2, struct s_14034d990_32 *a3, void *a4)
{
    return this->sub_140b8ce20(a2, a3, a4);
}

int8_t class_146527878::sub_140b8ce20(struct s_1400016d0_33 *a2, struct s_14034d990_32 *a3, void *a4)
{
    struct s_140b8ce20_32 *v1, *v70, *v73;
    uint32_t v2, v63, v65;
    uint64_t v3, v8, v14, v20, v21, v23, v24, v57, v58, v60, v62, v64, v66, v69, v72;
    struct s_145310650_0 *v4;
    uint16_t v5, v55;
    uint8_t v6, v52, v53, v67, v68;
    uint128_t v7, v9, v10, v11, v12, v13, v16, v18, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v71;
    struct s_140b8ce20_33 *v15;
    v256_t v17;
    bool v22;
    struct s_140b8ce20_35 *v54;
    struct s_140b8ce20_36 *v56, *v59;
    void *v61;
    uint8_t local_3c8[80];
    uint8_t local_378[48];
    uint8_t local_348[48];
    uint8_t local_318[625];

    if ((uint8_t)sub_140251e60(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1492dfb50))) != 0) {
        return 0;
    }
    v1 = (struct s_140b8ce20_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c4b0))) != 0 && (a2->f0xb0_8 & 2) != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_1451042b0(v2)));
    v4 = (struct s_145310650_0 *)sub_144ed8740(v2);
    *(uint64_u *)&local_378[40] = v3;
    if (v3 == 0) {
        if (((v4 == NULL) | ((uint8_t)sub_144ff6880(v2) ^ 1)) == 0) {
            sub_145310650(v4, local_348, 0);
            v5 = *(uint16_u *)local_348;
            if (v5 > 2047) {
                return 0;
            }
            memcpy(local_318, ((void *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v5 * 1696 + 32)), 640);
            v6 = *(uint8_t *)&local_318[624];
            if (v6 == 0) {
                v7 = u128(0x4cbebc20ccbebc20, 0x4cbebc20ccbebc20);
            } else {
                v8 = 0;
                v9 = u128(0x4cbebc20ccbebc20, 0x4cbebc20ccbebc20);
                do {
                    v10 = *(uint128_u *)(local_3c8 + v8 + 208);
                    v11 = v_shuffle32x4(v10, v10, 1, 1, 0, 0);
                    v8 = v8 + 16;
                    v9 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v9, v11), v_fcmp_olt32x4(v11, v9), 0, 5, 2, 7), v11, v9);
                } while ((v6 < 8 ? (uint32_t)v6 : 8) << 4 != v8);
                v7 = v_fadd32x4(v9, u128(0x3e800000be800000, 0x3e800000be800000));
            }
            v12 = *(uint128_t *)&local_318[16];
            v13 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 2, 0, 6, 6), (uint128_t)*(uint32_u *)&local_318[12], 0, 1, 4, 3), v12);
            *(uint128_t *)local_378 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 3, 1, 6, 7), (uint128_t)*(uint32_u *)&local_318[28], 0, 1, 4, 3), v12);
            *(uint128_t *)&local_378[16] = v13;
            v3 = (uint64_t)local_348;
            goto L_b19;
        }
        VCALL(a2, 70)(a2, local_318);
        v14 = (uint64_t)local_318;
    } else {
        if ((uint8_t)sub_1406552d0(((struct class_1463e5de0 *)(a2->f0x20_64)), v2) == 0) {
            return 0;
        }
        v15 = ((struct class_146528800 *)(*(ptr_u *)&local_378[40]));
        if (*(uint16_u *)(v15->f0x40_64 + 32) != 6) {
            class_1462e6510__vf70((struct class_1462e6510 *)sub_145310cd0(v15->f0x8_64), local_318);
            v14 = (uint64_t)local_318;
        } else {
            sub_140372140(v15, ((struct s_140005a50_0 *)(local_318)));
            v14 = (uint64_t)local_318;
        }
    }
    v16 = *(uint128_t *)(v14 + 16);
    *(uint128_t *)local_378 = *(uint128_t *)v14;
    *(uint128_t *)&local_378[16] = v16;
L_b19:
    v17 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_318[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_318 = v17;
    v18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_318[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    v20 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_318)), 0.0);
    *(uint32_u *)a4 = v20;
    if ((uint32_t)v20 == 0) {
        return 0;
    }
    v21 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f960)));
    v22 = (uint32_t)v20 == 1;
    if (!v22 && (uint8_t)v21 != 0) {
        return 0;
    }
    v23 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f980)));
    if ((uint32_t)v20 == 2 && (uint8_t)v23 != 0) {
        return 0;
    }
    v24 = *(uint64_u *)&local_378[40];
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_348 = 0x3f800000;
    *(uint32_u *)&local_348[20] = 0x3f800000;
    *(uint32_u *)&local_348[40] = 0x3f800000;
    if (((v24 == 0) & v22) == 0) {
        sub_144f7b0b0((uint32_t)v20, local_348);
        v25 = *(uint128_t *)local_348;
        v26 = *(uint32_u *)local_378;
        v27 = *(uint128_t *)&local_348[16];
        v28 = *(uint32_u *)&local_378[4];
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = *(uint128_t *)&local_348[32];
        v31 = *(uint32_u *)&local_378[8];
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25);
        v34 = v_fmuladd32x4(v29, v27, v33);
        v35 = v_fmuladd32x4(v32, v30, v34);
        v36 = *(uint32_u *)&local_378[16];
        v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v25);
        v38 = v_fmuladd32x4(v27, v29, v37);
        v39 = v_fmuladd32x4(v32, v30, v38);
        v40 = *(uint32_u *)&local_378[20];
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v_fmuladd32x4(v41, v27, v37);
        v43 = v_fmuladd32x4(v41, v27, v33);
        v44 = v_fmuladd32x4(v32, v30, v42);
        v45 = v_fmuladd32x4(v30, v32, v43);
        v46 = *(uint32_u *)&local_378[24];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_fmuladd32x4(v47, v30, v34);
        v49 = v_fmuladd32x4(v47, v30, v38);
        v50 = v_fmuladd32x4(v47, v30, v42);
        v51 = v_fmuladd32x4(v47, v30, v43);
        *(uint128_t *)local_378 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v35), v39), v44), v45), v48), v49), v50), v51);
        *(uint128_t *)&local_378[16] = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v35), v39), v44), v45), v48), v49), v50), v51);
    }
    v52 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9b0)));
    v53 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c4d0)));
    v54 = (struct s_140b8ce20_35 *)this->f0x80_64;
    if (v54 != NULL) {
        v55 = v54->f0x10_16;
        if (v55 != 0) {
            v56 = (struct s_140b8ce20_36 *)v54->f0x8_64;
            v57 = v1->f0x60_64;
            v58 = v55;
            v59 = v56;
            do {
                v60 = v58 >> 1;
                v61 = ((char *)((void *)v59)) + (v60 << 4);
                v62 = *(uint64_u *)v61;
                v58 = v62 >= v57 ? v60 : ~v60 + v58;
                v59 = (struct s_140b8ce20_36 *)(v62 < v57 ? (uint64_t)v61 + 16 : (uint64_t)v59);
            } while ((int64_t)v58 > 0);
            if ((uint64_t)v59 != (uint64_t)v56 + ((uint32_t)v55 << 4) && v59->f0x0_64 == v57) {
                v63 = v59->f0x8_32;
                v53 = (v63 & 8) >> 3;
                v52 = (v63 & 2) >> 1;
            }
        }
    }
    if (a3->f0x8_16 != 0) {
        v64 = a3->f0x0_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        a3->f0x0_64 = 0;
        a3->f0x8_32 = 0;
    }
    if ((uint32_t)v20 == 2) {
        v65 = 0x40490fdb;
    } else {
        v65 = 0;
    }
    v66 = sub_140088240();
    if (*(uint64_u *)&local_378[40] != 0) {
        v67 = 1;
    } else {
        v67 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9d0)));
    }
    v68 = v53 & ((uint32_t)v20 < 3);
    v69 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9f0)));
    v70 = (struct s_140b8ce20_32 *)a2->f0x20_64;
    if (v70 != NULL && (uint32_t)v20 <= 2 && v70->f0x60_64 == 0x5791f19abfd28c98) {
        v71 = v_fadd32x4(*(uint128_t *)&local_378[16], u128(0x8000000080000000, 0xbe99999a80000000));
        *(uint128_t *)local_378 = v_fadd32x4(*(uint128_t *)local_378, 0x3e99999a00000000);
        *(uint128_t *)&local_378[16] = v71;
    }
    sub_14034d990(((struct s_14034d990_0 *)(local_378)), v52, v68, v67, (uint8_t)v69, ((uint64_t)(a3)), v65, (uint32_t)v66, 0);
    v72 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924fa10)));
    if ((uint32_t)v20 == 1 && (uint8_t)v72 != 0) {
        sub_145a5efc0(((struct s_145a5efc0_0 *)(local_378)), v52, v68, a3, (uint32_t)v66);
    }
    v73 = (struct s_140b8ce20_32 *)a2->f0x20_64;
    if (v73 != NULL && v73->f0x60_64 == 0x30c4edff75b22870) {
        ((void (*)(FD_ANYARGS))sub_145d9f600)(a3,   &v73);
    }
    return 1;
}
