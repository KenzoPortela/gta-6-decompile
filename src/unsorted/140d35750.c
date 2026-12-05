#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d35750.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1402ec830.h"
#include "unsorted/140510de0.h"
#include "unsorted/140591410.h"
#include "unsorted/1408b9250.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140d360e0.h"
#include "unsorted/140d36190.h"
#include "unsorted/141a20fa0.h"
#include "unsorted/14266d2e0.h"
#include "unsorted/143b273a0.h"
#include "unsorted/143d15660.h"
#include "unsorted/143d15670.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f855e0.h"
#include "unsorted/14519f120.h"

int8_t sub_140d35750(uint128_t a1)
{
    sub_140d35760(a1);
    return 1;
}

void sub_140d35760(uint128_t a1)
{
    sub_140d35770(a1); return;
}

uint128_t sub_140d35770(uint128_t a1)
{
    struct s_140d35770_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v17, v24, v25, v28, v30, v36, v37;
    int32_t v11, v26, v27;
    void *v13, *v15, *v16, *v29, *v31, *v32;
    uint64_t v18, v21, v22, v23, v33, v35;
    uint8_t v19, v20, v34;
    uint8_t local_43[3];

    v1 = *(ptr_u *)&g_1499ab290;
    if (v1 == NULL) {
        *(uint128_u *)&g_1492e287c = 0;
        return 0;
    }
    v2 = *(uint32_u *)&g_1492e1dbc;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        *(uint128_u *)&g_1492e287c = 0;
        return 0;
    }
    v3 = *(uint32_u *)&g_1492e287c;
    if (v3 >= v2) {
        *(uint64_u *)&g_1492e287c = 0;
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = *(uint32_u *)&g_1492e2884;
    if (v5 < v2) {
        v6 = v5;
    } else {
        *(uint64_u *)&g_1492e2884 = 0;
        v6 = 0;
    }
    v7 = v1->f0xc_32;
    v8 = *(uint32_u *)&g_1492e2880;
    if (__builtin_expect(!!(v8 >= v7), 0)) {
        *(uint32_u *)&g_1492e2880 = 0;
        *(uint32_u *)&g_1492e287c = (v4 + 1) % v2;
        v9 = 0;
    } else {
        v9 = v8;
    }
    if (__builtin_expect(!!(v9 >= v7), 1)) {
        v10 = v2;
    } else {
        v11 = 0;
        v12 = 0;
        do {
            if (v11 >= (int32_t)((int32_t)v7 < 24 ? v7 : 24)) break;
            if (v12 > 499) break;
            v13 = (void *)v1->f0x0_64;
            v14 = v9 & 0x1ffff;
            if (((v13 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v14 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
            v15 = v13 + v14 * v1->f0x8_32;
            v16 = (void *)(*(uint64_u *)(v15 + 8) & 0xfffffffffffffff0);
            if (v16 == NULL) goto continue_b16;
            v17 = *(uint32_u *)(*(uint64_u *)&g_1492e1dc0 + ((uint64_t)*(uint32_u *)&g_1492e287c << 2));
            v18 = sub_140d35ab0(*(uint64_u *)(v15 + 24), *(uint32_u *)(v15 + 32), v17);
            if (__builtin_expect(!!(v18 != 0), 0)) {
                v19 = *(uint8_t *)(v18 + 8);
                v20 = *(uint8_t *)(v18 + 9);
                *(uint8_t *)local_43 = 1;
                *(uint8_t *)&local_43[1] = v19;
                *(uint8_t *)&local_43[2] = v20;
                v21 = ((int32_t (*)(FD_ANYARGS))sub_140d35af0)(v16, v17, local_43,   &a1);
                if ((uint8_t)v21 == 0) {
                    if (*(uint8_t *)&local_43[1] == 0) {
                        v9 = *(uint32_u *)&g_1492e2880;
                        v11 = v11 + 1;
                        goto continue_b16;
                    }
                    if (*(uint8_t *)local_43 == 1) {
                        if (*(uint8_t *)&local_43[2] != 0) {
                            sub_140d36190(v16, v17, 0);
                        }
                        sub_140d360e0(v16, v17, 0);
                    }
                    ((void (*)(FD_ANYARGS))sub_140d360d0)(v15, v17,   &a1);
                    v9 = *(uint32_u *)&g_1492e2880;
                    v11 = v11 + 1;
                    goto continue_b16;
                }
                if (*(uint8_t *)&local_43[1] != 0) {
                    v9 = *(uint32_u *)&g_1492e2880;
                    v11 = v11 + 1;
                    goto continue_b16;
                }
                ((void (*)(FD_ANYARGS))sub_140d360e0)(v16, v17, (__clobbered_r8 & 0xffffffffffffff00) | 1,   &a1);
            } else {
                v22 = ((int32_t (*)(FD_ANYARGS))sub_140d35af0)(v16, v17, local_43,   &a1);
                if ((uint8_t)v22 == 0) {
                    v9 = *(uint32_u *)&g_1492e2880;
                    v11 = v11 + 1;
                    goto continue_b16;
                }
                v23 = ((uint64_t (*)(FD_ANYARGS))sub_140d360a0)(v15, v17,   &a1);
                if (v23 == 0) {
                    v9 = *(uint32_u *)&g_1492e2880;
                    v11 = v11 + 1;
                    goto continue_b16;
                }
                ((void (*)(FD_ANYARGS))sub_140d360e0)(v16, v17, (__clobbered_r8 & 0xffffffffffffff00) | 1,   &a1);
            }
            v9 = *(uint32_u *)&g_1492e2880;
            v11 = v11 + 1;
        continue_b16:
            v24 = v9 + 1;
            *(uint32_u *)&g_1492e2880 = v24;
            v12 = v12 + 1;
            v9 = v24;
        } while (v9 < v7);
        v6 = *(uint32_u *)&g_1492e2884;
        v10 = *(uint32_u *)&g_1492e1dbc;
    }
    if (v6 >= v10) {
        return a1;
    }
    v25 = *(uint32_u *)&g_1492e2888;
    v26 = 0;
    v27 = 0;
    do {
        if (v25 >= v7) goto continue_b32;
        v28 = *(uint32_u *)(*(uint64_u *)&g_1492e1dc0 + ((uint64_t)v6 << 2));
        do {
            if (__builtin_expect(!!(v26 > 7), 1)) {
                return a1;
            }
            if (v27 > 499) {
                return a1;
            }
            v29 = (void *)v1->f0x0_64;
            v30 = v25 & 0x1ffff;
            if (((v29 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v30 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b27;
            v31 = v29 + v30 * v1->f0x8_32;
            v32 = (void *)(*(uint64_u *)(v31 + 8) & 0xfffffffffffffff0);
            if (v32 == NULL) goto continue_b27;
            v33 = sub_140d35ab0(*(uint64_u *)(v31 + 24), *(uint32_u *)(v31 + 32), v28);
            if (v33 == 0 || *(uint8_t *)(v33 + 8) != 1) goto continue_b27;
            v34 = *(uint8_t *)(v33 + 9);
            v35 = ((int8_t (*)(FD_ANYARGS))sub_140d36010)(v32, v28,   &a1);
            if (__builtin_expect(!!((uint8_t)v35 != v34), 0)) {
                ((void (*)(FD_ANYARGS))sub_140d36190)(v32, v28, (uint32_t)v35,   &a1);
            }
            v25 = *(uint32_u *)&g_1492e2888;
            v26 = v26 + 1;
        continue_b27:
            v36 = v25 + 1;
            v27 = v27 + 1;
            *(uint32_u *)&g_1492e2888 = v36;
            v25 = v36;
        } while (v25 < v7);
        v6 = *(uint32_u *)&g_1492e2884;
        v10 = *(uint32_u *)&g_1492e1dbc;
    continue_b32:
        v37 = v6 + 1;
        *(uint32_u *)&g_1492e2888 = 0;
        *(uint32_u *)&g_1492e2884 = v37;
        v25 = 0;
        v6 = v37;
    } while (v6 < v10);
    return a1;
}

void *sub_140d35ab0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140d35ab0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_140d35ab0_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1 + 8;
}

int32_t sub_140d35af0(struct s_140d35af0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v19, v20, v26, v27, v28, v29, v33, v41, v44;
    struct s_140d35af0_32 *v2;
    uint16_t v3;
    struct s_140d35af0_33 *v4, *v6;
    uint64_t v5, v8, v30, v32, v35, v36, v38, v40, v43, v46;
    int64_t v7;
    void *v9, *v11, *v13, *v31, *v37, *v39, *v42, *v45;
    struct s_140d35af0_34 *v10;
    uint128_t v12, v14, v15, v16, v22, v23, v24, v25;
    float v17, v18;
    struct s_140d35af0_35 *v21;
    bool v34;
    struct class_146600350 *v47;
    struct s_140d35af0_36 *v48;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[258];

    *(uint8_t *)a3 = 1;
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1408b9250(a1->f0x34_32, v1) == 0) {
        *(uint8_t *)a3 = 0;
    } else {
        v2 = (struct s_140d35af0_32 *)sub_144f855e0(v1);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x11_8 & 4) != 0), 0)) {
            return 0;
        }
        v3 = *(uint16_u *)&g_1492e2850;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return 0;
        }
        v4 = *(ptr_u *)&g_1492e2848;
        v5 = v3;
        v6 = v4;
        v7 = v3;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 144;
            v9 = (void *)v6 + v8;
            if (*(uint32_u *)v9 < a2) {
                v5 = ~v5 + v7;
                v6 = v9 + 144;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)((uint64_t)v3 * 9) << 4) || v6->f0x0_32 != a2) {
            return 0;
        }
        v10 = (struct s_140d35af0_34 *)a1->f0x20_64;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            return 0;
        }
        v11 = (void *)sub_1402ec830();
        if (v11 == NULL) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_143b2a480)(v6->f0x14_32, v6->f0x18_32,   &v12);
        v13 = (void *)a1 + 112;
        local_188 = *(uint128_t *)v13;
        sub_144dc3790(&local_188, local_168);
        local_198 = *(uint128_t *)(v11 + 112);
        sub_144dc3790(&local_198, &local_178);
        v14 = v_fsub32x4(*(uint128_t *)local_168, local_178);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32))) > as_f32((uint32_t)v12)) {
            return 0;
        }
        if (v6->f0x78_32 != 0 && (v19 = v10->f0x1dc_32, !((*(uint32_u *)((void *)v6 + ((uint64_t)(v19 >> 5) << 2) + 120) >> (v19 & 0x1f)) & 1))) {
            return 0;
        }
        v20 = v6->f0x7c_32;
        if (v20 != 0 && !((v20 >> ((uint32_t)v10->f0x3da_8 & 0x1f)) & 1)) {
            return 0;
        }
        v21 = (struct s_140d35af0_35 *)sub_143b2a3d0(v1);
        if (v21 != NULL && (v21->f0x10_8 & 1) != 0) {
            return 0;
        }
        if (v6->f0x10_32 != 0) {
            v22 = VCALL(a1, 66)(a1, &local_178, v5, v8);
            v23 = *(uint128_t *)v13;
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_168 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            *(uint32_u *)&local_168[16] = v22;
            *(uint16_u *)&local_168[20] = 0;
            *(v256_u *)&local_168[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[24] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[56] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_168[128] = 0;
            *(uint32_u *)&local_168[136] = 0;
            *(uint64_u *)&local_168[144] = 0xffffffffffffffff;
            *(uint8_t *)&local_168[152] = 0;
            *(ptr_u *)&local_168[120] = (void *)&g_1466fe130;
            *(uint32_u *)&local_168[44] = 1;
            *(uint32_u *)&local_168[24] = v6->f0x10_32;
            *(uint16_u *)&local_168[20] = 4096;
            sub_14266d2e0(&local_168[24], &local_168[48]);
            if ((uint8_t)sub_141a20fa0(*(uint64_u *)&g_14a4bbff8, local_168) != 0) {
                return 0;
            }
        }
        v25 = *(uint128_u *)((void *)v6 + 28);
        v26 = v6->f0x2c_32;
        v27 = v6->f0x30_32;
        v28 = v6->f0x34_32;
        if ((v25 != 0 || (v26 | v27) != 0 || v28 != 0) && (v10->f0x404_32 & (uint32_t)v25) == 0 && (v10->f0x408_32 & (uint32_t)(v25 >> 32)) == 0 && (v10->f0x40c_32 & (uint32_t)(v25 >> 64)) == 0 && (v10->f0x410_32 & (uint32_t)(v25 >> 96)) == 0 && (v10->f0x414_32 & v26) == 0 && (v10->f0x418_32 & v27) == 0 && (v10->f0x41c_32 & v28) == 0) {
            return 0;
        }
        v29 = v6->f0x3c_32;
        if (v29 != 0) {
            v30 = v10->f0x60_64;
            v31 = (void *)v6->f0x40_64;
            v32 = 0;
            while (*(uint64_u *)(v31 + v32) != v30) {
                v32 = v32 + 8;
                if ((uint64_t)v29 << 3 == v32) {
                    return 0;
                }
            }
        }
        v33 = v6->f0x4c_32;
        v34 = v33 == 0;
        if (v34) {
            if (v6->f0x5c_32 == 0 && v6->f0x6c_32 == 0) {
                v35 = v33;
                goto L_b58;
            }
            v36 = sub_144db6340(a1->f0x9c_32);
            if (v36 == 0) {
                v35 = v33;
                goto L_b58;
            }
            v37 = (void *)(v36 + 1664);
            if (v34) goto L_b49;
        } else {
            v38 = sub_144db6340(a1->f0x9c_32);
            if (v38 == 0) {
                v35 = v33;
                goto L_b58;
            }
            v37 = (void *)(v38 + 1664);
        }
        v39 = (void *)v6->f0x50_64;
        v40 = 0;
        do {
            if ((uint8_t)sub_1401a2a90(v37, *(uint32_u *)(v39 + (v40 << 2))) == 0) {
                return 0;
            }
            v40 = v40 + 1;
        } while (v33 != v40);
    L_b49:
        v41 = v6->f0x5c_32;
        if (v41 != 0) {
            v42 = (void *)v6->f0x60_64;
            v43 = 0;
            for (;;) {
                if ((uint8_t)sub_1401a2a90(v37, *(uint32_u *)(v42 + (v43 << 2))) != 0) break;
                v43 = v43 + 1;
                if (v41 == v43) {
                    return 0;
                }
            }
        }
        v44 = v6->f0x6c_32;
        if (v44 == 0) {
            v35 = v44;
        } else {
            v45 = (void *)v6->f0x70_64;
            v46 = 0;
            do {
                if ((uint8_t)sub_1401a2a90(v37, *(uint32_u *)(v45 + (v46 << 2))) != 0) {
                    return 0;
                }
                v46 = v46 + 1;
            } while (v44 != v46);
            v35 = v44;
        }
    L_b58:
        v47 = (struct class_146600350 *)v6->f0x80_64;
        if (v47 != NULL) {
            *(uint16_u *)local_168 = 0;
            *(uint8_t *)&local_168[2] = 1;
            *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_168[72] = 0;
            *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_168[112] = 0;
            *(v256_u *)&local_168[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_168, 0, a1);
            sub_144ed0120(local_168, 1, v11);
            if ((uint8_t)sub_14519fae0(v47, local_168) == 0) {
                return 0;
            }
            v35 = 0;
        }
        v48 = (struct s_140d35af0_36 *)sub_144e24640(a1->f0x9c_32);
        if (v48 == NULL || (v48->f0x647_8 & 8) == 0) {
            return (v35 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140d36010(void *a1, uint32_t a2)
{
    uint64_t v1, v7, v8;
    struct s_140d36010_32 *v2;
    int64_t v3;
    void *v4, *v5;
    uint8_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_24;

    v1 = *(uint16_u *)&g_1492e2850;
    v2 = *(ptr_u *)&g_1492e2848;
    v3 = v1;
    do {
        v1 = v1 >> 1;
        v4 = (void *)v2 + v1 * 144;
        if (*(uint32_u *)v4 < a2) {
            v1 = ~v1 + v3;
            v2 = v4 + 144;
        }
        v3 = v1;
    } while (v3 > 0);
    v5 = (void *)v2->f0x88_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_1402ec830();
        local_38 = (uint64_t)a1;
        local_30 = v7;
        local_28 = a2;
        local_24 = 0;
        v8 = sub_140591ea0(v5);
        v6 = (uint32_t)v8 == 2;
    }
    return v6;
}

uint64_t sub_140d360a0(struct s_140d360a0_0 *a1, uint32_t a2)
{
    sub_143d15660(a1, a2);
    return sub_140d35ab0(a1->f0x18_64, a1->f0x20_32, a2);
}

void sub_140d360d0(void *a1, uint32_t a2)
{
    sub_143d15670(a1, a2); return;
}
