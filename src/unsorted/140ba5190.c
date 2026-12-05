#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401a7830.h"
#include "unsorted/1401a7910.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140233970.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1406294e0.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140b89dc0.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/141fd7570.h"
#include "unsorted/142d70550.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f991c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145010020.h"
#include "unsorted/1450703d0.h"
#include "unsorted/145070490.h"
#include "unsorted/145072400.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e410.h"
#include "unsorted/14526e4b0.h"
#include "unsorted/14526e560.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2f40.h"
#include "unsorted/1452a3b80.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/1452e3590.h"
#include "unsorted/1455db8cc.h"

void sub_140ba5190(struct s_140ba5190_0 *a1)
{
    uint32_t v1, v6, v8, v10, v13, v14, v15, v18, v19, v23, v27, v37, v41, v42, v48, v49, v50, v51;
    void *v2, *v3, *v4, *v5;
    struct s_140ba5190_32 *v7;
    struct s_140ba5190_33 *v9;
    struct s_1439a4d80_2 *v11;
    struct s_140ba5190_34 *v12;
    struct s_140ba5190_36 *v16;
    struct s_140ba5190_35 *v17;
    bool v20, v28;
    uint8_t v21, v22, v26;
    uint64_t v24, v25, v34, v36, v40, v44, v47;
    float v29, v33, v35, v38, v39, v45, v46;
    uint128_t v30, v31, v32;
    int64_t v43;
    uint8_t local_4f4[12];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[12];
    uint8_t local_468[16];
    uint8_t local_2e0[36];
    uint8_t local_208[148];
    uint8_t local_80[24];

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f982f0(v1) != 0), 0)) {
            return;
        }
    }
    v2 = (void *)(sub_14526e4b0() + 112);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = v3 + 112;
    local_4c8 = *(uint128_t *)v4;
    a1->f0x20_32 = (uint32_t)sub_14526e410(&local_4c8, v2);
    v5 = v3 + 156;
    if ((uint8_t)sub_140ba5780(*(uint32_u *)v5) == 0) {
        return;
    }
    v6 = a1->f0x18ac_32;
    v7 = (struct s_140ba5190_32 *)sub_145070490(a1, v6, 0);
    if (__builtin_expect(!!(v7 != NULL && a1->f0x18c4_32 == v6), 0)) {
        if ((uint8_t)sub_140ba57b0(v7->f0x90_32) != 0) {
            return;
        }
    }
    v8 = a1->f0x19c8_32;
    if (v8 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144db7770(v8) != 0), 0)) {
            sub_140ba5c50((void *)a1 + 6588);
            a1->f0x19c8_32 = 0;
            a1->f0x19d0_32 = 0;
        }
    }
    sub_140ba60e0(local_4f4, v3);
    v9 = (struct s_140ba5190_33 *)sub_140ba57d0(local_4f4, v3);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = *(uint32_u *)local_4f4;
    if (__builtin_expect(!!((uint8_t)sub_140ba5850(v10, *(uint32_u *)&local_4f4[4]) == 0), 0)) {
        sub_140ba7bc0(a1, v9->f0x54_32, v9->f0x58_32, v7);
        return;
    }
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_1439a4d80_2 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140ba5880(v3, v11) == 0), 0)) {
        sub_140ba7bc0(a1, v9->f0x54_32, v9->f0x58_32, v7);
        return;
    }
    if (v9->f0x5c_8 == 0) {
        if ((uint8_t)sub_140ba5c60((void *)a1 + 6588, local_4f4) == 0) {
            return;
        }
    }
    v15 = *(uint32_u *)local_4f4;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = NULL;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = NULL;
        } else {
            v16 = (struct s_140ba5190_36 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
        }
    }
    v20 = (uint8_t)sub_144e238f0(*(uint32_u *)v5) != 0;
    if (__builtin_expect(!!(v20), 0)) {
        v21 = 1;
    } else {
        v21 = (uint8_t)sub_144e238f0(v16->f0x9c_32);
    }
    sub_140ba5c70((void *)a1 + 6588, local_4f4);
    sub_1452a2590(local_208);
    if (__builtin_expect(!!(v20), 0)) {
        v22 = 0;
    } else if ((a1->f0x19d7_8 & 8) == 0) {
        v22 = 0;
    } else {
        v23 = a1->f0x19cc_32;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            if ((uint8_t)sub_144f982f0(v23) != 0) {
                v22 = 0;
            } else {
                v24 = sub_144dc06c0(v23);
                v22 = (uint32_t)v24 > (uint32_t)f32_to_i64_trunc(v9->f0x50_f32 * 1000.0f);
            }
        } else {
            v22 = 0;
        }
    }
    v25 = sub_140ba57c0(*(uint32_u *)&local_4f4[4]);
    v26 = (uint8_t)sub_1408a62e0(*(uint32_u *)&local_4f4[8]);
    sub_140ba5be0(local_468, v3, v16, (uint32_t)v25, v22, v26);
    v27 = *(uint32_u *)local_468;
    *(uint32_u *)&local_208[144] = v27;
    v28 = (uint8_t)sub_140ba57b0(v27) != 0;
    if (__builtin_expect(!!(v28), 0)) {
        a1->f0x19cc_32 = *(uint32_u *)&g_14abbef40 + 4500;
    }
    sub_145224ba0(local_208, v16, 0);
    local_4d8 = *(uint128_t *)((void *)v16 + 112);
    sub_144dc3790(&local_4d8, local_468);
    local_4e8 = *(uint128_t *)v4;
    sub_144dc3790(&local_4e8, &local_4b8);
    v29 = v9->f0x4c_f32;
    v30 = v_fsub32x4(*(uint128_t *)local_468, local_4b8);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    sub_140ba58a0(local_4a8, v9);
    v33 = v9->f0x34_f32;
    v34 = *(uint64_u *)&g_146df5b88;
    v35 = (v9->f0x38_f32 - v33) * 3.051851e-5f;
    v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
    *(uint64_u *)&g_146df5b88 = v36;
    *(uint32_u *)&local_4a8[4] = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fff), v35, v33) * 1000.0f);
    if (__builtin_expect(!!(v28), 0)) {
        v37 = 4500;
    } else {
        v38 = v9->f0x3c_f32;
        v39 = v9->f0x40_f32;
        v40 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
        *(uint64_u *)&g_146df5b88 = v40;
        v37 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fff) * 3.051851e-5f, v39 - v38, v38) * 1000.0f);
    }
    v41 = *(uint32_u *)&local_4f4[4];
    v42 = *(uint32_u *)local_4f4;
    *(uint32_u *)&local_4a8[8] = v37;
    if (__builtin_expect(!!((uint8_t)sub_140ba5ab0(v42, v41, v3) != 0), 0)) {
        v43 = 83;
    } else {
        v43 = (uint8_t)sub_140ba57a0(v41) != 0 ? (uint32_t)83 : 21;
    }
    sub_140ba5e90(local_468, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= v29 * v29, v43, local_4a8, local_208, v21, 0);
    if (v9->f0x5c_8 == 0) {
        v44 = *(uint64_u *)&g_146df5b88;
        v45 = v9->f0x44_f32;
        v46 = v9->f0x48_f32;
        v47 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
        *(uint64_u *)&g_146df5b88 = v47;
        v48 = *(uint32_u *)&local_2e0[24];
        if (v48 != 0) {
            v49 = *(uint32_u *)&local_2e0[32];
            if (v49 == -1) {
                v50 = 0xffffffff;
            } else {
                v50 = v49 + v48 + *(uint32_u *)&local_2e0[28];
            }
        } else {
            v50 = 0xffffffff;
        }
        v51 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v47 & 0x7fff), (v46 - v45) * 3.051851e-5f, v45) * 1000.0f) + v50;
    } else {
        v51 = 0;
    }
    a1->f0x19c8_32 = v51;
    a1->f0x19d0_32 = 0;
    sub_1452a2f40(a1, (void *)a1 + 6316, local_468);
    sub_1452a2430(local_2e0);
    sub_1452a2430(local_80);
    return;
}

int8_t sub_140ba5780(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_140ba58d0(a1) == 0;
    return v1;
}

int8_t sub_140ba57a0(uint32_t a1)
{
    return a1 - 2 < 4;
}

int8_t sub_140ba57b0(uint32_t a1)
{
    return a1 == 0xff8540c5;
}

int8_t sub_140ba57c0(uint32_t a1)
{
    return (a1 == 6) | (a1 == 1);
}

uint64_t sub_140ba57d0(struct s_140ba57d0_0 *a1, struct s_140ba57d0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140ba5850(a1->f0x0_32, a1->f0x4_32) == 0), 0)) {
        return 0;
    }
    v1 = sub_140c0a2a0(a2->f0x9c_32);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_140ba5870(v2) != 0), 0)) {
        return sub_140ba7b60((uint8_t)v1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140ba5b10(a1->f0x0_32, v2, a2) != 0), 0)) {
        return sub_142d74e10((uint8_t)v1);
    }
    return sub_140ba5b80((uint8_t)v1);
}

int8_t sub_140ba5850(uint32_t a1, uint32_t a2)
{
    return (a2 != 0) & (a1 != 0x1ffff);
}

int8_t sub_140ba5870(uint64_t a1)
{
    if (__builtin_expect(!!((uint32_t)(a1 - 6) < 4), 0)) {
        return 1;
    }
    return sub_140ba57a0((uint32_t)a1);
}

int8_t sub_140ba5880(struct s_1450a0e20_0 *a1, struct s_1439a4d80_2 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140ba5a60(a1, a2) == 0;
    return v1;
}

struct s_140ba58a0_0 *sub_140ba58a0(struct s_140ba58a0_0 *a1, struct s_140ba5d10_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    sub_140ba5d10(a1, a2);
    return a1;
}

int32_t sub_140ba58d0(uint32_t a1)
{
    struct s_140ba58d0_32 *v1;
    struct s_140ba58d0_33 *v2;
    struct s_140ba58d0_34 *v3;
    struct s_140ba58d0_35 *v4;
    int64_t v5;
    int32_t v6, v8, v10;
    uint64_t v7, v9, v11;

    if ((uint8_t)sub_145010020(a1) == 0) {
        return 2;
    }
    v1 = (struct s_140ba58d0_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if (v1->f0x25_8 != 0) {
            return 1;
        }
    }
    v2 = (struct s_140ba58d0_33 *)sub_144f991c0(a1);
    if (v2 != NULL) {
        if (v2->f0x0_32 == 1) {
            return 3;
        }
        if (v2->f0x4_32 == 1) {
            return 4;
        }
        if (v2->f0x8_32 == 1) {
            return 5;
        }
    }
    v3 = (struct s_140ba58d0_34 *)sub_1450f21c0(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
            return 6;
        }
    }
    v4 = (struct s_140ba58d0_35 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = v4->f0x190_64;
    if (((uint64_t)v5 >> 18) & 1) {
        v6 = v4->f0x188_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v7 << 2) + 290) << 16 == 0x1520000) {
                    return 7;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if (v5 < 0) {
        v8 = v4->f0x188_32;
        if (v8 >= 1) {
            v9 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v9 << 2) + 290) << 16 == 0xbf0000) {
                    return 8;
                }
                v9 = v9 + 1;
            } while ((uint64_t)v8 != v9);
        }
    }
    if (((uint64_t)v5 >> 61) & 1) {
        v10 = v4->f0x188_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v11 << 2) + 290) << 16 == 0x3d0000) {
                    return 9;
                }
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    if ((uint8_t)sub_144f8be40(a1, 0, 0) != 0) {
        return 10;
    }
    return 0;
}

int32_t sub_140ba5a60(struct s_1450a0e20_0 *a1, struct s_1439a4d80_2 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            if ((uint8_t)sub_1452e3590(a1, a2) == 0) {
                return 2;
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140ba5ab0(uint32_t a1, uint32_t a2, struct s_140ba5ab0_2 *a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140ba5ab0_32 *v3;

    if (__builtin_expect(!!((uint8_t)sub_140ba5b10(a1, a2, a3) != 0), 0)) {
        v1 = sub_144e238f0(a3->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
        } else {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = sub_144e238f0(*(uint32_u *)(v3->f0x0_64 + (a1 & 0x1ffff) * v3->f0x8_32 + 156));
            v2 = (uint8_t)v4 ^ 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140ba5b10(uint32_t a1, uint32_t a2, struct s_1452e3590_0 *a3)
{
    struct s_140ba5b10_32 *v1;
    uint32_t v2, v3;
    struct s_1439a4d80_2 *v4;

    if ((uint8_t)sub_140ba5850(a1, a2) == 0) {
        return 0;
    }
    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (struct s_1439a4d80_2 *)(v2 * v1->f0x8_32 + v1->f0x0_64);
            return sub_1452e3590(a3, v4);
        }
    }
    return sub_1452e3590(a3, 0);
}

uint64_t sub_140ba5b80(uint8_t a1)
{
    struct s_140ba5b80_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!((uint8_t)sub_14526e560() != 0), 1)) {
        v1 = *(ptr_u *)&g_147c32a30;
        v2 = v1->f0x70_16;
        if (v2 == 0) {
            return (uint64_t)v1 + 8;
        }
        v3 = (void *)v1->f0x68_64;
        v4 = (uint64_t)v2 * 100;
        while ((*(uint32_u *)v3 & ((uint32_t)1 << (a1 & 0x1f))) == 0) {
            if (v4 == 100) {
                return (uint64_t)v1 + 8;
            }
            v3 = v3 + 100;
            v4 = v4 - 100;
        }
        return (uint64_t)v3 + 4;
    }
    return 0;
}

uint64_t sub_140ba5be0(void *a1, struct s_140ba5be0_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_141fd7570(v2) == 0), 0)) {
        return sub_142d71d80(a1, a2, a3, a4, a5);
    }
    return sub_142d71c20(a1, v2, (uint8_t)a4, v1);
}

void sub_140ba5c50(struct s_140ba5c50_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    a1->f0x8_32 = 0;
    return;
}

int8_t sub_140ba5c60(struct s_140ba5cf0_0 *a1, struct s_140ba5cf0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140ba5cf0(a1, a2) ^ 1;
    return v1;
}

struct s_140ba5c70_0 *sub_140ba5c70(struct s_140ba5c70_0 *a1, struct s_140ba5c70_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    struct s_140ba5c70_32 *v3;
    void *v5;

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) != 0) {
            v2 = 0x1ffff;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
            v2 = 0x1ffff;
        } else {
            v7 = v3->f0x8_32;
            v8 = (v4 * v7 / v7) & 0x1ffff;
            v2 = (*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_64 = a2->f0x4_64;
    return a1;
}

int8_t sub_140ba5cf0(struct s_140ba5cf0_0 *a1, struct s_140ba5cf0_1 *a2)
{
    return ((a1->f0x8_32 ^ a2->f0x8_32) | (a1->f0x0_64 ^ a2->f0x0_64)) == 0;
}

int8_t sub_140ba5d10(struct s_140ba5d10_0 *a1, struct s_140ba5d10_1 *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    uint128_t v11, v12, v13;
    uint8_t v14;

    v1 = 0.017453292f * a2->f0x0_f32;
    v2 = f32_to_i64_trunc(a2->f0x4_f32 * 1000.0f);
    a1->f0xc_32 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v1), 0, 32), 0x40490fdb, v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v1 <= 0.0f), 0, 32), 0x40490fdb, insert128(0x3c8efa35, as_u32(v1), 0, 32)));
    a1->f0x10_32 = v2;
    v3 = 0.017453292f * a2->f0x8_f32;
    a1->f0x14_32 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v3), 0, 32), 0x40490fdb, v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v3 <= 0.0f), 0, 32), 0x40490fdb, insert128(0x3c8efa35, as_u32(v3), 0, 32)));
    v4 = 0.017453292f * a2->f0xc_f32;
    a1->f0x18_32 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v4), 0, 32), 0x40490fdb, v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v4 <= 0.0f), 0, 32), 0x40490fdb, insert128(0x3c8efa35, as_u32(v4), 0, 32)));
    v5 = 0.017453292f * a2->f0x10_f32;
    a1->f0x1c_32 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v5 < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v5)), 0, 32));
    v6 = 0.017453292f * a2->f0x14_f32;
    a1->f0x20_32 = v_select32x4(insert128(0x3c8efa35, (uint32_t)-(int32_t)(v6 < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v6)), 0, 32));
    v7 = a2->f0x18_f32;
    a1->f0x24_32 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(v7 * v7);
    v8 = a2->f0x1c_f32;
    a1->f0x28_32 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(v8 * v8);
    v9 = a2->f0x20_f32;
    a1->f0x2c_32 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(v9 * v9);
    v10 = a2->f0x24_f32;
    a1->f0x30_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(v10 * v10);
    v11 = a2->f0x28_64;
    v12 = v_fmul32x4(v11, u128(0x447a0000447a0000, 0x447a0000447a0000));
    v13 = v_ftosi_rtz32x4(v12);
    a1->f0x34_64 = v_fcmp_olt32x4(v11, 0) | v13 | (v_ftosi_rtz32x4(v_fsub32x4(v12, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v13, 31));
    a1->f0x3c_8 = a2->f0x30_8;
    v14 = a2->f0x31_8;
    a1->f0x3d_8 = v14;
    return v14;
}

struct s_140ba5e90_0 *sub_140ba5e90(struct s_140ba5e90_0 *a1, uint32_t a2, int32_t a3, struct s_140ba6090_1 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    struct s_140ba5e90_36 *v3;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_140ba5e90_36 *)a5;
    sub_145072400(a1, v3);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)&v3->f0x40_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        a1->f0x50_64 = 0;
    }
    a1->f0x50_64 = v3->f0x50_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = v3->f0x58_32;
    *(uint128_u *)((void *)a1 + 92) = *(uint128_u *)((void *)v3 + 92);
    a1->f0x6c_64 = v3->f0x6c_64;
    v6 = *(uint128_u *)((void *)v3 + 128);
    *(uint128_u *)((void *)a1 + 116) = *(uint128_u *)((void *)v3 + 116);
    *(uint128_u *)((void *)a1 + 128) = v6;
    memcpy((void *)a1 + 144, (void *)v3 + 144, 248);
    a1->f0x188_64 = 0;
    sub_1452a3c20((void *)a1 + 392, v3->f0x188_64);
    a1->f0x194_16 = v3->f0x194_16;
    a1->f0x190_32 = v3->f0x190_32;
    sub_140ba6090((void *)a1 + 416, a4);
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    sub_1452a3b80((void *)a1 + 512);
    a1->f0x240_32 = a3;
    a1->f0x244_32 = a2;
    a1->f0x248_64 = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x254_8 = (v1 << 4) | (v2 << 6) | (v3->f0x40_32 != 0) | 0x24;
    a1->f0x255_16 = 8192;
    if (__builtin_expect(!!(a3 > 159), 0)) {
        a1->f0x240_32 = 5;
    }
    return a1;
}

struct s_140ba6090_0 *sub_140ba6090(struct s_140ba6090_0 *a1, struct s_140ba6090_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    *(v256_u *)((void *)a1 + 20) = *(v256_u *)((void *)a2 + 20);
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x3c_8 = a2->f0x3c_8;
    a1->f0x3d_8 = a2->f0x3d_8;
    return a1;
}

uint64_t sub_140ba60e0(struct s_140ba60e0_0 *a1, struct s_140ba60e0_1 *a2)
{
    uint32_t v1, v4, v7, v8, v9, v10, v17, v25, v35, v38, v39, v43, v48, v52, v55, v56, v59, v63, v66,
        v67, v71, v73, v84, v89, v90, v92, v99, v100, v103, v104, v106, v109, v110, v115, v119, v120,
        v123, v127, v129, v133, v134, v137, v138, v141, v142, v145, v146, v149, v150, v153, v154, v157,
        v158, v162, v165, v166, v169, v170, v173, v174, v177, v182, v185, v186, v189, v190, v193, v194,
        v197, v198, v201, v202, v205, v206, v209, v210, v213, v214, v217, v218, v219, v225, v227, v228,
        v230;
    struct s_140ba60e0_32 *v2;
    struct s_140ba60e0_33 *v3, *v30, *v32, *v44, *v62, *v79;
    uint64_t v5, v12, v13, v18, v22, v26, v36, v53, v61, v64, v77, v80, v82, v83, v85, v86, v88, v91,
        v93, v95, v97, v101, v107, v113, v116, v122, v124, v131, v135, v143, v151, v163, v171, v179, v183,
        v191, v199, v207, v215, v222, v223;
    struct s_140ba60e0_45 *v6;
    void *v11, *v27, *v40, *v41, *v46, *v57, *v60, *v68, *v69, *v94, *v96, *v111, *v114, *v118, *v126,
        *v128, *v139, *v147, *v155, *v167, *v175, *v178, *v203, *v211, *v220;
    struct s_140ba60e0_46 *v14;
    struct s_140ba60e0_47 *v15;
    struct s_140ba60e0_85 *v16;
    struct s_140ba60e0_48 *v19;
    struct s_144f3ea40_0 *v20;
    struct s_140ba60e0_49 *v21;
    struct s_140ba60e0_50 *v23;
    struct s_140ba60e0_51 *v24;
    struct s_140ba60e0_34 *v28;
    uint8_t v29, v47, v121, v130, v221;
    struct s_140ba60e0_44 *v31;
    struct s_140ba60e0_35 *v33;
    struct s_140ba60e0_43 *v34;
    struct s_140ba60e0_62 *v37;
    struct s_140ba60e0_67 *v42;
    bool v45, v72;
    struct s_140ba60e0_36 *v49;
    uint16_t v50, v160;
    struct s_140ba60e0_68 *v51;
    struct s_140ba60e0_90 *v54;
    struct s_140ba60e0_94 *v58;
    struct s_140ba60e0_70 *v65;
    struct s_140ba60e0_93 *v70;
    struct s_140ba60e0_37 *v74;
    struct s_144f3ea40_0 *v75;
    struct s_140ba60e0_38 *v76;
    struct s_140ba60e0_39 *v78;
    struct s_140ba60e0_40 *v81;
    struct s_140ba60e0_69 *v87;
    struct s_140ba60e0_92 *v98;
    struct s_140ba60e0_54 *v102;
    struct s_140ba60e0_55 *v105;
    struct s_140ba60e0_81 *v108;
    struct s_140ba60e0_82 *v112;
    struct s_140ba60e0_63 *v117;
    struct s_140ba60e0_42 *v125;
    struct s_140ba60e0_66 *v132;
    struct s_140ba60e0_59 *v136;
    struct s_140ba60e0_60 *v140;
    struct s_140ba60e0_64 *v144;
    struct s_140ba60e0_65 *v148;
    struct s_140ba60e0_52 *v152;
    struct s_140ba60e0_53 *v156;
    struct s_140ba60e0_41 *v159;
    struct s_140ba60e0_73 *v161;
    struct s_140ba60e0_86 *v164;
    struct s_140ba60e0_87 *v168;
    struct s_140ba60e0_88 *v172;
    struct s_140ba60e0_89 *v176;
    struct s_140ba60e0_74 *v180;
    struct s_140ba60e0_75 *v181;
    struct s_140ba60e0_77 *v184;
    struct s_140ba60e0_78 *v187;
    struct s_140ba60e0_91 *v188;
    struct s_140ba60e0_76 *v192;
    struct s_140ba60e0_79 *v195;
    struct s_140ba60e0_80 *v196;
    struct s_140ba60e0_83 *v200;
    struct s_140ba60e0_84 *v204;
    struct s_140ba60e0_71 *v208;
    struct s_140ba60e0_72 *v212;
    struct s_140ba60e0_57 *v216;
    struct s_140ba60e0_58 *v224;
    struct s_140ba60e0_56 *v226;
    struct s_140ba60e0_61 *v229;
    uint64_t local_88;

    sub_140ba7a00(a1);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140ba60e0_32 *)sub_144dd30d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (!((v2->f0xa8_8 & 1) != 0)) {
        v26 = sub_144f01400(v1);
        v27 = (void *)(v26 + 16);
        v28 = (struct s_140ba60e0_34 *)sub_1406295b0(v1);
        local_88 = (uint64_t)v3;
        if (v28 == NULL) {
            v29 = 0;
            v30 = NULL;
            v18 = 0;
            v31 = NULL;
            v32 = NULL;
        } else {
            v33 = (struct s_140ba60e0_35 *)v28->f0x18_64;
            if (v33 != NULL) {
                if ((uint8_t)VCALL(v33, 4)(v33)   == 0) {
                    v29 = 0;
                    v30 = NULL;
                    v18 = 0;
                    v31 = NULL;
                    v32 = NULL;
                } else {
                    v32 = (struct s_140ba60e0_33 *)sub_144f200a0(v33->f0xe8_32);
                    v29 = 1;
                    if (v32 == NULL) {
                        v30 = NULL;
                        v18 = 0;
                        v31 = NULL;
                        v32 = NULL;
                    } else {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v32) != 0) {
                                v30 = NULL;
                                v18 = 0;
                                v31 = NULL;
                                goto L_b5;
                            }
                        }
                        v34 = (struct s_140ba60e0_43 *)sub_144dd30d0(v32->f0x9c_32);
                        if (v34 == NULL) {
                            v30 = NULL;
                            v18 = 0;
                            v31 = NULL;
                        } else {
                            v35 = v34->f0x7c_32;
                            v36 = (uint64_t)v35 & 0x1ffff;
                            if (v36 != 0x1ffff) {
                                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                                if (v37 != NULL) {
                                    v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                    if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                                        v39 = v37->f0x30_32;
                                        if ((v38 & v39) == v39) {
                                            v40 = (void *)v37->f0x0_64;
                                            if (v40 != NULL) {
                                                v41 = v40 + (uint32_t)v36 * v37->f0x8_32;
                                                if (((v41 != a2) | (*(uint8_t *)(v41 + 48) != 3)) == 0) {
                                                    v42 = *(ptr_u *)&g_14abb6918;
                                                    v43 = (uint32_t)(((uint64_t)v32 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                                                    a1->f0x0_32 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
                                                    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v32) << 2) + 3) : 3;
                                                    v18 = v34->f0x94_32;
                                                    a1->f0x8_32 = v18;
                                                    return v18;
                                                }
                                                v18 = v34->f0x94_32;
                                                v31 = (void *)v34 + 124;
                                                v44 = v32;
                                                v30 = v32;
                                                v32 = v44;
                                                goto L_b5;
                                            }
                                        }
                                    }
                                }
                            }
                            v30 = NULL;
                            v18 = 0;
                            v31 = (void *)v34 + 124;
                        }
                    }
                }
            } else {
                v29 = 0;
                v30 = NULL;
                v18 = 0;
                v31 = NULL;
                v32 = NULL;
            }
        }
    L_b5:
        v45 = v3 == NULL;
        if (v45) {
            v46 = NULL;
            v47 = 0;
        } else {
            v48 = v3->f0x9c_32;
            v49 = (struct s_140ba60e0_36 *)sub_140ba7a20(v48);
            if (v49 == NULL) {
                v46 = NULL;
                v47 = 0;
            } else {
                v50 = v49->f0x8_16;
                if (v50 != 0) {
                    if ((void *)v3 != a2) {
                        if ((uint8_t)sub_140ba7ac0(v3, a2) == 0) {
                            v46 = NULL;
                            v47 = 0;
                            goto L_b9;
                        }
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v3) != 0) goto L_140ba6f0d;
                        }
                        v51 = (struct s_140ba60e0_68 *)sub_144dd30d0(v48);
                        if (v51 != NULL) {
                            v52 = v51->f0x7c_32;
                            v53 = (uint64_t)v52 & 0x1ffff;
                            if (v53 != 0x1ffff) {
                                v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3));
                                if (v54 != NULL) {
                                    v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                                if (__builtin_expect(!!(v37 != NULL), 0)) {
                                        v56 = v54->f0x30_32;
                                        if ((v55 & v56) == v56) {
                                            v57 = (void *)v54->f0x0_64;
                                            if (v57 != NULL) {
                                                v46 = v57 + (uint32_t)v53 * v54->f0x8_32;
                                                if (*(uint8_t *)(v46 + 48) == 3) {
                                                    if (v46 == a2) {
                                                        v58 = *(ptr_u *)&g_14abb6918;
                                                        v59 = (uint32_t)(((uint64_t)v3 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
                                                        a1->f0x0_32 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                                                        a1->f0x4_32 = 3;
                                                        v18 = v51->f0x94_32;
                                                        a1->f0x8_32 = v18;
                                                        return v18;
                                                    }
                                                    v30 = v3;
                                                    v18 = v51->f0x94_32;
                                                    goto L_b151;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_140ba6f0d:
                    v46 = NULL;
                L_b151:
                    v60 = (void *)v49->f0x0_64;
                    v61 = 0;
                    do {
                        v62 = *(ptr_u *)(v60 + v61);
                        if ((((void *)v62 == a2) | (v62 == NULL)) != 0) goto continue_b153;
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v62) != 0) goto continue_b153;
                        }
                        v51 = (struct s_140ba60e0_68 *)sub_144dd30d0(v62->f0x9c_32);
                        if (v51 == NULL) goto continue_b153;
                        v63 = v51->f0x7c_32;
                        v64 = (uint64_t)v63 & 0x1ffff;
                        if (v64 == 0x1ffff) goto continue_b153;
                        v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
                        if (v65 == NULL) goto continue_b153;
                        v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                        if (((v66 >> 17) & 0x3ff) != v63 >> 22) goto continue_b153;
                        v67 = v65->f0x30_32;
                        if ((v66 & v67) != v67) goto continue_b153;
                        v68 = (void *)v65->f0x0_64;
                        if (v68 == NULL) goto continue_b153;
                        v69 = v68 + (uint32_t)v64 * v65->f0x8_32;
                        if (*(uint8_t *)(v69 + 48) != 3) goto continue_b153;
                        if (v69 == a2) {
                            v70 = *(ptr_u *)&g_14abb6918;
                            v71 = (uint32_t)(((uint64_t)v62 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                            v72 = v3 == v62;
                            v73 = (*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
                            goto L_b257;
                        }
                        if (v46 == NULL) {
                            v46 = v69;
                            v30 = v62;
                            v18 = v51->f0x94_32;
                        }
                    continue_b153:
                        v61 = v61 + 8;
                    } while ((uint32_t)v50 << 3 != v61);
                    v47 = 1;
                } else {
                    v46 = NULL;
                    v47 = 0;
                }
            }
        }
    L_b9:
        v74 = (struct s_140ba60e0_37 *)sub_144da10f0(a2->f0x9c_32);
        if (v74 != NULL) {
            v75 = (struct s_144f3ea40_0 *)v74->f0x650_64;
            v76 = (struct s_140ba60e0_38 *)sub_144f3ea40(v75, 222);
            if (v76 != NULL) {
                v77 = v76->f0x128_32;
            } else {
                v78 = (struct s_140ba60e0_39 *)sub_144f3ea40(v75, 221);
                if (v78 == NULL) goto L_140ba61f4;
                v77 = v78->f0x510_32;
            }
            v79 = (struct s_140ba60e0_33 *)sub_144f3a220(v77);
            if (v79 == NULL) {
                v80 = __clobbered_r10;
                v79 = NULL;
                v81 = NULL;
            } else {
                if (v26 != 0) {
                    if ((uint8_t)sub_140ba7a50(v27, v79) != 0) {
                        v82 = __clobbered_r10;
                        v81 = NULL;
                        v83 = (v82 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                }
                v51 = (struct s_140ba60e0_68 *)sub_144dd30d0(v79->f0x9c_32);
                if (v51 != NULL) {
                    v84 = v51->f0x7c_32;
                    v85 = (uint64_t)v84 & 0x1ffff;
                    if (v85 == 0x1ffff) {
                        v86 = __clobbered_r10;
                        v81 = (void *)v51 + 124;
                        v83 = (v86 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v87 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v84 >> 17) & 0x1f) << 3));
                    if (v87 == NULL) {
                        v88 = __clobbered_r10;
                        v81 = (void *)v51 + 124;
                        v83 = (v88 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v89 = *(uint32_u *)(v87->f0x28_64 + (v85 << 2));
                    v90 = (v89 >> 17) & 0x3ff;
                    if (v90 != v84 >> 22) {
                        v91 = v90;
                        v81 = (void *)v51 + 124;
                        v83 = (v91 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v92 = v87->f0x30_32;
                    if ((v89 & v92) != v92) {
                        v93 = v90;
                        v81 = (void *)v51 + 124;
                        v83 = (v93 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v94 = (void *)v87->f0x0_64;
                    if (v94 == NULL) {
                        v95 = v90;
                        v81 = (void *)v51 + 124;
                        v83 = (v95 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    v96 = v94 + (uint32_t)v85 * v87->f0x8_32;
                    if (*(uint8_t *)(v96 + 48) != 3) {
                        v97 = v90;
                        v81 = (void *)v51 + 124;
                        v83 = (v97 & 0xffffffffffffff00) | 1;
                        goto L_b27;
                    }
                    if (v96 == a2) {
                        v98 = *(ptr_u *)&g_14abb6918;
                        v99 = (uint32_t)(((uint64_t)v79 - v98->f0x0_64) / v98->f0x8_32) & 0x1ffff;
                        v72 = v3 == v79;
                        v73 = (*(uint32_u *)(v98->f0x28_64 + ((uint64_t)v99 << 2)) & 0xfffe0000) | v99;
                        goto L_b257;
                    }
                    v83 = ((uint64_t)v90 & 0xffffffffffffff00) | 1;
                    if (v46 != NULL) {
                        v81 = (void *)v51 + 124;
                        goto L_b27;
                    }
                    v30 = v79;
                    v81 = (void *)v51 + 124;
                    v18 = v51->f0x94_32;
                    goto L_b27;
                }
                v80 = __clobbered_r10;
                v81 = NULL;
            }
            v83 = (v80 & 0xffffffffffffff00) | 1;
            goto L_b27;
        }
    L_140ba61f4:
        if ((v47 | v29) == 0) {
            v100 = v2->f0x80_32;
            v101 = (uint64_t)v100 & 0x1ffff;
            if (v101 != 0x1ffff) {
                v102 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3));
                if (v102 != NULL) {
                    v103 = v102->f0x30_32;
                    v104 = *(uint32_u *)(v102->f0x28_64 + (v101 << 2));
                    v105 = (struct s_140ba60e0_55 *)((((v100 >> 22) ^ ((v104 >> 17) & 0x3ff)) | ((v104 & v103) ^ v103)) == 0 ? v102->f0x8_32 * (uint32_t)v101 + v102->f0x0_64 : 0);
                    if (v105 != NULL && (void *)v105 != a2 && v105->f0x30_8 == 3) {
                        if (v26 == 0) goto L_b78;
                        if ((uint8_t)sub_140ba7a50(v27, v105) == 0) goto L_b78;
                    }
                }
            }
            v106 = v2->f0x84_32;
            v107 = (uint64_t)v106 & 0x1ffff;
            if (v107 == 0x1ffff) {
                v81 = NULL;
                goto L_b16;
            }
            v108 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3));
                    if (__builtin_expect(!!(v90 != v84 >> 22), 0)) {
                v81 = NULL;
                goto L_b16;
            }
            v109 = v108->f0x30_32;
            v110 = *(uint32_u *)(v108->f0x28_64 + (v107 << 2));
            v111 = (void *)((((v106 >> 22) ^ ((v110 >> 17) & 0x3ff)) | ((v110 & v109) ^ v109)) != 0 ? 0 : v108->f0x8_32 * (uint32_t)v107 + v108->f0x0_64);
            if (((v111 == a2) | (v111 == NULL)) != 0) {
                v81 = NULL;
                goto L_b16;
            }
            if (*(uint8_t *)(v111 + 48) != 3) {
                v81 = NULL;
                goto L_b16;
            }
            if (v26 != 0) {
                if ((uint8_t)sub_140ba7a50(v27, v111) != 0) {
                    v81 = NULL;
                    goto L_b16;
                }
            }
            v112 = *(ptr_u *)&g_14abb6918;
            v113 = v112->f0x8_32;
            v114 = v111 - v112->f0x0_64;
            goto L_b209;
        }
        v83 = 0;
        v79 = NULL;
        v81 = NULL;
    L_b27:
        v115 = v2->f0x80_32;
        v116 = (uint64_t)v115 & 0x1ffff;
        if (v116 != 0x1ffff) {
            v117 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v115 >> 17) & 0x1f) << 3));
            if (v117 != NULL) {
                v118 = (void *)v117->f0x0_64;
                v119 = *(uint32_u *)(v117->f0x28_64 + (v116 << 2));
                v105 = v118 + v117->f0x8_32 * (uint32_t)v116;
                if (((v119 >> 17) & 0x3ff) == v115 >> 22) {
                    v120 = v117->f0x30_32;
                    if ((v119 & v120) == v120 && v118 != NULL && (((void *)v105 == v32) & v29) == 0) {
                        v121 = ((void *)v105 == v79) & (uint8_t)v83;
                        v122 = ((uint64_t)v120 & 0xffffffffffffff00) | v121;
                        if (!v45 && v121 == 0) {
                            if (((v47 ^ 1) | (v105->f0x30_8 != 3)) == 0) {
                                if ((void *)v3 == v105) goto L_140ba630b;
                                v122 = sub_140ba7ac0(v3, v105);
                            } else {
                                v122 = 0;
                            }
                        }
        if (__builtin_expect(!!((v47 | v29) == 0), 1)) {
                            if (v26 == 0) goto L_b78;
                            if ((uint8_t)sub_140ba7a50(v27, v105) == 0) goto L_b78;
                        }
                    }
                }
            }
        }
    L_140ba630b:
        v123 = v2->f0x84_32;
        v124 = (uint64_t)v123 & 0x1ffff;
        if (v124 != 0x1ffff) {
            v125 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v123 >> 17) & 0x1f) << 3));
            if (v125 != NULL) {
                v126 = (void *)v125->f0x0_64;
                v127 = *(uint32_u *)(v125->f0x28_64 + (v124 << 2));
                v128 = v126 + v125->f0x8_32 * (uint32_t)v124;
                if (((v127 >> 17) & 0x3ff) == v123 >> 22) {
                    v129 = v125->f0x30_32;
                    if ((v127 & v129) == v129 && v126 != NULL && (v29 & (v128 == v32)) == 0) {
                        v130 = (uint8_t)v83 & (v128 == v79);
                        v131 = (v83 & 0xffffffffffffff00) | v130;
                        if (!v45 && v130 == 0) {
                            if (((v47 ^ 1) | (*(uint8_t *)(v128 + 48) != 3)) != 0) {
                                v131 = 0;
                            } else {
                                if (v3 == v128) goto L_b16;
                                v131 = sub_140ba7ac0(v3, v128);
                            }
                        }
                        if (v128 != a2 && (uint8_t)v131 == 0 && *(uint8_t *)(v128 + 48) == 3) {
                            if (v26 != 0) {
                                if ((uint8_t)sub_140ba7a50(v27, v128) != 0) goto L_b17;
                            }
                            v112 = *(ptr_u *)&g_14abb6918;
                            v113 = v112->f0x8_32;
                            v114 = v128 - v112->f0x0_64;
                            goto L_b209;
                        }
                    }
                }
            }
        }
    L_b16:
    L_b17:
        if ((((void *)v30 == a2) | (v30 == NULL)) == 0) {
            if (v26 != 0) {
                if ((uint8_t)sub_140ba7a50(v27, v30) != 0) goto L_140ba6250;
            }
            v132 = *(ptr_u *)&g_14abb6918;
            v133 = (uint32_t)(((uint64_t)v30 - v132->f0x0_64) / v132->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v132->f0x28_64 + ((uint64_t)v133 << 2)) & 0xfffe0000) | v133;
            a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v30) << 2) + 4) : 4;
            a1->f0x8_32 = v18;
            return v18;
        }
    L_140ba6250:
        v134 = v2->f0x88_32;
        v135 = (uint64_t)v134 & 0x1ffff;
        if (v135 != 0x1ffff) {
            v136 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v134 >> 17) & 0x1f) << 3));
            if (v136 != NULL) {
                v137 = v136->f0x30_32;
                v138 = *(uint32_u *)(v136->f0x28_64 + (v135 << 2));
                v139 = (void *)((((v134 >> 22) ^ ((v138 >> 17) & 0x3ff)) | ((v138 & v137) ^ v137)) == 0 ? v136->f0x8_32 * (uint32_t)v135 + v136->f0x0_64 : 0);
                if (v139 != NULL && v139 != a2 && *(uint8_t *)(v139 + 48) == 3) {
                    if (v26 != 0) {
                        if ((uint8_t)sub_140ba7a50(v27, v139) != 0) goto L_140ba6279;
                    }
                    v140 = *(ptr_u *)&g_14abb6918;
                    v141 = (uint32_t)(((uint64_t)v139 - v140->f0x0_64) / v140->f0x8_32) & 0x1ffff;
                    a1->f0x0_32 = (*(uint32_u *)(v140->f0x28_64 + ((uint64_t)v141 << 2)) & 0xfffe0000) | v141;
                    a1->f0x4_32 = 11;
                    v18 = v2->f0xa0_32;
                    a1->f0x8_32 = v18;
                    return v18;
                }
            }
        }
    L_140ba6279:
        if (v31 != NULL) {
            v142 = v31->f0x4_32;
            v143 = (uint64_t)v142 & 0x1ffff;
            if (v143 != 0x1ffff) {
                v144 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v142 >> 17) & 0x1f) << 3));
                if (v144 != NULL) {
                    v145 = v144->f0x30_32;
                    v146 = *(uint32_u *)(v144->f0x28_64 + (v143 << 2));
                    v147 = (void *)((((v142 >> 22) ^ ((v146 >> 17) & 0x3ff)) | ((v146 & v145) ^ v145)) == 0 ? v144->f0x8_32 * (uint32_t)v143 + v144->f0x0_64 : 0);
                    if (((v147 == a2) | (v147 == NULL)) == 0 && *(uint8_t *)(v147 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v147) != 0) goto L_140ba6606;
                        }
                        v148 = *(ptr_u *)&g_14abb6918;
                        v149 = (uint32_t)(((uint64_t)v147 - v148->f0x0_64) / v148->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v148->f0x28_64 + ((uint64_t)v149 << 2)) & 0xfffe0000) | v149;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v147) << 2) + 5) : 5;
                        v18 = v31->f0x1c_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        L_140ba6606:
            v150 = v31->f0x8_32;
            v151 = (uint64_t)v150 & 0x1ffff;
            if (v151 != 0x1ffff) {
                v152 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v150 >> 17) & 0x1f) << 3));
                if (v152 != NULL) {
                    v153 = v152->f0x30_32;
                    v154 = *(uint32_u *)(v152->f0x28_64 + (v151 << 2));
                    v155 = (void *)((((v150 >> 22) ^ ((v154 >> 17) & 0x3ff)) | ((v154 & v153) ^ v153)) == 0 ? v152->f0x8_32 * (uint32_t)v151 + v152->f0x0_64 : 0);
                    if (((v155 == a2) | (v155 == NULL)) == 0 && *(uint8_t *)(v155 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v155) != 0) goto L_140ba6282;
                        }
                        v156 = *(ptr_u *)&g_14abb6918;
                        v157 = (uint32_t)(((uint64_t)v155 - v156->f0x0_64) / v156->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v156->f0x28_64 + ((uint64_t)v157 << 2)) & 0xfffe0000) | v157;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v155) << 2) + 5) : 5;
                        v18 = v31->f0x20_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        }
    L_140ba6282:
        if (!v45) {
            v158 = v3->f0x9c_32;
            v159 = (struct s_140ba60e0_41 *)sub_140ba7a20(v158);
            if (v159 != NULL) {
                v160 = v159->f0x8_16;
                if (v160 != 0) {
                    if ((void *)v3 != a2) {
                        if ((uint8_t)sub_140ba7ac0(v3, a2) == 0) goto L_140ba62ab;
                        v161 = (struct s_140ba60e0_73 *)sub_144dd30d0(v158);
                        if (v161 != NULL) {
                            v162 = v161->f0x80_32;
                            v163 = (uint64_t)v162 & 0x1ffff;
                            if (v163 != 0x1ffff) {
                                v164 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v162 >> 17) & 0x1f) << 3));
                                if (v164 != NULL) {
                                    v165 = v164->f0x30_32;
                                    v166 = *(uint32_u *)(v164->f0x28_64 + (v163 << 2));
                                    v167 = (void *)((((v162 >> 22) ^ ((v166 >> 17) & 0x3ff)) | ((v166 & v165) ^ v165)) == 0 ? v164->f0x8_32 * (uint32_t)v163 + v164->f0x0_64 : 0);
                                    if (((v167 == a2) | (v167 == NULL)) == 0 && *(uint8_t *)(v167 + 48) == 3) {
                                        if (v26 != 0) {
                                            if ((uint8_t)sub_140ba7a50(v27, v167) != 0) goto L_140ba718a;
                                        }
                                        v168 = *(ptr_u *)&g_14abb6918;
                                        v169 = (uint32_t)(((uint64_t)v167 - v168->f0x0_64) / v168->f0x8_32) & 0x1ffff;
                                        a1->f0x0_32 = (*(uint32_u *)(v168->f0x28_64 + ((uint64_t)v169 << 2)) & 0xfffe0000) | v169;
                                        a1->f0x4_32 = ((uint64_t)(v3 != v167) << 2) + 5;
                                        v18 = v161->f0x98_32;
                                        a1->f0x8_32 = v18;
                                        return v18;
                                    }
                                }
                            }
                        L_140ba718a:
                            v170 = v161->f0x84_32;
                            v171 = (uint64_t)v170 & 0x1ffff;
                        if (__builtin_expect(!!(v26 != 0), 0)) {
                                v172 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v170 >> 17) & 0x1f) << 3));
                                if (v172 != NULL) {
                                    v173 = v172->f0x30_32;
                                    v174 = *(uint32_u *)(v172->f0x28_64 + (v171 << 2));
                                    v175 = (void *)((((v170 >> 22) ^ ((v174 >> 17) & 0x3ff)) | ((v174 & v173) ^ v173)) == 0 ? v172->f0x8_32 * (uint32_t)v171 + v172->f0x0_64 : 0);
                                    if (((v175 == a2) | (v175 == NULL)) == 0 && *(uint8_t *)(v175 + 48) == 3) {
                                        if (v26 != 0) {
                                            if ((uint8_t)sub_140ba7a50(v27, v175) != 0) goto L_140ba719f;
                                        }
                                        v176 = *(ptr_u *)&g_14abb6918;
                                        v177 = (uint32_t)(((uint64_t)v175 - v176->f0x0_64) / v176->f0x8_32) & 0x1ffff;
                                        a1->f0x0_32 = (*(uint32_u *)(v176->f0x28_64 + ((uint64_t)v177 << 2)) & 0xfffe0000) | v177;
                                        a1->f0x4_32 = ((uint64_t)(v3 != v175) << 2) + 5;
                                        v18 = v161->f0x9c_32;
                                        a1->f0x8_32 = v18;
                                        return v18;
                                    }
                                }
                            }
                        }
                    }
                L_140ba719f:
                    v178 = (void *)v159->f0x0_64;
                    v179 = 0;
                    do {
                        v180 = *(ptr_u *)(v178 + v179);
                        if ((((void *)v180 == a2) | (v180 == NULL)) != 0) goto continue_140ba71bc;
                        v181 = (struct s_140ba60e0_75 *)sub_144dd30d0(v180->f0x9c_32);
                        if (v181 == NULL) goto continue_140ba71bc;
                        v182 = v181->f0x80_32;
                        v183 = (uint64_t)v182 & 0x1ffff;
                        if (v183 != 0x1ffff) {
                            v184 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v182 >> 17) & 0x1f) << 3));
                            if (v184 != NULL) {
                                v185 = v184->f0x30_32;
                                v186 = *(uint32_u *)(v184->f0x28_64 + (v183 << 2));
                                if ((((v182 >> 22) ^ ((v186 >> 17) & 0x3ff)) | ((v186 & v185) ^ v185)) == 0) {
                                    v187 = (struct s_140ba60e0_78 *)((uint32_t)v183 * v184->f0x8_32 + v184->f0x0_64);
                                } else {
                                    v187 = NULL;
                                }
                                if ((((void *)v187 == a2) | (v187 == NULL)) == 0 && v187->f0x30_8 == 3) {
                                    if (v26 != 0) {
                                        if ((uint8_t)sub_140ba7a50(v27, v187) != 0) goto L_140ba71f3;
                                    }
                                    v188 = *(ptr_u *)&g_14abb6918;
                                    v189 = (uint32_t)(((uint64_t)v187 - v188->f0x0_64) / v188->f0x8_32) & 0x1ffff;
                                    a1->f0x0_32 = (*(uint32_u *)(v188->f0x28_64 + ((uint64_t)v189 << 2)) & 0xfffe0000) | v189;
                                    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)((void *)v3 != v187) << 2) + 5) : 5;
                                    v18 = v181->f0x98_32;
                                    a1->f0x8_32 = v18;
                                    return v18;
                                }
                            }
                        }
                    L_140ba71f3:
                        v190 = v181->f0x84_32;
                        v191 = (uint64_t)v190 & 0x1ffff;
                        if (v191 == 0x1ffff) goto continue_140ba71bc;
                        v192 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v190 >> 17) & 0x1f) << 3));
                        if (v192 == NULL) goto continue_140ba71bc;
                        v193 = v192->f0x30_32;
                        v194 = *(uint32_u *)(v192->f0x28_64 + (v191 << 2));
                        if ((((v190 >> 22) ^ ((v194 >> 17) & 0x3ff)) | ((v194 & v193) ^ v193)) == 0) {
                            v195 = (struct s_140ba60e0_79 *)((uint32_t)v191 * v192->f0x8_32 + v192->f0x0_64);
                        } else {
                            v195 = NULL;
                        }
                        if ((((void *)v195 == a2) | (v195 == NULL)) != 0 || v195->f0x30_8 != 3) goto continue_140ba71bc;
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v195) != 0) goto continue_140ba71bc;
                        }
                        v196 = *(ptr_u *)&g_14abb6918;
                        v197 = (uint32_t)(((uint64_t)v195 - v196->f0x0_64) / v196->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v196->f0x28_64 + ((uint64_t)v197 << 2)) & 0xfffe0000) | v197;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)((void *)v3 != v195) << 2) + 5) : 5;
                        v18 = v181->f0x9c_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    continue_140ba71bc:
                        v179 = v179 + 8;
                    } while ((uint32_t)v160 << 3 != v179);
                }
            }
        }
    L_140ba62ab:
        if (v81 != NULL) {
            v198 = v81->f0x4_32;
            v199 = (uint64_t)v198 & 0x1ffff;
            if (v199 != 0x1ffff) {
                v200 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v198 >> 17) & 0x1f) << 3));
                if (v200 != NULL) {
                    v201 = v200->f0x30_32;
                    v202 = *(uint32_u *)(v200->f0x28_64 + (v199 << 2));
                    v203 = (void *)((((v198 >> 22) ^ ((v202 >> 17) & 0x3ff)) | ((v202 & v201) ^ v201)) == 0 ? v200->f0x8_32 * (uint32_t)v199 + v200->f0x0_64 : 0);
                    if (((v203 == a2) | (v203 == NULL)) == 0 && *(uint8_t *)(v203 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v203) != 0) goto L_140ba7038;
                        }
                        v204 = *(ptr_u *)&g_14abb6918;
                        v205 = (uint32_t)(((uint64_t)v203 - v204->f0x0_64) / v204->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v204->f0x28_64 + ((uint64_t)v205 << 2)) & 0xfffe0000) | v205;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v203) << 2) + 5) : 5;
                        v18 = v81->f0x1c_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        L_140ba7038:
            v206 = v81->f0x8_32;
            v207 = (uint64_t)v206 & 0x1ffff;
            if (v207 != 0x1ffff) {
                v208 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v206 >> 17) & 0x1f) << 3));
                if (v208 != NULL) {
                    v209 = v208->f0x30_32;
                    v210 = *(uint32_u *)(v208->f0x28_64 + (v207 << 2));
                    v211 = (void *)((((v206 >> 22) ^ ((v210 >> 17) & 0x3ff)) | ((v210 & v209) ^ v209)) == 0 ? v208->f0x8_32 * (uint32_t)v207 + v208->f0x0_64 : 0);
                    if (((v211 == a2) | (v211 == NULL)) == 0 && *(uint8_t *)(v211 + 48) == 3) {
                        if (v26 != 0) {
                            if ((uint8_t)sub_140ba7a50(v27, v211) != 0) goto L_140ba62b1;
                        }
                        v212 = *(ptr_u *)&g_14abb6918;
                        v213 = (uint32_t)(((uint64_t)v211 - v212->f0x0_64) / v212->f0x8_32) & 0x1ffff;
                        a1->f0x0_32 = (*(uint32_u *)(v212->f0x28_64 + ((uint64_t)v213 << 2)) & 0xfffe0000) | v213;
                        a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)(v3 != v211) << 2) + 5) : 5;
                        v18 = v81->f0x20_32;
                        a1->f0x8_32 = v18;
                        return v18;
                    }
                }
            }
        }
    L_140ba62b1:
        v214 = v2->f0x8c_32;
        v215 = (uint64_t)v214 & 0x1ffff;
        if (v215 == 0x1ffff) {
            return v214;
        }
        v216 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v214 >> 17) & 0x1f) << 3));
        if (v216 == NULL) {
            return v214;
        }
        v217 = v216->f0x30_32;
        v218 = *(uint32_u *)(v216->f0x28_64 + (v215 << 2));
        v219 = ((v214 >> 22) ^ ((v218 >> 17) & 0x3ff)) | ((v218 & v217) ^ v217);
        v220 = (void *)(v219 == 0 ? v216->f0x8_32 * (uint32_t)v215 + v216->f0x0_64 : 0);
        v221 = v220 == NULL;
        v222 = ((uint64_t)v219 & 0xffffffffffffff00) | v221;
        if (((v220 == a2) | v221) != 0 || *(uint8_t *)(v220 + 48) != 3) {
            return v222;
        }
        if (v26 != 0) {
            v223 = sub_140ba7a50(v27, v220);
            if ((uint8_t)v223 != 0) {
                return v223;
            }
        }
        v224 = *(ptr_u *)&g_14abb6918;
        v225 = (uint32_t)(((uint64_t)v220 - v224->f0x0_64) / v224->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v224->f0x28_64 + ((uint64_t)v225 << 2)) & 0xfffe0000) | v225;
        a1->f0x4_32 = 12;
        v18 = v2->f0xa4_32;
    } else {
        v4 = v2->f0x7c_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return v5;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            return v5;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) {
            return v5;
        }
        v9 = v6->f0x30_32;
        v10 = v7 & v9;
        if (v10 != v9) {
            return v5;
        }
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) {
            return v5;
        }
        v12 = (uint32_t)v5 * v6->f0x8_32;
        v13 = (uint64_t)v11 + v12;
        if (v13 == (uint64_t)a2 || *(uint8_t *)(v13 + 48) != 3) {
            return v12;
        }
        v14 = (struct s_140ba60e0_46 *)sub_1406295b0(v1);
        if (v14 != NULL) {
            v15 = (struct s_140ba60e0_47 *)v14->f0x18_64;
            if (v15 != NULL) {
                if ((uint8_t)VCALL(v15, 4)(v15, v9, v10, v8)   != 0) {
                    if (sub_144f200a0(v15->f0xe8_32) == v13) goto L_b95;
                }
            }
        }
        if (v3 != NULL) {
            if ((void *)v3 != a2) {
                if ((uint8_t)sub_140ba7ac0(v3, a2) == 0) goto L_140ba655d;
            }
            if ((uint64_t)v3 != v13) {
                if ((uint8_t)sub_140ba7ac0(v3, v13) == 0) goto L_140ba655d;
            }
            v16 = *(ptr_u *)&g_14abb6918;
            v17 = (uint32_t)((v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            a1->f0x4_32 = 2;
            v18 = v2->f0x94_32;
            a1->f0x8_32 = v18;
            return v18;
        }
    L_140ba655d:
        v19 = (struct s_140ba60e0_48 *)sub_144da10f0(a2->f0x9c_32);
        if (v19 != NULL) {
            v20 = (struct s_144f3ea40_0 *)v19->f0x650_64;
            v21 = (struct s_140ba60e0_49 *)sub_144f3ea40(v20, 222);
            if (v21 != NULL) {
                v22 = v21->f0x128_32;
            } else {
                v23 = (struct s_140ba60e0_50 *)sub_144f3ea40(v20, 221);
                if (v23 == NULL) goto L_140ba65a0;
                v22 = v23->f0x510_32;
            }
            if (sub_144f3a220(v22) == v13) goto L_b95;
        }
    L_140ba65a0:
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = (uint32_t)((v13 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        a1->f0x0_32 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        a1->f0x4_32 = 1;
        v18 = v2->f0x94_32;
    }
    a1->f0x8_32 = v18;
    return v18;
L_b257:
    a1->f0x0_32 = v73;
    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)!v72 << 2) + 3) : 3;
    v18 = v51->f0x94_32;
    a1->f0x8_32 = v18;
    return v18;
L_b78:
    v226 = *(ptr_u *)&g_14abb6918;
    v227 = (uint32_t)(((uint64_t)v105 - v226->f0x0_64) / v226->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v226->f0x28_64 + ((uint64_t)v227 << 2)) & 0xfffe0000) | v227;
    a1->f0x4_32 = 10;
    v18 = v2->f0x98_32;
    a1->f0x8_32 = v18;
    return v18;
L_b209:
    v228 = (uint32_t)((uint64_t)v114 / v113) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v112->f0x28_64 + ((uint64_t)v228 << 2)) & 0xfffe0000) | v228;
    a1->f0x4_32 = 10;
    v18 = v2->f0x9c_32;
    a1->f0x8_32 = v18;
    return v18;
L_b95:
    v229 = *(ptr_u *)&g_14abb6918;
    v230 = (uint32_t)((v13 - v229->f0x0_64) / v229->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v229->f0x28_64 + ((uint64_t)v230 << 2)) & 0xfffe0000) | v230;
    a1->f0x4_32 = (void *)v3 != a2 ? (uint32_t)(((uint64_t)((uint64_t)v3 != v13) << 2) + 2) : 2;
    v18 = v2->f0x94_32;
    a1->f0x8_32 = v18;
    return v18;
}

struct s_140ba7a00_0 *sub_140ba7a00(struct s_140ba7a00_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    a1->f0x8_32 = 0;
    return a1;
}

void *sub_140ba7a20(uint32_t a1)
{
    struct s_140ba7a20_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ba7a20_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10c0_64;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 1752);
}

int8_t sub_140ba7a50(struct s_140ba7a50_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint8_t v6;

    v1 = a1->f0x3194_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = (void *)a1 + v2;
            if (sub_144f3a220(*(uint32_u *)(v3 + 0x31d8)) == (uint64_t)a2) {
                v4 = sub_144fd53c0();
                v5 = sub_144e3f230(*(uint32_u *)(v3 + 0x31f0), (uint32_t)v4);
                if ((uint8_t)v5 != 0) {
                    v6 = 1;
                    break;
                }
            }
            v2 = v2 + 96;
            if (__builtin_expect(!!(((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 6) == v2), 1)) {
                v6 = 0;
                break;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}

int32_t sub_140ba7ac0(struct s_140ba7ac0_0 *a1, void *a2)
{
    struct s_140ba7ac0_32 *v1;
    struct s_140ba7ac0_33 *v2;

    if (a1 != NULL && a2 != NULL) {
        v1 = (struct s_140ba7ac0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140ba7ac0_33 *)v1->f0x10c0_64;
            if (v2 != NULL) {
                return sub_140ba7b20(v2->f0x6d8_64, v2->f0x6e0_16, a2);
            }
        }
    }
    return 0;
}

int8_t sub_140ba7b20(void *a1, uint16_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a3), 0)) {
            v1 = 1;
        } else {
            v2 = a2;
            v3 = 0;
            for (;;) {
                if (v2 - 1 == v3) {
                    v4 = v2;
                    break;
                }
                v4 = v3 + 1;
                if (*(uint64_u *)(a1 + (v3 << 3) + 8) == (uint64_t)a3) break;
                v3 = v4;
            }
            v1 = v4 < v2;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140ba7b60(uint8_t a1)
{
    struct s_140ba7b60_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!((uint8_t)sub_14526e560() != 0), 1)) {
        v1 = *(ptr_u *)&g_147c32a30;
        v2 = v1->f0x150_16;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return (uint64_t)v1 + 232;
        }
        v3 = (void *)v1->f0x148_64;
        v4 = (uint64_t)v2 * 100;
        while ((*(uint32_u *)v3 & ((uint32_t)1 << (a1 & 0x1f))) == 0) {
            if (v4 == 100) {
                return (uint64_t)v1 + 232;
            }
            v3 = v3 + 100;
            v4 = v4 - 100;
        }
        return (uint64_t)v3 + 4;
    }
    return 0;
}

void sub_140ba7bc0(struct s_140ba7bc0_0 *a1, float a2, float a3, struct s_140ba7bc0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v6, v9, v11;
    uint64_t v5, v7, v10;
    int64_t v8;

    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if ((uint8_t)sub_140ba5850(a1->f0x19bc_32, a1->f0x19c0_32) != 0) {
            v1 = a1->f0x19d0_32;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v2 = v1;
            } else {
                if (a1->f0x18c4_32 != a1->f0x18ac_32) goto L_140ba7bdf;
                v3 = a4->f0x1a0_32;
                if (v3 == 0) goto L_140ba7bdf;
                v4 = a4->f0x1a4_32;
                if ((uint8_t)sub_144f982f0(v3 + v4) != 0) goto L_140ba7bdf;
                if (a2 == 0.0f) {
                    if (a3 == 0.0f) goto L_140ba7bdf;
                }
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = *(uint32_u *)&g_14abbef40;
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                v8 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (a3 - a2) * 3.051851e-5f, a2) * 1000.0f);
                v9 = v8 + (uint64_t)v6;
                a1->f0x19d0_32 = v9;
                v10 = sub_1401a7910(v9);
                v11 = (uint32_t)v8 + v6;
                a4->f0x1a8_32 = (uint32_t)v10 - v4;
                if (v11 == 0) goto L_140ba7bdf;
                v2 = v11;
            }
            if ((uint8_t)sub_144db7770(v2) == 0) {
                return;
            }
        }
    }
L_140ba7bdf:
    sub_140ba5c50((void *)a1 + 6588);
    a1->f0x19c8_32 = 0;
    a1->f0x19d0_32 = 0;
    sub_1450703d0(a1, (void *)a1 + 6316, 0); return;
}
