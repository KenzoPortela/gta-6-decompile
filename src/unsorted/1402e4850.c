#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e4850.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1402e4480.h"
#include "unsorted/142be26a0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145233330.h"
#include "unsorted/14549f490.h"

void sub_1402e4850(struct s_1402e4850_0 *a1, struct s_1402e4850_1 *a2)
{
    uint32_t v1, v3, v7, v9, v10, v13, v14, v15, v16, v18, v20, v35;
    void *v2, *v5, *v11, *v17, *v19, *v31, *v32, *v39, *v48, *v49;
    uint64_t v4, v6, v21, v30, v37, v47;
    uint128_t v8, v12;
    uint8_t v22;
    struct s_144deb740_0 *v23;
    struct s_1402e4850_32 *v24;
    struct s_1402e4850_33 *v25;
    int32_t v26, v27, v28, v29, v33, v34, v36, v40, v41, v43, v44, v45, v46, v50, v51;
    struct s_1402e4850_34 *v38;
    struct s_1402e4850_35 *v42;
    uint8_t local_12c[20];
    uint64_t local_118;
    uint8_t local_110[44];
    uint8_t local_dc[20];
    uint8_t local_c8[44];

    local_118 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x20_32 == 0) {
        return;
    }
    v1 = a1->f0x200_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v5 = (void *)a1->f0x208_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v5 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + 16 + (v15 << 4)) != (uint64_t)a2) goto continue_1402e4963;
                    if ((v15 | (v10 << 4)) == -1) {
                        v3 = 0x3f800000;
                        goto break_b14;
                    }
                    if ((a1->f0x28d_8 & 4) != 0) {
                        sub_1402e4480((void *)a1 + 512, local_110, &local_118);
                        v16 = *(uint32_u *)&local_110[12];
                        v17 = *(ptr_u *)(((v16 & 0xf) << 4) + ((uint64_t)(v16 >> 4) * 272 + *(uint64_u *)local_110) + 24);
                        VCALL(v17, 3)(v17);
                    }
                    sub_1402e4480((void *)a1 + 512, local_110, &local_118);
                    v18 = *(uint32_u *)&local_110[12];
                    v19 = *(ptr_u *)(((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + *(uint64_u *)local_110) + 24);
                    v3 = (uint32_t)VCALL(v19, 1)(v19);
                    goto break_b14;
                continue_1402e4963:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0x3f800000;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b14:
    v21 = class_1462e6510__vf36((struct class_1462e6510 *)v2);
    v22 = *(uint8_t *)(v21 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v22 == 255) {
        v23 = (struct s_144deb740_0 *)sub_142be26a0(*(uint64_u *)&g_149e482a0, v2);
    } else {
        v24 = *(ptr_u *)(v21 + ((uint64_t)v22 << 3) + 16);
        if (v24 == NULL) {
            v23 = (struct s_144deb740_0 *)sub_142be26a0(*(uint64_u *)&g_149e482a0, v2);
        } else {
            v23 = (struct s_144deb740_0 *)v24->f0x80_64;
        }
    }
    *(uint64_u *)local_110 = a2->f0x40_64;
    *(uint64_u *)&local_110[8] = 0xffffffff;
    *(uint64_u *)&local_110[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_110[24] = 0;
    *(uint64_u *)&local_110[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_110[40] = 0x687ad00d;
    sub_144dd6e40(local_110);
    v25 = *(ptr_u *)local_110;
    v26 = *(uint32_u *)&local_110[8];
    v27 = v25->f0x1c_32 & 0x7fffffff;
    if (((v26 >= v27) | (v26 < *(int32_u *)&local_110[16])) == 0) {
        if (v23 == NULL) {
            v28 = v26;
            v29 = v27;
            do {
                v30 = v25->f0x20_64;
                if (v30 == 1 || v30 == 0xffffffffffffffe0 - (uint64_t)v25) break;
                v31 = (void *)a1->f0x218_64;
                v32 = (void *)v25 + 32 + v30 + (uint64_t)(uint32_t)((int32_t)(v28 + *(uint32_u *)&local_110[12]) % v29) * 80;
                *(uint32_u *)local_12c = a1->f0x284_32;
                *(uint32_u *)&local_12c[4] = 0;
                *(uint64_u *)&local_12c[8] = 0xbf8000003f800000;
                *(uint32_u *)&local_12c[16] = v3;
                sub_144e4df30(v31 + 24, *(uint32_u *)(v32 + 64), v32, local_12c);
                sub_14549f490(local_110);
                v33 = *(uint32_u *)&local_110[8];
                if (v33 < *(int32_u *)&local_110[16]) break;
                v25 = *(ptr_u *)local_110;
                v34 = v25->f0x1c_32 & 0x7fffffff;
                v28 = v33;
                v29 = v34;
            } while (v28 < v29);
        } else {
            v35 = v26;
            v36 = v27;
            for (;;) {
                v37 = v25->f0x20_64;
                if (v37 == 1 || v37 == 0xffffffffffffffe0 - (uint64_t)v25) break;
                v38 = (struct s_1402e4850_34 *)sub_145233330(v23, (void *)v25 + 32 + v37 + (uint64_t)(uint32_t)((int32_t)(v35 + *(uint32_u *)&local_110[12]) % v36) * 80, a1->f0x284_32, 0);
                if ((uint8_t)sub_144deb740(v23, v38, a1->f0x284_32, 1.0f) != 0) {
                    v39 = (void *)a1->f0x218_64;
                    *(uint32_u *)local_12c = a1->f0x284_32;
                    *(uint32_u *)&local_12c[4] = 0;
                    *(uint64_u *)&local_12c[8] = 0xbf8000003f800000;
                    *(uint32_u *)&local_12c[16] = v3;
                    sub_144e4df30(v39 + 24, v38->f0x40_32, v38, local_12c);
                }
                sub_14549f490(local_110);
                v40 = *(uint32_u *)&local_110[8];
                if (v40 < *(int32_u *)&local_110[16]) break;
                v25 = *(ptr_u *)local_110;
                v41 = v25->f0x1c_32 & 0x7fffffff;
                if (v40 >= v41) break;
                v35 = v40;
                v36 = v41;
            }
        }
    }
    *(uint64_u *)local_c8 = a2->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_c8[40] = 0xf4cd3218;
    sub_144dd6e40(local_c8);
    v42 = *(ptr_u *)local_c8;
    v43 = *(uint32_u *)&local_c8[8];
    v44 = v42->f0x1c_32 & 0x7fffffff;
    if (((v43 >= v44) | (v43 < *(int32_u *)&local_c8[16])) != 0) {
        return;
    }
    v45 = v43;
    v46 = v44;
    do {
        v47 = v42->f0x20_64;
        if (v47 == 1 || v47 == 0xffffffffffffffe0 - (uint64_t)v42) break;
        v48 = (void *)a1->f0x218_64;
        v49 = (void *)v42 + 32 + v47 + (uint64_t)(uint32_t)((int32_t)(v45 + *(uint32_u *)&local_c8[12]) % v46) * 80;
        *(uint32_u *)local_dc = a1->f0x284_32;
        *(uint32_u *)&local_dc[4] = 0;
        *(uint64_u *)&local_dc[8] = 0xbf8000003f800000;
        *(uint32_u *)&local_dc[16] = v3;
        sub_144e4df30(v48 + 24, *(uint32_u *)(v49 + 64), v49, local_dc);
        sub_14549f490(local_c8);
        v50 = *(uint32_u *)&local_c8[8];
        if (v50 < *(int32_u *)&local_c8[16]) break;
        v42 = *(ptr_u *)local_c8;
        v51 = v42->f0x1c_32 & 0x7fffffff;
        v45 = v50;
        v46 = v51;
    } while (v45 < v46);
    return;
}
