#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141235fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/140039400.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140106a40.h"
#include "unsorted/1401184e0.h"
#include "unsorted/140133910.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/14026db50.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140472b90.h"
#include "unsorted/140472c10.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405e17f0.h"
#include "unsorted/140654190.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/140a10c00.h"
#include "unsorted/140a11b80.h"
#include "unsorted/140c96050.h"
#include "unsorted/140e28840.h"
#include "unsorted/1410d7ff0.h"
#include "unsorted/141237900.h"
#include "unsorted/141d51890.h"
#include "unsorted/14296bbb0.h"
#include "unsorted/1438efe10.h"
#include "unsorted/144438c00.h"
#include "unsorted/1448a0ff0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fe1540.h"
#include "unsorted/1450021b0.h"
#include "unsorted/14501ee50.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1451ee110.h"
#include "unsorted/145203940.h"
#include "unsorted/145274e70.h"
#include "unsorted/1453265a0.h"
#include "unsorted/145353ce0.h"
#include "unsorted/1454357e0.h"
#include "unsorted/145bd37f0.h"

int32_t sub_141235fd0(struct class_14653e240 *a1)
{
    struct s_141235fd0_32 *v1;
    uint32_t v2, v9;
    uint64_t v3, v6, v8, v10;
    struct class_14651c380 *v4;
    struct s_141235fd0_33 *v5;
    uint8_t v7;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[148];

    v1 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
    v2 = a1->f0x938_32;
    v3 = ((uint64_t)(sub_14517ef70(((void *)(v1->f0x20bb0_64)), v2)));
    v4 = (struct class_14651c380 *)a1->f0x860_64;
    v5 = (struct s_141235fd0_33 *)a1->f0x928_64;
    v6 = sub_141236250(v4, v5);
    if ((uint8_t)v6 != 0) {
        if (v3 != 0) {
            return v6;
        }
        v7 = v5->f0xc_8;
        if (v7 == 4) {
            *(uint32_u *)local_d8 = 12;
            *(uint16_u *)&local_d8[4] = 257;
            *(uint8_t *)&local_d8[6] = 0;
            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
            *(uint64_u *)&local_d8[16] = 0xffffffff00000000;
            *(uint8_t *)&local_d8[42] = 0;
            *(uint16_u *)&local_d8[40] = 256;
            *(uint64_u *)&local_d8[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
            *(uint8_t *)&local_d8[44] = 0;
            *(uint64_u *)&local_d8[48] = 0x461c4000;
            *(uint64_u *)&local_d8[64] = 0;
            *(uint64_u *)&local_d8[72] = 0x3f800000;
            *(uint64_u *)&local_d8[80] = 0x3dcccccd42700000;
            *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
            sub_141236450(v4, v5, ((struct s_141236450_2 *)(local_d8)));
            v8 = *(uint64_u *)&g_1492de990;
            v9 = *(uint32_u *)&g_1492de998;
            *(uint64_u *)&local_d8[96] = 0x8000000080000000;
            *(uint64_u *)&local_d8[104] = 0x80000000bf800000;
            *(uint32_u *)&local_d8[112] = *(uint32_u *)(a1->f0x928_64 + 40);
            *(uint64_u *)&local_d8[136] = v8;
            *(uint32_u *)&local_d8[144] = v9;
            v10 = (uint64_t)local_d8;
        } else {
            if ((uint8_t)(v7 - 1) > 1) goto L_b8;
            *(uint32_u *)local_d8 = 0;
            *(uint16_u *)&local_d8[4] = 257;
            *(uint8_t *)&local_d8[6] = 0;
            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
            *(uint64_u *)&local_d8[16] = 0xffffffff00000000;
            *(uint8_t *)&local_d8[42] = 0;
            *(uint16_u *)&local_d8[40] = 256;
            *(uint64_u *)&local_d8[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
            *(uint8_t *)&local_d8[44] = 0;
            *(uint64_u *)&local_d8[48] = 0x461c4000;
            *(uint64_u *)&local_d8[64] = 0;
            *(uint64_u *)&local_d8[72] = 0x3f800000;
            *(uint64_u *)&local_d8[80] = 0x3dcccccd42700000;
            *(uint64_u *)&local_d8[112] = 0;
            *(uint128_t *)&local_d8[96] = 0;
            sub_141236450(v4, v5, ((struct s_141236450_2 *)(local_d8)));
            v10 = (uint64_t)local_d8;
        }
        sub_141236280(((struct class_14668ad08 *)(((char *)((void *)v1)) + 0x20ba0)), ((struct s_14025a090_1 *)(&local_ec)), ((struct s_14006aff0_33 *)(v10)));
        a1->f0x938_32 = local_ec;
    L_b8:
        sub_141236960(a1, 0);
        if (*(uint8_t *)(a1->f0x928_64 + 12) == 4) {
            sub_141236960(a1, 1);
        }
        sub_144e409c0(a1, local_e8);
        v6 = sub_141236df0(a1, ((uint64_t)(local_e8)));
    } else if (v3 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v1)) + 0x20ba0)), v2);
        a1->f0x938_32 = 0;
        a1->f0x8fc_32 = 0;
        v6 = 0;
    }
    return v6;
}

int8_t sub_141236250(struct class_14651c380 *a1, struct s_141236250_1 *a2)
{
    uint8_t v1, v2;

    if (a1->f0x156_8 == 1 && (a1->f0x1a_8 & 0x20) == 0) {
        v1 = a2->f0xc_8;
        if (v1 == 4) {
            v2 = 1;
        } else {
            v2 = (uint8_t)(v1 - 1) < 2;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141236280(struct s_1412362a0_0 *a1, struct s_1412362a0_1 *a2, struct s_1410d7ff0_0 *a3)
{
    uint8_t local_8[8];

    sub_1412362a0(a1, a2, a3, local_8);
    return;
}

void sub_1412362a0(struct s_1412362a0_0 *a1, struct s_1412362a0_1 *a2, struct s_1410d7ff0_0 *a3, void *a4)
{
    uint64_t v1, v7, v16, v18;
    uint32_t v2, v4;
    uint16_t v3, v9, v10;
    void *v5, *v8;
    struct s_1412362a0_32 *v6, *v11, *v12, *v15;
    struct s_1402c4ea0_0 *v13;
    struct s_1402c4ea0_0 *v14;
    uint128_t v17;

    a2->f0x0_32 = 0;
    *(uint64_u *)a4 = 0;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    if (a1->f0x1c_32 >= a1->f0x18_32) {
        __trap("bp");
    }
    v1 = sub_1410d7ff0(a3);
    *(uint64_u *)a4 = v1;
    if (v1 != 0) {
        v2 = a1->f0x2c_32 - 1;
        v3 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v2 << 1));
        a1->f0x2c_32 = v2;
        v4 = a1->f0x1c_32;
        v5 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v4 + 1;
        *(uint16_u *)(((char *)(v5)) + ((uint64_t)v4 << 1)) = v3;
        v6 = ((struct class_14668a800 *)(*(ptr_u *)a4));
        v7 = a1->f0x10_64 + ((uint32_t)v3 << 4);
        *(ptr_u *)v7 = v6;
        *(uint16_u *)(v7 + 10) = v4;
        a2->f0x0_16 = v3;
        v8 = (void *)(v7 + 8);
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v9;
        } else {
            *(uint16_u *)v8 = 1;
            v10 = 1;
        }
        a2->f0x2_16 = v10;
        v6->f0x10_32 = a2->f0x0_32;
        v11 = ((struct class_14668a800 *)(*(ptr_u *)a4));
        if ((v11->f0x14_8 & 0x1f) != 17) {
            sub_140472b90(v11, 0);
            sub_140472b90(((struct class_14668a800 *)(*(uint64_u *)a4)), 1);
            if (*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20) != 0) {
                v12 = ((struct class_14668a800 *)(*(ptr_u *)a4));
                v13 = (struct s_1402c4ea0_0 *)sub_145353ce0(v12->f0x18_64);
                v14 = (struct s_1402c4ea0_0 *)sub_140472c10(v12->f0x20_64);
                if (((v14 == NULL) | (v13 == NULL)) == 0) {
                    if ((uint8_t)sub_1450efd40(v13) != 0) {
                        sub_144438c00(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), v13, v14);
                    } else if ((uint8_t)sub_1450efd40(v14) != 0) {
                        sub_144438c00(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), v13, v14);
                    }
                }
            }
        }
        if ((uint8_t)sub_140654320(((struct class_14668a800 *)(*(uint64_u *)a4))) != 0) {
            sub_140654410(a1, v3);
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    v15 = ((struct class_14668a800 *)(*(ptr_u *)a4));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint64_u *)(v15->f0x0_64 + 8);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    v18 = (uint32_t)(uint16_t)v17 | 0x10000;
    ((fn_t)v16)(v15, v18); return;
}

void sub_141236450(struct class_14651c380 *a1, struct s_141236450_1 *a2, struct s_141236450_2 *a3)
{
    uint64_t local_20;

    sub_144e43930(((struct s_14002cd70_0 *)(a1)), ((struct s_14016a100_0 *)(&local_20)));
    a3->f0x8_64 = local_20;
    a3->f0x10_64 = 0xffffffff00000000;
    a3->f0x50_32 = *(uint32_u *)(a2->f0xc_8 == 4 ? (uint64_t)&g_1492de99c : (uint64_t)&g_1492de940);
    a3->f0x54_32 = a2->f0x2c_32;
    a3->f0x28_8 = 0;
    a3->f0x18_64 = 0x3f800000;
    return;
}

void sub_1412364d0(struct s_1412364d0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    bool v1;
    struct s_1412364d0_32 *v2, *v21;
    struct s_1412364d0_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22;
    uint8_t v5;
    float v18;
    uint64_t v19, v20;
    uint32_t v23;
    void *v24;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    local_f8 = a2;
    v1 = (uint8_t)a3 != 0;
    if (v1) {
        sub_141236da0(a1->f0x8_64, 0);
        a4 = (uint32_t)a4;
    }
    v2 = (struct s_1412364d0_32 *)a1->f0x860_64;
    v3 = (struct s_1412364d0_33 *)a1->f0x928_64;
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    v5 = v3->f0xc_8;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    if (v5 == 4) {
        v8 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 80), v7);
        v9 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v10 = v3->f0xb0_32;
        v11 = v3->f0xb4_32;
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v13 = v3->f0x28_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8));
        v16 = v_fmuladd32x4(v_fneg32x4(v12), v14, v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8));
    } else {
        if ((uint8_t)(v5 - 1) > 1) goto L_b6;
        v17 = v3->f0x28_32;
        v15 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v7);
        v12 = u128(0x3f800000, 0x0);
        v16 = v15;
    }
    v18 = a1->f0x648_f32;
    if (((f32_lessgreater(v18, -1000000.0f) | f32_unordered(v18, -1000000.0f)) & ((uint8_t)a4 ^ 1)) == 0) {
        v19 = local_f8;
        v20 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
        *(uint128_t *)(((char *)((void *)a1)) + 1696) = v12;
        local_d8 = v12;
        local_e8 = v15;
        sub_1452790b0(((struct s_1452790b0_0 *)(local_c8)), a1, v19, &local_e8, ((uint64_t)(&local_d8)), v20, 0, 1);
        sub_1412367c0(a1, 0, ((struct s_1412367c0_2 *)(local_c8)));
        *(uint128_t *)(((char *)((void *)a1)) + 1856) = v12;
        local_d8 = v12;
        local_e8 = v16;
        sub_1452790b0(((struct s_1452790b0_0 *)(local_c8)), a1, v19, &local_e8, ((uint64_t)(&local_d8)), v20, 0, 1);
        sub_1412367c0(a1, 1, ((struct s_1412367c0_2 *)(local_c8)));
        a1->f0x234_64 = a1->f0x234_64 | 0x2000000020;
    }
L_b6:
    if (!v1) {
        return;
    }
    v21 = (struct s_1412364d0_32 *)a1->f0x860_64;
    if (v21->f0x10_32 != 0 && (v21->f0x1a_8 & 0x20) == 0 && (a1->f0x22b_8 & 0x10) == 0) {
        local_f0 = 0xffffffff00000000;
        *(uint64_u *)local_c8 = local_f8;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v22);
        v23 = (uint32_t)(uint16_t)v22 | 0x10000;
        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)a1))->vf47(local_c8, &local_f0, v23) != 0) {
            sub_1401e42b0(((struct s_14002cd70_0 *)(a1->f0x860_64)), &local_f0);
            sub_1409b4560(local_c8, ((struct s_14002cd70_0 *)(a1->f0x860_64)), v23);
            v24 = ((char *)((void *)a1)) + 2080;
            *(uint128_t *)v24 = *(uint128_t *)local_c8;
            *(uint128_t *)(((char *)((void *)a1)) + 2096) = *(uint128_t *)v24;
            sub_141237900(local_c8, ((struct s_14002cd70_0 *)(a1->f0x860_64)), v23);
            *(uint128_t *)(((char *)((void *)a1)) + 2112) = *(uint128_t *)local_c8;
            *(uint128_t *)(((char *)((void *)a1)) + 2128) = 0;
        }
    }
    return;
}

void sub_1412367c0(struct s_1412367c0_0 *a1, uint32_t a2, struct s_1412367c0_2 *a3)
{
    v256_t v1, v2;
    uint64_t v3, v5, v6, v9;
    void *v4;
    struct s_1412367c0_33 *v7;
    struct s_144f515e0_0 *v8;
    struct s_1412367c0_34 *v10;
    uint128_t local_28;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = a1->f0x688_64;
    v4 = ((char *)((void *)a1)) + (uint64_t)a2 * 160;
    *(v256_u *)(((char *)(v4)) + 1664) = *(v256_u *)&a3->f0x40_64;
    *(v256_u *)(((char *)(v4)) + 1632) = v2;
    *(v256_u *)(((char *)(v4)) + 1600) = v1;
    if (a2 != 0) {
        sub_141236960(a1, 1); return;
    }
    v5 = a3->f0x48_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        a1->f0xb79_8 = a1->f0xb79_8 & 0xf7;
        sub_141236960(a1, 0); return;
    }
    v7 = ((struct class_146208640 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        a1->f0xb79_8 = a1->f0xb79_8 & 0xf7;
        sub_141236960(a1, 0); return;
    }
    if ((v7->f0x154_8 & 1) == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_144f515e0_0 *)v7->f0x48_64;
    }
    if (v8 == NULL || a3->f0x58_8 == 0) {
        a1->f0xb79_8 = a1->f0xb79_8 & 0xf7;
        sub_141236960(a1, 0); return;
    }
    if ((v3 & 0xffffffffffff) != (v5 & 0xffffffffffff)) {
        local_28 = *(uint128_t *)a3;
        v9 = sub_141d51890(a1, v7, v5, a3->f0x40_64, ((uint64_t)(&local_28)));
        a1->f0xb79_8 = (a1->f0xb79_8 & 0xf7) | (uint8_t)(v9 << 3);
        if ((uint8_t)v9 == 0) {
            sub_141236960(a1, 0); return;
        }
    } else if ((a1->f0xb79_8 & 8) == 0) {
        sub_141236960(a1, 0); return;
    }
    v10 = (struct s_1412367c0_34 *)sub_144f515e0(v8);
    if (v10->f0x30_8 == 2) {
        if ((uint8_t)(v10->f0xfa_8 - 12) < 3) {
            sub_145bd37f0(a1, 1, v10);
        } else if ((uint8_t)sub_144fc6490(*(uint32_u *)(v10->f0x20_64 + 92)) != 0) {
            sub_140e389b0(a1, 1, v10);
        }
    }
    if ((uint64_t)v8 == ((uint64_t)(sub_1451ee110(a1->f0x9a0_64)))) {
        sub_141236960(a1, 0); return;
    }
    a1->f0x998_32 = *(uint32_u *)&g_14abbef40;
    sub_141236960(a1, 0); return;
}

void sub_141236960(struct s_141236960_0 *a1, uint32_t a2)
{
    struct s_141236960_33 *v1;
    uint32_t v2, v3;
    float v4, v5, v24, v27;
    uint64_t v6, v7, v15, v16, v17, v18, v29, v30;
    struct s_141236960_43 *v8;
    struct s_141236960_45 *v9;
    uint16_t v10, v21, v33;
    uint128_t v11, v12, v13, v14, v22, v23, v25;
    struct s_141236960_39 *v19;
    struct s_141236960_41 *v20;
    void *v26, *v28;
    struct s_141236960_35 *v31;
    struct s_141236960_37 *v32;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141236960_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x938_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)v1->f0x14_8 & 0x1f;
    if (v2 != 12) {
        if (v2 != 0) {
            return;
        }
        if ((a1->f0xb79_8 & 8) != 0) {
            v3 = *(uint32_u *)(g_1492de940 + ((uint64_t)(sub_1450021b0(a1->f0x688_64) != 0) << 2));
        } else {
            v3 = *(uint32_u *)g_1492de940;
        }
        v1->f0x90_32 = v3;
        v4 = a1->f0x648_f32;
        if ((a1->f0x229_8 & 2) != 0) {
            if (v4 == -1000000.0f) {
                a1->f0x221_8 = a1->f0x221_8 | 4;
                return;
            }
            v5 = a1->f0x6e8_f32;
            if (v5 == -1000000.0f) {
                a1->f0x221_8 = a1->f0x221_8 | 4;
                return;
            }
            v6 = a1->f0x688_64;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
                v8 = ((struct s_141236960_43 *)(*(ptr_u *)v7));
                if (v8 != NULL) {
                    v9 = ((struct s_140039400_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                    if (v9 != NULL) {
                        if ((uint16_t)(v6 >> 32) == 0xfffe || v9->f0x10_8 != 6) goto L_b50;
                        v10 = (uint16_t)sub_1403dc2f0(v8, v6 >> 32);
                        if (v10 != 0xffff && v10 < v9->f0x9a_16 && *(uint64_u *)(v9->f0x70_64 + ((uint64_t)v10 << 3)) != 0) {
                            v6 = a1->f0x688_64;
                            goto L_b50;
                        }
                    }
                }
            }
            v6 = a1->f0x688_64;
            if ((uint32_t)v6 != 0) {
                return;
            }
        L_b50:
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
            v13 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 1600), *(uint128_u *)(((char *)((void *)a1)) + 1760));
            a1->f0x221_8 = a1->f0x221_8 & 0xfb;
            v14 = v_fcmp_olt32x4(v12, v11);
            local_68 = v_select32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v11, v12);
            local_98 = v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = (uint64_t)&local_98;
            v16 = (uint64_t)&local_68;
            sub_1438f7d70(((struct s_1400f3720_67 *)(v1)), ((void *)(v15)), ((void *)(v16)), v6);
            return;
        }
        if (v4 == -1000000.0f) {
            return;
        }
        v17 = a1->f0x688_64;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) == (uint16_t)(v17 >> 16)) {
            v19 = ((struct s_141236960_39 *)(*(ptr_u *)v18));
            if (v19 != NULL) {
                v20 = ((struct s_140039400_35 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                if (v20 != NULL) {
                    if ((uint16_t)(v17 >> 32) == 0xfffe || v20->f0x10_8 != 6) goto L_141236ba3;
                    v21 = (uint16_t)sub_1403dc2f0(v19, v17 >> 32);
                    if (v21 != 0xffff && v21 < v20->f0x9a_16 && *(uint64_u *)(v20->f0x70_64 + ((uint64_t)v21 << 3)) != 0) goto L_141236ba3;
                }
            }
        }
        if (a1->f0x688_32 != 0) {
            return;
        }
    L_141236ba3:
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
        if (*(uint8_t *)&g_1492de908 != 1) {
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 1696);
        } else {
            v24 = a1->f0x6e8_f32;
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
            if (v24 != -1000000.0f) {
                v25 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
                local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 1760);
                local_a8 = v22;
                local_c8 = v23;
                local_d8 = v25;
                sub_140a11b80(&local_78, &local_a8, &local_b8, &local_c8, ((uint64_t)(&local_d8)));
                v23 = local_78;
            }
        }
        v6 = a1->f0x688_64;
        local_88 = v23;
        local_e8 = v22;
        v15 = (uint64_t)&local_e8;
        v16 = (uint64_t)&local_88;
        sub_1438f7d70(((struct s_1400f3720_67 *)(v1)), ((void *)(v15)), ((void *)(v16)), v6);
    } else {
        v26 = ((char *)((void *)a1)) + (uint64_t)a2 * 160;
        v27 = *(float_u *)(((char *)(v26)) + 1608);
        if (v27 == -1000000.0f) {
            return;
        }
        v28 = ((char *)(v26)) + 1672;
        v29 = *(uint64_u *)v28;
        v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
        if (*(uint16_u *)(v30 + 8) == (uint16_t)(v29 >> 16)) {
            v31 = ((struct s_141236960_35 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                v32 = ((struct s_140039400_35 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                if (v32 != NULL) {
                    if ((uint16_t)(v29 >> 32) == 0xfffe || v32->f0x10_8 != 6) goto L_b17;
                    v33 = (uint16_t)sub_1403dc2f0(v31, (uint16_t)(uint32_t)(v29 >> 32));
                    if (v33 != 0xffff && v33 < v32->f0x9a_16 && *(uint64_u *)(v32->f0x70_64 + ((uint64_t)v33 << 3)) != 0) {
                        v29 = *(uint64_u *)v28;
                        goto L_b17;
                    }
                }
            }
        }
        v29 = *(uint64_u *)v28;
        if ((uint32_t)v29 != 0) {
            return;
        }
    L_b17:
        local_48 = *(uint128_t *)(((char *)(v26)) + 1632);
        local_58 = *(uint128_t *)(((char *)(v26)) + 1600);
        sub_1448a0ff0(((struct s_1448a0ff0_0 *)(v1)), a2 == 0, &local_58, &local_48, v29);
    }
    return;
}

void sub_141236da0(uint64_t a1, uint8_t a2)
{
    struct s_141236da0_32 *v1;
    uint8_t local_c[12];

    v1 = ((struct s_14000bb40_32 *)(*(ptr_u *)((a1 & 0xfffffffffffffff0) + 56)));
    if (v1 != NULL) {
        if ((v1->f0x1a_8 & 0x40) != 0) {
            *(uint8_t *)local_c = 0;
            *(uint32_u *)&local_c[4] = 0;
            *(uint8_t *)&local_c[8] = a2 ^ 1;
            *(uint16_u *)&local_c[9] = 0;
            *(uint8_t *)&local_c[11] = 0;
            sub_1454357e0(v1, 0, ((struct s_1454357e0_2 *)(local_c)));
        }
    }
    return;
}

int8_t sub_141236df0(struct class_14653e240 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v20, v33, v34, v36, v53, v82, v83;
    uint64_t v3, v12, v13, v16, v17, v22, v51, v54, v59, v72, v107, v110;
    struct s_141236df0_33 *v4;
    uint8_t v6, v8, v9, v11, v30, v31, v32, v49, v57, v70, v102, v104, v112, v126;
    struct s_141236df0_35 *v7, *v75;
    struct s_141236df0_32 *v10;
    struct s_141236df0_36 *v14;
    uint16_t v15, v19;
    struct s_141236df0_38 *v18;
    void *v21, *v24, *v41, *v46, *v50, *v100, *v121;
    bool v23;
    uint128_t v25, v26, v29, v35, v39, v47, v61, v63, v73, v74, v76, v78, v79, v80, v84, v85, v86, v87,
        v90, v92, v98, v101, v105, v106, v108, v113, v114, v115, v116, v117, v118, v120, v123, v124, v125;
    float v27, v28, v40, v44, v45, v48, v55, v58, v60, v62, v64, v65, v66, v67, v68, v69, v77, v81, v88,
        v89, v91, v93, v94, v95, v96, v97, v99, v103, v109, v111, v119, v122;
    struct s_141236df0_40 *v37, *v71;
    struct s_141236df0_41 *v38;
    struct s_141236df0_44 *v42;
    struct s_14501ee50_0 *v43;
    struct s_14026e850_1 *v52;
    struct s_141236df0_46 *v56;
    uint8_t local_189;
    uint64_t local_188;
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a1->f0x234_32 & 0x10000000;
    v2 = a1->f0x220_32;
    *(uint64_u *)local_178 = a2;
    v3 = a1->f0x8_64;
    v4 = (struct s_141236df0_33 *)a1->f0x860_64;
    v5 = v1 | (v2 & 0x1000);
    v6 = v5 != 0;
    v7 = (struct s_141236df0_35 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x938_32);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        local_189 = v6;
        local_170 = (uint64_t)v4;
        v9 = 1;
        if ((v2 & 0x20400) != 0) {
            v10 = (struct s_141236df0_32 *)(uint64_t)v1;
            v11 = 1;
        } else if (v5 == 0) {
            v10 = (struct s_141236df0_32 *)(uint64_t)v5;
            v11 = 0;
        } else {
            v10 = (struct s_141236df0_32 *)(uint64_t)v5;
            v11 = (a1->f0x226_8 & 1) == 0;
        }
        v12 = a1->f0x688_64;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) == (uint16_t)(v12 >> 16)) {
            v14 = ((struct s_141236df0_36 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                v10 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                if (v10 != NULL) {
                    if ((uint16_t)(v12 >> 32) != 0xfffe && v10->f0x10_8 == 6) {
                        v15 = (uint16_t)sub_1403dc2f0(v14, v12 >> 32);
                        if (v15 == 0xffff || v15 >= v10->f0x9a_16 || *(uint64_u *)(v10->f0x70_64 + ((uint64_t)v15 << 3)) == 0) goto L_b27;
                        v12 = a1->f0x688_32;
                    }
                    if ((uint32_t)v12 != 0) {
                        if ((v7->f0x14_8 & 0x1f) != 12) {
                            v9 = 0;
                        } else {
                            v16 = a1->f0x728_64;
                            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
                            if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
                                v18 = ((struct s_141236df0_38 *)(*(ptr_u *)v17));
                                if (v18 != NULL) {
                                    v10 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                                    if (v10 != NULL) {
                                        if ((uint16_t)(v16 >> 32) == 0xfffe) {
                                            v9 = (uint32_t)v16 == 0;
                                        } else if (v10->f0x10_8 != 6) {
                                            v9 = (uint32_t)v16 == 0;
                                        } else {
                                            v19 = (uint16_t)sub_1403dc2f0(v18, v16 >> 32);
                                            if (v19 != 0xffff && v19 < v10->f0x9a_16 && *(uint64_u *)(v10->f0x70_64 + ((uint64_t)v19 << 3)) != 0) {
                                                v20 = a1->f0x728_32;
                                                v9 = v20 == 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b27:
        v21 = (void *)(v3 & 0xfffffffffffffff0);
        v22 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(((a1->f0x224_32 & 0x80) | (a1->f0x234_32 & 0x20)) != 0);
        v4 = (struct s_141236df0_33 *)local_170;
        v23 = (v11 | v9) != 0;
        if (v23) {
            v22 = 0;
        } else if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v21)), 0) != 0) {
            v22 = 0;
        } else if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(v21))) != 0) {
            v22 = 0;
        } else if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v21))) == 0) {
            if ((a1->f0x234_8 & 0x40) != 0) {
                if ((a1->f0x600_8 & 0x40) == 0) {
                    v22 = 0;
                }
            }
        } else {
            v22 = 0;
        }
        v24 = *(ptr_u *)local_178;
        v7->f0xa1_8 = v22;
        *(ptr_u *)local_180 = v21;
        v25 = *(uint128_t *)v24;
        v26 = v_fmul32x4(v25, v25);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27)) > 5.0f;
        v7->f0x98_64 = (uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & 0x42c80000ff7fffff;
        v30 = v7->f0xa0_8;
        v31 = (a1->f0x22b_8 & 8) >> 3;
        if (v23) {
            v32 = 0;
        } else {
            v33 = a1->f0x220_32 & 0x800;
            if ((v7->f0x14_8 & 0x1f) == 0) {
                v32 = ((a1->f0x234_32 & 0x4000000) | v33) == 0;
            } else {
                v32 = 0;
            }
        }
        v7->f0xa2_8 = v32;
        local_189 = local_189 | v31;
        v7->f0x15_8 = v7->f0x15_8 & 0xfe;
        v34 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v30);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v35);
        v36 = (uint32_t)(uint16_t)v35 | 0x10000;
        sub_14026db50(local_168, v4, v36);
        sub_1409b4560(local_158, v4, v36);
        v37 = (struct s_141236df0_40 *)a1->f0x928_64;
        v38 = (struct s_141236df0_41 *)v4->f0x8_64;
        v39 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)local_158);
        v40 = v37->f0x2c_f32;
        v41 = (void *)v38->f0x20_64;
        if (v37->f0xc_8 != 4) {
            v42 = ((struct s_140001440_32 *)(*(ptr_u *)local_180));
            local_188 = (uint64_t)v41;
            v43 = (struct s_14501ee50_0 *)sub_144da10f0(v42->f0x9c_32);
            if (v43 == NULL) {
                v44 = 90.0f;
                v45 = 1.4f;
            } else {
                v46 = (void *)sub_14501ee50(v43);
                if (v46 == NULL) {
                    v44 = 90.0f;
                    v45 = 1.4f;
                } else {
                    v47 = VCALL(v46, 149)(v46);
                    v48 = as_f32((uint32_t)VCALL(v46, 150)(v46));
                    v44 = as_f32((uint32_t)v47);
                    v45 = v48 + v48;
                }
            }
            if (v7->f0xa0_8 != 1) {
                v49 = 0;
            } else {
                v50 = (void *)sub_1450021b0(a1->f0x688_64);
                v51 = v7->f0x20_64;
                local_108 = *(uint128_t *)(((char *)((void *)v7)) + 128);
                sub_1405e17f0(v51, &local_108, local_e8, v36);
                v49 = (uint8_t)sub_145279700(((struct s_1401f7500_46 *)(a1)), ((struct s_140014c20_0 *)(local_e8)), v50);
            }
            v52 = (struct s_14026e850_1 *)sub_1453265a0(a1->f0x688_64);
            if (v52 != NULL) {
                sub_1402c5300(local_168, v4);
                v53 = *(uint32_u *)local_168;
                v54 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v53 << 4);
                if (*(uint16_u *)(v54 + 8) != (uint16_t)(v53 >> 16) || (uint64_t)v52 != *(uint64_u *)v54) {
                    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)a1)) + 1600)), local_168);
                    sub_14026e850(local_158, v52, a1->f0x688_64, ((uint64_t)(local_168)), v36);
                    v55 = *(float_u *)&local_158[8] - a1->f0x828_f32;
                    v49 = v49 & !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55) > 0.1f);
                    v4 = (struct s_141236df0_33 *)local_170;
                }
            }
            v56 = (struct s_141236df0_46 *)sub_145203940(*(uint32_u *)(*(uint64_u *)local_180 + 156));
            if (v56 == NULL) {
                v57 = v49;
            } else {
                v57 = ~v56->f0xbb0_8 & v49 & 1;
            }
            if (v57 == 0) {
                v58 = 1.0f;
            } else {
                v59 = v7->f0x20_64;
                local_118 = *(uint128_t *)(((char *)((void *)v7)) + 128);
                sub_1405e17f0(v59, &local_118, &local_f8, v36);
                v60 = *(float_u *)&g_1492de9c4;
                v61 = v_shuffle32x4(v_fmul32x4(v39, local_f8), 0, 0, 1, 2, 7);
                v62 = *(float_u *)&g_1492de9c0;
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v64 = *(float_u *)&g_1492de9c8;
                v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                v66 = f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65);
                v67 = v60 - v62;
                if (v67 >= 1e-6f) {
                    v68 = (v66 - v62) / v67;
                    v58 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v68 < 0.0f) & as_u32(f32_min_x86(1.0f, v68))), v64 + -1.0f, 1.0f);
                } else {
                    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 <= v66), (uint128_t)as_u32(v64), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                }
                v4 = (struct s_141236df0_33 *)local_170;
            }
            v69 = v58 * v44;
            v70 = local_189;
            v7->f0xd0_f32 = v69;
            v7->f0xd4_f32 = v45 * f32_sqrt(v69);
            v71 = (struct s_141236df0_40 *)a1->f0x928_64;
            if (v71->f0x14_8 != 1) {
                v72 = *(uint64_u *)(local_188 + 120) + 48;
            } else {
                v72 = *(uint64_u *)(local_188 + 120) + ((uint32_t)v71->f0x1c_16 << 6) + 48;
            }
            v73 = (uint128_t)as_u32(v40 - v71->f0x28_f32);
            v74 = v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)v72, 4, 5, 2, 3);
            v75 = (struct s_141236df0_35 *)176;
        } else {
            v76 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)v4)) + 96));
            v77 = *(float_u *)&g_1492de984;
            local_188 = (uint64_t)v38;
            *(uint32_u *)local_178 = v34;
            v78 = v_shuffle32x4(v76, 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v80 = *(uint32_u *)&g_1492de968;
            } else {
                v81 = *(float_u *)&g_1492de960;
                v82 = *(uint32_u *)(*(uint64_u *)local_180 + 156);
                if ((uint8_t)sub_144ed25d0(v82) != 0) {
                    v83 = *(uint32_u *)(((char *)(sub_144f03110(v82))) + 80);
                    if ((uint8_t)sub_14296bbb0(v83) != 0) {
                        v80 = (uint128_t)as_u32(v81);
                        goto L_b65;
                    }
                }
                v84 = v_fmul32x4(v39, v39);
                v85 = v_fsub32x4(*(uint128_t *)(((char *)(v41)) + 32), *(uint128_u *)(((char *)(v41)) + 48));
                v86 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
                v87 = rcpps(v86);
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                v89 = as_f32(rsqrtss(as_u32(v88)));
                v90 = v_shuffle32x4(v85, v85, 1, 1, 3, 3);
                v91 = *(float_u *)&g_1492de978;
                v92 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v88), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v89 * v89 * v88, -0.5f, 0.5f), v89, v89) * v88), 0, 32);
                v93 = *(float_u *)&g_1492de974;
                v94 = as_f32((uint32_t)(~insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) == 0.0f), 0, 32) & insert128(v92, as_u32(as_f32((uint32_t)v92) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v87, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v87), as_f32((uint32_t)v87))), 0, 32)));
                v95 = *(float_u *)&g_1492de96c;
                v96 = v91 - v93;
                if (v96 >= 1e-6f) {
                    v97 = (v94 - v93) / v96;
                    v80 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v97 < 0.0f) & as_u32(f32_min_x86(1.0f, v97))), v95 - v81, v81));
                } else {
                    v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v91 <= v94), (uint128_t)as_u32(v95), (uint128_t)as_u32(v81));
                }
            }
        L_b65:
            v98 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
            v99 = *(float_u *)&g_1492de97c;
            v100 = *(ptr_u *)local_180;
            v101 = v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v98);
            v102 = v_fcmp_olt32x4(v98, u128(0xbf000000bf000000, 0xbf000000bf000000)) == 0;
            if (v7->f0xa0_8 != 1) {
                if (v101 != 0) {
                    v103 = 1.0f;
                    v70 = local_189;
                    v34 = *(uint32_u *)local_178;
                    goto L_b81;
                }
                v104 = v102;
                v105 = v101;
            } else {
                v106 = *(uint128_t *)(((char *)((void *)v7)) + 128);
                *(uint8_t *)local_180 = v102;
                v107 = v7->f0x20_64;
                local_128 = v106;
                sub_1405e17f0(v107, &local_128, local_168, v36);
                v108 = *(uint32_u *)&local_168[8];
                v109 = v37->f0x28_f32;
                v110 = v7->f0x20_64;
                local_138 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                sub_1438f79f0(v110, &local_138, local_158, v36);
                v111 = *(float_u *)&local_158[8];
                local_148 = *(uint128_t *)(((char *)(v100)) + 112);
                sub_144dc3790(&local_148, local_158);
                v104 = *(uint8_t *)local_180;
                v4 = (struct s_141236df0_33 *)local_170;
                v105 = v_fcmp_olt32x4(0x3f060a92, v108);
                v112 = (uint32_t)v105 & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v109 * 1.35f), (uint128_t)as_u32(*(float_u *)&local_158[8] - v111));
                v113 = *(uint128_t *)local_168;
                if (v101 != 0 || (v112 & 1) != 0) {
                    v70 = local_189;
                    v34 = *(uint32_u *)local_178;
                    v114 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v116) & v_fmul32x4(v39, rsqrtps(v116)), v113), 0, 0, 1, 2, 7);
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) + -1.0f;
                    if ((((0.5235988f >= f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119)) | v112) & 1) == 0 || (a1->f0x22c_8 & 8) != 0) {
                        v103 = 1.0f;
                        goto L_b81;
                    }
                    v103 = *(float_u *)&g_1492de980;
                    goto L_b81;
                }
            }
            v70 = local_189;
            v34 = *(uint32_u *)local_178;
            if (v104 == 0) {
                v105 = (uint128_t)as_u32(v99 * v77);
                v120 = v_shuffle32x4(insert128(v80, as_u32(as_f32((uint32_t)v80) / v99), 0, 32), v105, 0, 4, 2, 3);
            } else {
                v120 = v_shuffle32x4(v80, (uint128_t)as_u32(v77), 0, 4, 2, 3);
            }
            v121 = (void *)local_188;
            goto L_b82;
        L_b81:
            v122 = v99 * v103;
            v105 = insert128(v80, as_u32(as_f32((uint32_t)v80) * v122), 0, 32);
            v121 = (void *)local_188;
            v120 = v_shuffle32x4(v105, (uint128_t)as_u32(v77 / v122), 0, 4, 2, 3);
        L_b82:
            v123 = *(uint32_u *)&g_1492de988;
            v124 = VCALL(v121, 6)(v121, v105);
            v7->f0x140_f32 = as_f32((uint32_t)v124) * 0.5f * *(float_u *)&g_1492de98c;
            v125 = v_shuffle32x4(v120, v123, 0, 4, 1, 5);
            *(uint128_t *)(((char *)((void *)v7)) + 304) = v_fmul32x4(v_shuffle32x4(v125, v125, 0, 1, 6, 5), v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsqrt32x4(v120), 0, 4, 1, 5));
            *(uint128_t *)(((char *)((void *)v7)) + 176) = v_shuffle32x4((uint128_t)v37->f0xb4_32, v_shuffle32x4(0, (uint128_t)as_u32(v40 - v37->f0x28_f32), 4, 1, 2, 3), 1, 0, 4, 5);
            v74 = v_shuffle32x4((uint128_t)v37->f0xb0_32, v_shuffle32x4(0, (uint128_t)as_u32(v40 - v37->f0x28_f32), 4, 1, 2, 3), 1, 0, 4, 5);
            v75 = (struct s_141236df0_35 *)240;
        }
        *(uint128_t *)(((char *)((void *)v7)) + (uint64_t)v75) = v74;
        v8 = v70 | (uint8_t)v34;
    }
    v126 = (v4->f0x18_8 & 0xbf) | (v8 << 6);
    v4->f0x18_8 = v126;
    a1->f0x221_8 = a1->f0x221_8 & 0xf3;
    return v126;
}
