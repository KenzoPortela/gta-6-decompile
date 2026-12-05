#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076e890.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/145149940.h"
#include "unsorted/1451c19a0.h"
#include "unsorted/1452e73e0.h"
#include "unsorted/145352350.h"
#include "unsorted/1453bbb40.h"
#include "unsorted/1453bbbc0.h"
#include "unsorted/1453bbd10.h"
#include "unsorted/14000ae60.h"

void sub_14076e890(struct class_1463cd2d0 *a1)
{
    uint64_t rbp;
    int32_t v1, v21, v55;
    void *v2, *v4, *v16, *v19, *v24, *v26, *v30, *v32, *v70, *v71;
    uint64_t v3, v6, v15, v17, v23, v29, v45, v69;
    uint8_t v5, v25, v27, v28, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v46, v47, v49, v51, v56,
        v66;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v58, v59, v60, v61, v62, v63, v64, v65;
    int64_t v18, v22;
    int8_t v20, v52, v54;
    float v31, v36, v37, v48, v50;
    uint32_t v53, v57;
    v256_t v67, v68;
    uint8_t local_19e[2];
    uint8_t local_19c[20];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        sub_145352fa0(((struct class_1463cd210 *)(a1)));
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = 0;
    v4 = ((char *)((void *)a1)) + 32;
    do {
        v5 = (v3 != 0) & ((uint32_t)(v1 - 1) == v3);
        v6 = v3 + 1;
        v7 = (uint128_t)as_u32(0.5f * *(float_u *)(((char *)(v4)) + 132) * *(float_u *)(((char *)(v4)) + 108));
        v8 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + (int64_t)(int32_t)((uint32_t)v3 - v5 + 1) * 160), *(uint128_u *)(((char *)(v2)) + (v3 - v5) * 160)), 0, 0, 1, 6, 3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), u128(0x3f80000000000000, 0x3f800000));
        v14 = v_shuffle32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
        *(uint128_t *)(((char *)(v4)) + 16) = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 6, 4), *(uint128_u *)v4);
        v3 = v6;
        v4 = ((char *)(v4)) + 160;
    } while ((uint32_t)v1 != v3);
    v15 = 0;
    v16 = ((char *)((void *)a1)) + 174;
    do {
        v17 = ((struct class_1463cd210 *)(a1))->sub_1453bbb40((uint32_t)v15);
        v15 = v15 + 1;
        *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xef) | ((uint8_t)v17 << 4);
        *(uint8_t *)(((char *)(v16)) - 2) = 255;
        v16 = ((char *)(v16)) + 160;
    } while ((uint32_t)v1 != v15);
    *(ptr_u *)&local_19c[12] = ((char *)((void *)a1)) + 5968;
    v18 = 0;
    v19 = ((char *)((void *)a1)) + 333;
    v20 = 0;
    v21 = v1;
    do {
        v22 = (uint32_t)v18;
        v23 = ((struct class_1463cd210 *)(a1))->sub_1453bbb40((uint32_t)v18);
        v24 = ((char *)(v19)) - 159;
        v25 = (*(uint8_t *)v24 & 0xef) | ((uint8_t)v23 << 4);
        *(uint8_t *)v24 = v25;
        v26 = ((char *)(v19)) - 161;
        *(uint8_t *)v26 = 255;
        *(uint8_t *)local_19e = 0;
        if (((v20 < 16) & (uint8_t)((struct class_1463cd210 *)(a1))->sub_1453bbbc0((uint32_t)v18, local_19c, local_19e)) != 1) {
            rbp = (rbp & 0xffffffffffffff00) | v25;
            goto continue_b7;
        }
        *(uint8_t *)v26 = v20;
        v27 = *(uint8_t *)local_19e;
        v28 = ((v25 & 0xdf) | (v27 << 5)) ^ 0x20;
        v29 = (rbp & 0xffffffffffffff00) | v28;
        *(uint8_t *)v24 = v28;
        if (v27 != 0) {
            rbp = v29;
            goto continue_b7;
        }
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_158)));
        v30 = ((char *)(v19)) - 329;
        v31 = *(float_u *)v30;
        v32 = ((char *)(v19)) - 320;
        v33 = *(uint8_t *)v32;
        v34 = v33 & 0xf;
        v35 = v34;
        if (!f32_lessgreater(v31, 0.0f)) {
            if (!f32_unordered(v31, 0.0f)) {
                if (v34 != 15) {
                    v36 = *(float_u *)(((char *)(v19)) - 169);
                    if (!f32_lessgreater(v36, 0.0f)) {
                        if (!f32_unordered(v36, 0.0f)) {
                            if ((~*(uint8_t *)(((char *)(v19)) - 160) & 0xf) != 0) {
                                v37 = *(float_u *)(((char *)(v19)) - 9);
                                if (!f32_lessgreater(v37, 0.0f)) {
                                    if (!f32_unordered(v37, 0.0f)) {
                                        v38 = *(uint8_t *)v19;
                                        if ((~v38 & 0xf) != 0) {
                                            *(uint64_u *)&local_19c[4] = v18 + 1;
                                            v39 = v38 << 4;
                                            v40 = v33 << 4;
                                            ((struct class_1463cd210 *)(a1))->sub_1453bbd10(v22, (uint8_t)((int8_t)(v40 == 240 ? (uint32_t)v33 : (uint32_t)v40) >> 4), (uint8_t)((int8_t)(v39 == 240 ? (uint32_t)v38 : (uint32_t)v39) >> 4), ((uint64_t)(local_158)));
                                            goto L_b19;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v35 = 15;
                }
            }
        }
        v41 = *(uint8_t *)v19;
        v42 = v33 << 4;
        v43 = ((v42 ^ v33) > 15) & (v35 != 15);
        if (v43 == 1) {
            v44 = v41 << 4;
            v45 = v44 == 240 ? (uint32_t)v41 : (uint32_t)v44;
        } else {
            v45 = (rbp & 0xffffffffffffff00) | v41;
        }
        v46 = (int8_t)(v42 == 240 ? (uint32_t)v33 : (uint32_t)v42) >> 4;
        v47 = (int8_t)v45 >> 4;
        v29 = (v45 & 0xffffffffffffff00) | v47;
        *(uint64_u *)&local_19c[4] = v18 + 1;
        ((struct class_1463cd210 *)(a1))->sub_1453bbd10(v22, v46, v47, ((uint64_t)(local_158)));
        v48 = *(float_u *)(((char *)(v19)) - 169);
        if (v48 == 0.0f) {
            v49 = *(uint8_t *)(((char *)(v19)) - 160);
            if ((~v49 & 0xf) == 0 || (uint8_t)((v49 << 4) ^ v49) < 16) {
                v50 = *(float_u *)(((char *)(v19)) - 9);
                if (v50 == 0.0f) {
                    v51 = *(uint8_t *)v19;
                    if ((~v51 & 0xf) == 0 || (uint8_t)((v51 << 4) ^ v51) < 16) goto L_b19;
                }
            }
        }
        v52 = *(uint8_t *)v32;
        if ((~v52 & 0xf) == 0) {
            v53 = 0;
        } else {
            v53 = (int8_t)(((int8_t)(v52 << 4) >> 4) - (v52 >> 4));
        }
        v54 = *(uint8_t *)v19;
        if ((~v54 & 0xf) == 0) {
            v55 = 0;
        } else {
            v55 = (int8_t)(((int8_t)(v54 << 4) >> 4) - (v54 >> 4));
        }
        v56 = *(uint8_t *)(((char *)(v19)) - 160);
        if ((~v56 & 0xf) == 0) {
            v57 = 0;
        } else {
            v57 = (int8_t)(((int8_t)(v56 << 4) >> 4) - (v54 >> 4));
        }
        v58 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4((uint128_t)*(uint32_u *)v30, (uint128_t)as_u32(v48), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)v53, v57, 32, 32)));
        v59 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
        v60 = v_fmuladd32x4(v_shuffle32x4(insert128(v59, as_u32(as_f32((uint32_t)v59) - as_f32((uint32_t)v58)), 0, 32), insert128(__clobbered_xmm3, as_u32(f32_fma(*(float_u *)(((char *)(v19)) - 9), 0.5f, (float)v55 - as_f32((uint32_t)v59))), 0, 32), 0, 4, 2, 3), 0x3eaaaaab3f2aaaab, v58);
        if (v43 != 0) {
            v60 = v_fadd32x4(v60, v_select32x4(v_fcmp_olt32x4(0, v60), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        *(uint8_t *)&local_19e[1] = (-(int32_t)!(as_f32((uint32_t)v60) > 0.0f) | 1) + v46;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_e8)));
        ((struct class_1463cd210 *)(a1))->sub_1453bbd10(v22, *(uint8_t *)&local_19e[1], (uint8_t)((-(int32_t)!(as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > 0.0f) | 1) + v47), ((uint64_t)(local_e8)));
        sub_145149940(((struct s_1402b1050_0 *)(local_e8)), &local_168, 1);
        sub_145149940(((struct s_1402b1050_0 *)(local_158)), &local_178, 1);
        v61 = local_178;
        v62 = (uint32_t)v60;
        v63 = v_fmuladd32x4(v_fsub32x4(local_168, v61), v_shuffle32x4(v62, v62, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v61);
        sub_145149940(((struct s_1402b1050_0 *)(local_e8)), &local_168, 2);
        sub_145149940(((struct s_1402b1050_0 *)(local_158)), &local_178, 2);
        v64 = local_178;
        v65 = local_168;
        local_f8 = v63;
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), 1, &local_f8, 0);
        local_108 = v_fmuladd32x4(v_fsub32x4(v65, v64), v_shuffle32x4(v60, v60, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v64);
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), 2, &local_108, 0);
        v29 = (uint64_t)&local_178;
    L_b19:
        *(uint128_t *)local_e8 = *(uint128_t *)(((char *)(v19)) - 445);
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), 0, local_e8, 0);
        v66 = *(uint8_t *)&local_158[72];
        if (v66 != 0) {
            *(uint128_t *)local_e8 = *(uint128_t *)(((char *)(v2)) + *(uint64_u *)&local_19c[4] * 160 + 32);
            sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), (uint32_t)v66 - 1, local_e8, 0);
        }
        sub_144e2cd70(((struct s_1402b1050_0 *)(local_158)));
        v67 = *(v256_u *)local_158;
        v68 = *(v256_u *)&local_158[32];
        v69 = v20;
        v70 = ((char *)(v19)) - 285;
        v71 = (void *)(*(uint64_u *)&local_19c[12] + v69 * 80);
        *(v256_u *)(((char *)(v71)) + 48) = *(v256_u *)&local_158[48];
        *(v256_u *)(((char *)(v71)) + 32) = v68;
        *(v256_u *)v71 = v67;
        local_188 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1451c19a0(((struct s_1402b1050_0 *)(v71)), &local_188, v70, ((uint64_t)(local_e8)));
        *(uint32_u *)(((char *)((void *)a1)) + (v69 << 2) + 7248) = *(uint32_u *)local_e8;
        if ((*(uint8_t *)v24 & 2) != 0) {
            *(uint128_t *)(((char *)(v19)) - 301) = *(uint128_t *)v70;
        }
        v21 = a1->f0x15f0_32;
        rbp = v29;
        v20 = v20 + 1;
    continue_b7:
        v18 = v18 + 1;
        v19 = ((char *)(v19)) + 160;
    } while (v18 < v21);
    sub_145352fa0(((struct class_1463cd210 *)(a1)));
    return;
}
