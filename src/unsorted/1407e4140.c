#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e4140.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1404fecb0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/1411cd990.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"

int8_t sub_1407e4140(struct class_1461d7020 *a1, struct s_1407e4140_1 *a2, struct s_144da31b0_0 *a3)
{
    struct class_1461dcdf0 *v1, *v3;
    uint8_t v2;
    float v4, v5;
    uint64_t v6, v7, v40, v41;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1404fecb0_1 *v11;
    uint32_t v37, v39, v42, v43;
    struct s_1451fcd90_0 *v38;
    uint8_t local_508[16];
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[64];
    uint8_t local_468[64];
    uint8_t local_428[32];
    uint8_t local_ae[29];

    if (sub_144da31b0(a3) != 0) {
        return 0;
    }
    v1 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->vt->vf2(v1)   < 0) {
        return 0;
    }
    v2 = a2->f0x19_8;
    if (v2 != 2) {
        if (v2 == 1 && (a1->f0xaf18_8 & 2) != 0) {
            return 0;
        }
    } else if ((a1->f0xaf18_8 & 4) != 0) {
        return 0;
    }
    if (a2->f0x1b_8 == 0) {
        v3 = (struct class_1461dcdf0 *)a1->f0x7498_64;
        v4 = *(float_u *)((void *)v3 + ((uint64_t)v3->f0xb744_8 << 2) + 0xb738);
        if (v4 != 0.0f && *(uint64_u *)&g_149e25f50 != 0) {
            return 0;
        }
        v5 = as_f32((uint32_t)sub_144d9ff70((void *)v3 + 0xbcb8, v3->f0xbea0_32));
        if (!(v5 >= 1.0f)) {
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v7;
            if (!(v5 > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f)) {
                return 0;
            }
        }
    }
    sub_1452b3070(local_428);
    sub_14544b920(local_428, 0x33fb05fd, (float)(int32_t)(uint32_t)a2->f0x19_8, 1);
    if (a2->f0x18_8 != 0) {
        v8 = 0x3f800000;
    } else {
        v8 = 0;
    }
    sub_14544b920(local_428, 0x63730c09, v8, 1);
    if (a2->f0x1b_8 != 0) {
        v9 = 0x3f800000;
    } else {
        v9 = 0;
    }
    sub_14544b920(local_428, 0x4b53684e, v9, 1);
    if (a2->f0x1d_8 != 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    *(ptr_u *)&local_508[8] = a3;
    sub_14544b920(local_428, 0xbb098dcd, v10, 1);
    *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] & 0xef;
    sub_14544b920(local_428, 0xe68a4a98, a2->f0xc_32, 1);
    v11 = (struct s_1404fecb0_1 *)a2->f0x0_64;
    if (v11 != NULL) {
        *(v256_u *)local_468 = v256(0, 0, 0, 0);
        *(v256_u *)&local_468[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_468 = 0x3f800000;
        *(uint32_u *)&local_468[20] = 0x3f800000;
        *(uint32_u *)&local_468[40] = 0x3f800000;
        sub_1404fecb0(a1, v11, local_468);
        v12 = *(uint128_t *)local_468;
        v13 = *(uint128_t *)&local_468[16];
        v14 = *(uint128_t *)&local_468[32];
        v15 = *(uint32_u *)&local_468[40];
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        *(uint128_t *)local_428 = *(uint128_t *)&local_468[48];
        v17 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
        v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
        v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v23 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
        v25 = v_fadd32x4(v22, v24);
        v26 = v_fsub32x4(v22, v24);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v28 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
        v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
        v30 = (uint32_t)v27;
        v31 = *(uint32_u *)local_468;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = *(uint32_u *)&local_468[20];
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = (uint32_t)v_fcmp_olt32x4(0, v19);
        *(uint128_t *)&local_428[16] = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v16) & v_fcmp_olt32x4(v34, v16), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
        sub_14520bd90(local_4a8);
        v36 = *(uint128_t *)&local_4a8[48];
        local_4d8 = v_fsub32x4(v36, v13);
        sub_144daffd0(local_4b8, &local_4d8, local_4a8);
        local_4e8 = v_fadd32x4(v36, v13);
        sub_144daffd0(local_4c8, &local_4e8, local_4a8);
        local_4f0 = 0;
        sub_144da0100(local_4b8, &local_4ec, &local_4f0);
        local_4f8 = 0;
        sub_144da0100(local_4c8, &local_4f4, &local_4f8);
        sub_14544b920(local_428, 0xde39c827, local_4ec, 1);
        sub_14544b920(local_428, 0x46c7d451, local_4f0, 1);
        sub_14544b920(local_428, 0x7914fddb, local_4f4, 1);
        sub_14544b920(local_428, 0x30ff28c4, local_4f8, 1);
        v37 = a2->f0x8_32;
        v38 = (struct s_1451fcd90_0 *)a1->f0x74c8_64;
        v39 = (uint32_t)sub_1451fcdb0(v38);
        if (v39 != 0 && v38 != NULL) {
            v40 = 0;
            v41 = v39 - 1;
            do {
                v42 = (uint32_t)(v40 + v41) >> 1;
                v43 = (uint32_t)sub_1451fcd90(v38, v42);
                if (v43 < v37) {
                    v40 = v42 + 1;
                } else {
                    if (v43 <= v37) {
                        sub_145213f90(local_508, v38, a1->f0x74d4_32, v42);
                        goto L_1407e455d;
                    }
                    v41 = v42 - 1;
                }
            } while ((int32_t)v40 <= (int32_t)v41);
        }
        *(uint64_u *)local_508 = 0xffffffffffffffff;
    L_1407e455d:
        sub_1404a75b0((void *)a1 + 32, *(uint64_u *)local_508, *(uint64_u *)&local_508[8], local_428);
        sub_144de1380(local_ae);
        return 1;
    }
    sub_144de1380(local_ae);
    return 0;
}
