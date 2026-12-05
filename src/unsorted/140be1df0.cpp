#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be1df0.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14011d0a0.h"
#include "unsorted/140151590.h"
#include "unsorted/140151a80.h"
#include "unsorted/140167e60.h"
#include "unsorted/140307090.h"
#include "unsorted/140330020.h"
#include "unsorted/14068de80.h"
#include "unsorted/140ecece0.h"
#include "unsorted/141cb2f90.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/143f308b0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1451256d0.h"
#include "unsorted/145149b20.h"
#include "unsorted/145290580.h"

void *sub_140be1df0(struct s_140be1df0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v25;
    uint64_t v2, v3, v8, v11, v12, v13, v15, v28, v29, v30, v32, v39, v46;
    struct s_140be1df0_32 *v5;
    bool v6, v7, v14, v31;
    struct s_140be1df0_33 *v9;
    struct s_140be1df0_34 *v10;
    void *v16, *v17, *v18, *v19, *v21, *v26, *v33, *v34, *v35;
    uint8_t v20, v22, v23, v24;
    struct s_140be1df0_35 *v27;
    uint128_t v36, v37, v38, v40, v41, v42, v44;
    float v43;
    uint16_t v45;
    uint8_t local_a8;
    uint8_t local_9c[20];
    uint8_t local_88[64];
    uint8_t local_48[24];

    v1 = a1->f0x4c_32;
    *(uint32_u *)local_9c = v1;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x50_64;
        if (v3 == 0) {
            return NULL;
        }
        sub_1400bf810(v3, local_9c, 0);
        v4 = *(uint32_u *)local_9c;
        if ((~v4 & 0x3fffff) == 0) {
            return NULL;
        }
        v2 = v4;
    }
    v5 = (struct s_140be1df0_32 *)sub_144e929d0(v2);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = a2 != 0;
    if (!v6) {
        v7 = (~a1->f0x44_32 & 0x3fffff) != 0;
        v8 = sub_1403070e0(a1->f0x40_8);
        if ((uint8_t)sub_143b00bf0(a1->f0x8c_16, (uint8_t)v8, v7) == 0) {
            return NULL;
        }
        if (a1->f0x8c_16 == 13) {
            v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
            if ((int32_t)(f32_to_i32_trunc((float)(int64_t)(uint64_t)v9->f0xc_32 * 0.9f) - v9->f0x10_32) < 1) {
                return NULL;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            class_14633e180__ctor((struct class_14633e180 *)v17, a1->f0x60_32);
            sub_143f308c0(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), ((struct class_14633e180 *)(v17)));
            v18 = ((char *)(v17)) + 257;
            v19 = ((char *)(v17)) + 256;
            v20 = *(uint8_t *)v19 & 0xdf;
            *(uint8_t *)v18 = (*(uint8_t *)v18 & 0x7f) | ((a1->f0x84_32 != -1) << 7);
            *(uint8_t *)v19 = v20 | ((a1->f0x91_8 << 3) & 0x20);
            v21 = ((char *)(v17)) + 258;
            v22 = (*(uint8_t *)v21 & 0xfe) | ((v5->f0x50_8 >> 1) & 1);
            *(uint8_t *)v21 = v22;
            v23 = (v22 & 0xef) | ((a1->f0x92_8 << 2) & 0x10);
            *(uint8_t *)v21 = v23;
            v24 = (v23 & 0xf7) | ((a1->f0x92_8 << 2) & 8);
            *(uint8_t *)v21 = v24;
            *(uint8_t *)v21 = (v24 & 0xbf) | ((a1->f0x91_8 << 2) & 0x40);
            v25 = a1->f0x64_32;
            if (v25 != 0) {
                sub_141cb2f90(v17, v25);
            }
            if (sub_144e8f430(((char *)((void *)v5)) + 16, *(uint32_u *)&g_14999ee14) != 0) {
                v26 = (void *)sub_144e3bfa0(v17);
                if (sub_144e8f430(v26, *(uint32_u *)&g_14999edd4) == 0) {
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999edc0));
                    v28 = v27->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v28 == 0x1fffe) break;
                        v29 = (uint64_t)(uint32_t)v28 << 2;
                        v30 = v27->f0x20_64;
                        v31 = v28 == v30;
                        v27->f0x20_64 = v31 ? (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000) : v30;
                        if (v28 == v30) {
                            v27->f0x10_32 = v27->f0x10_32 + 1;
                            v32 = v27->f0x28_64 + v29;
                            *(uint32_u *)v32 = *(uint32_u *)v32 | v27->f0x30_32;
                            v33 = (void *)v27->f0x0_64;
                            if (v33 == NULL) break;
                            v34 = ((char *)(v33)) + v27->f0x8_32 * (uint32_t)v28;
                            if (v27->f0x18_64 != 0) {
                                sub_14004c030(v27, v34);
                            }
                            v35 = ((char *)(v34)) + 8;
                            *(uint64_u *)v35 = 0;
                            *(ptr_u *)v34 = (void *)&g_146504de0;
                            *(uint8_t *)v35 = a1->f0x8e_8;
                            *(uint8_t *)(((char *)(v34)) + 9) = a1->f0x8f_8;
                            *(uint8_t *)(((char *)(v34)) + 10) = a1->f0x90_8;
                            sub_145290d80(sub_144e3bfa0(v17), v34);
                            goto L_140be20dc;
                        }
                        v28 = v31 ? v28 : v30;
                    }
                    __trap("bp");
                }
            }
        L_140be20dc:
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)local_88 = *(uint128_t *)a1;
            v37 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v37));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
            v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16), 4, 5, 6, 3);
            v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
            *(uint128_t *)&local_88[48] = v40;
            *(uint128_t *)&local_88[16] = v41;
            *(uint128_t *)&local_88[32] = v42;
            v43 = a1->f0x68_f32 + -1.0f;
            *(float_u *)&local_88[28] = v43;
            *(float_u *)&local_88[44] = v43;
            if ((a1->f0x92_8 & 8) != 0) {
                v44 = v5->f0x38_32;
                *(uint128_t *)&local_9c[4] = v_fsub32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                *(uint128_t *)&local_88[48] = v_shuffle32x4(v40, *(uint128_u *)&local_9c[4], 0, 1, 6, 3);
            }
            local_a8 = 0;
            sub_14011d0a0(v17, local_88, 0, 0);
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v17))->vf9(*(uint32_u *)local_9c);
            v45 = a1->f0x8c_16;
            *(uint16_u *)(((char *)(v17)) + 194) = v45;
            if (v6) {
                return v17;
            }
            v46 = sub_1403070e0(a1->f0x40_8);
            *(uint16_u *)local_48 = v45;
            *(uint64_u *)&local_48[4] = 0x100000000;
            *(uint32_u *)&local_48[12] = 256;
            *(uint8_t *)&local_48[17] = v46;
            *(uint16_u *)&local_48[18] = 0;
            *(uint32_u *)&local_48[20] = 0x3fffff;
            *(uint8_t *)&local_48[16] = (~a1->f0x44_32 & 0x3fffff) != 0;
            sub_140ecece0(((struct s_140ecece0_0 *)(*(uint64_u *)&g_14ab56e30 + 5440)), ((struct s_140ecece0_1 *)(local_48)));
            return v17;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}
