#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141219170.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14006a390.h"
#include "unsorted/140077fc0.h"
#include "unsorted/140118560.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188910.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/14036d3f0.h"
#include "unsorted/140488dc0.h"
#include "unsorted/140686500.h"
#include "unsorted/140686520.h"
#include "unsorted/1409385b0.h"
#include "unsorted/140bbeae0.h"
#include "unsorted/140bbecd0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140c81290.h"
#include "unsorted/14121a990.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14153d8a0.h"
#include "unsorted/141b138f0.h"
#include "unsorted/142533cd0.h"
#include "unsorted/143809520.h"
#include "unsorted/143809570.h"
#include "unsorted/143ae6210.h"
#include "unsorted/143ae6390.h"
#include "unsorted/143ae6a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/1450879c0.h"
#include "unsorted/14513b900.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/145218c40.h"
#include "unsorted/1452232e0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145897d70.h"

uint64_t sub_141219170(struct s_141219170_0 *a1, uint64_t a2)
{
    struct s_141219170_32 *v1;
    uint8_t local_21[1];

    v1 = (struct s_141219170_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v1 != NULL) {
        v1 = (struct s_141219170_32 *)sub_144fbbe70(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_1412191d0(local_21, a1);
            v1 = (struct s_141219170_32 *)sub_1412192d0(((struct class_1465e3310 *)(v1)), ((void *)(a2)), local_21);
        }
    }
    return (uint64_t)v1;
}

void *sub_1412191d0(void *a1, struct s_1412191d0_1 *a2)
{
    uint8_t v1, v2, v3, v5, v6, v7, v8;
    uint32_t v4;

    if (a2 != NULL) {
        v1 = (*(uint8_t *)a1 & 0xfe) | ((uint8_t)(a2->f0x34_32 >> 20) & 1);
        *(uint8_t *)a1 = v1;
        v2 = (v1 & 0xfd) | ((uint8_t)(a2->f0x34_32 >> 20) & 2);
        *(uint8_t *)a1 = v2;
        v3 = (v2 & 0xfb) | (((a2->f0x34_32 & 0x280000) == 0x80000) << 2);
        *(uint8_t *)a1 = v3;
        v4 = a2->f0x34_32;
        v5 = (v3 & 0xf7) | ((((v4 & 0x280000) != 0x80000) & (uint8_t)v4) << 3);
        *(uint8_t *)a1 = v5;
        v6 = (v5 & 0xef) | ((a2->f0x34_8 << 3) & 0x10);
        *(uint8_t *)a1 = v6;
        v7 = (v6 & 0xdf) | ((uint8_t)(a2->f0x34_32 >> 18) & 0x20);
        *(uint8_t *)a1 = v7;
        v8 = (v7 & 0xbf) | ((uint8_t)(a2->f0x34_32 >> 18) & 0x40);
        *(uint8_t *)a1 = v8;
        *(uint8_t *)a1 = (v8 & 0x7f) | ((uint8_t)sub_141219290(a2->f0x105_8, a2->f0x106_8) << 7);
    }
    return a1;
}

int32_t sub_141219290(uint8_t a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_141219290_32 *v1;
    uint64_t v2;
    struct s_141219290_33 *v3;
    uint8_t v4;

    v1 = (struct s_141219290_32 *)sub_140686500(a1);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | v1->f0x13_8;
    } else {
        v2 = 0;
    }
    v3 = (struct s_141219290_33 *)sub_140686520(a2);
    if (v3 != NULL) {
        v4 = v3->f0x1c_8;
    } else {
        v4 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v4);
}

uint64_t sub_1412192d0(struct class_1465e3310 *a1, void *a2, void *a3)
{
    uint64_t r15;
    struct s_1412192d0_32 *v1;
    uint8_t v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v25;
    uint64_t v5, v8, v16, v27, v32;
    bool v18;
    struct s_1412192d0_37 *v19;
    void *v26, *v33;
    uint32_t v28, v30, v31;
    struct s_1412192d0_35 *v29;
    uint8_t local_52;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1412192d0_32 *)sub_145310cd0(a1->f0x8_64);
    local_50 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x7e_8;
    v3 = *(uint8_t *)a2;
    v4 = *(uint8_t *)a3;
    local_48 = (uint64_t)a2;
    v5 = sub_1450879c0(v2);
    v6 = v3 >> 1;
    v7 = v4 >> 1;
    v8 = ((uint64_t)(uint32_t)((r15 & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | v7;
    v9 = v4 & 2;
    v10 = v6 & 1;
    v11 = (uint8_t)((uint8_t)v5 == 0 ? 0 : (uint32_t)v7) | v4;
    v12 = v9 >> 1;
    v13 = v4 ^ v3;
    if (((v9 == 0) | (v10 == v12)) == 0) {
        v14 = a1->f0x80_8;
        if (v14 != 0) {
            if (v14 != 1) {
                sub_14153d8b0(((struct class_146528800 *)(a1)), 0, 0);
                v8 = __clobbered_rdx;
            } else if ((uint8_t)sub_14036d3f0(a1->f0x64_32) == 0) {
                sub_14121a990(((struct class_146528800 *)(a1)));
                v8 = __clobbered_rdx;
            }
        }
    }
    v15 = (((uint8_t)((uint8_t)v5 != 0 ? (uint32_t)v6 : 0) | v3) ^ v11) & 1;
    if ((v13 & 4) != 0) {
        sub_143ae86d0(a1->f0x8_64, (*(uint8_t *)a3 & 4) >> 2);
        v8 = __clobbered_rdx;
    }
    if (((v13 & 8) | v15) != 0) {
        v16 = sub_1450879c0(a1->f0x7e_8);
        v17 = *(uint8_t *)a3;
        if ((uint8_t)v16 != 0 || (v17 & 0xa) != 2 || (v11 & 1) != 0) {
            sub_141219720(a1, (v8 & 0xffffffffffffff00) | ((v17 & 8) >> 3), v11 & 1);
        }
    }
    v18 = v10 != v12;
    if (v18) {
        v19 = (struct s_1412192d0_37 *)v1->f0x20_64;
        if (v19 == NULL || (v19->f0x50_8 & 0x20) == 0) {
            v20 = ((v1->f0x31_8 & 0x40) | (v1->f0x36_8 & 2)) != 0;
            local_52 = v20;
        } else {
            local_52 = 1;
            v20 = 1;
        }
        v21 = *(uint8_t *)a3;
        v22 = a1->f0x7e_8;
        local_51 = v21;
        v23 = (v21 & 6) == 2;
        if ((((uint8_t)sub_1450879c0(v22) | v23) & 1) == 0) {
            v24 = ((v21 & 8) >> 3) | v11;
        } else {
            v24 = v23;
        }
        v25 = v24 & 1;
        if (v20 != v25) {
            sub_141219920(a1->f0x8_64, v25);
        }
    } else if (((v13 & 0x1c) | v15) == 0) goto L_b6;
    if ((*(uint8_t *)a3 & 0x1e) != 24 || (v11 & 1) != 0) {
        sub_141219640(((struct class_146528800 *)(a1)));
    } else {
        sub_14153db10(((struct class_146528800 *)(a1)));
    }
L_b6:
    if (v18 || ((v13 & 0xc) | v15) != 0) {
        a1->f0x65_8 = a1->f0x65_8 & 0xfe;
    }
    sub_1412195d0(a1, *(uint8_t *)a2, *(uint8_t *)a3);
    v26 = (void *)sub_144e3bfa0(v1);
    v1 = (struct s_1412192d0_32 *)sub_144e8f430(v26, *(uint32_u *)&g_149dc628c);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v27 = sub_141219620(*(uint32_u *)(a1->f0x40_64 + 52));
    *(uint8_t *)(((char *)((void *)v1)) + 18) = v27;
    v28 = *(uint32_u *)(((char *)((void *)v1)) + 8);
    if (v28 == 0x1ffff) {
        return v27;
    }
    v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v30 = v28 & 0x1ffff;
    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
    if ((~v31 & v29->f0x30_32) != 0) {
        return v27;
    }
    if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
        v1 = (struct s_1412192d0_32 *)v27;
    } else {
        v32 = v29->f0x0_64;
        if (v32 == 0) {
            v1 = (struct s_1412192d0_32 *)v27;
        } else {
            v33 = (void *)sub_144e3bfa0(((void *)(v32 + v30 * v29->f0x8_32)));
            v1 = (struct s_1412192d0_32 *)sub_144e8f430(v33, *(uint32_u *)&g_149dc628c);
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 18) = v27;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1412195d0(struct s_1412195d0_0 *a1, uint8_t a2, uint8_t a3)
{
    if (((a3 < 224) | (a2 > 223)) == 0) {
        if ((a1->f0x97_8 & 0x10) == 0) {
            sub_141219a20(*(uint64_u *)(a1->f0x40_64 + 16));
            a1->f0x97_8 = a1->f0x97_8 | 0x10;
        }
    }
    return;
}

int32_t sub_141219620(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if ((a1 >> 21) & 1) {
        v1 = 0;
    } else if ((a1 & 0x6000) == 0) {
        v1 = (uint32_t)(uint16_t)a1 >> 15;
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_141219640(struct s_141219640_0 *a1)
{
    struct s_141219640_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_141219640_34 *v5;
    struct s_141219640_33 *v7;
    uint32_t local_2c;
    uint8_t local_28[32];

    for (;;) {
        v1 = (struct s_141219640_32 *)a1->f0x40_64;
        v2 = v1->f0x18_64;
        if (v2 == 0 || v2 >= v1->f0x10_64) {
            sub_141b138f0(a1, 0, 0);
            sub_143ae6210(a1);
            v3 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
            if (v3 == 0) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            local_2c = v4;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_143ae6390;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_28)));
            break;
        }
        v7 = (struct s_141219640_33 *)sub_140c82270(v2);
        if (v7 == NULL) break;
        a1 = (struct s_141219640_0 *)sub_144fbbe70(v7->f0x9c_32);
        if (a1 == NULL) break;
    }
    return;
}

void sub_141219720(struct class_1465e3310 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v5, v7;
    void *v2;
    uint8_t v3;
    uint128_t v4;
    uint32_t v6;

    v1 = (uint32_t)a2;
    if ((((uint8_t)a2 ^ 1) | a3) == 1) {
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        v3 = (uint8_t)a2 | a3;
        if (v3 != 0) {
            v1 = (v1 & 0xffffffffffffff00) | v3;
            goto L_b5;
        }
    } else {
        ((struct class_1465e3310 *)(a1))->vf18();
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        if ((uint8_t)a2 != 0) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v4);
            if (0.0f > as_f32((uint32_t)v4)) {
                v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (0.005f > as_f32((uint32_t)v4)) goto L_b5;
            if (v2 != NULL) {
                v5 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
                VCALL(v2, 11)(v2, v5, a1, 0);
            }
            sub_143ae8800(a1); return;
        }
    }
    v6 = 0;
    goto L_b7;
L_b5:
    v6 = (v1 & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        if (a1->f0x80_8 != 0) {
            a1->f0x80_8 = 0;
        }
    }
L_b7:
    if (v2 == NULL) {
        return;
    }
    v7 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    VCALL(v2, 11)(v2, v7, a1, v6); return;
}

void class_1465e3310::vf18()
{
    this->f0x90_8 = 0;
    return;
}

void sub_141219840(uint64_t a1, struct s_144e258f0_0 *a2, struct s_141219850_1 *a3, uint8_t a4)
{
    sub_141219850(a2, a3, a4); return;
}

void sub_141219850(struct s_144e258f0_0 *a1, struct s_141219850_1 *a2, uint8_t a3)
{
    struct s_144e25a70_0 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    if (sub_145218f00(a2->f0x8_64, *(uint8_t *)(a2->f0x40_64 + 60)) == 0) {
        return;
    }
    v2 = *(uint8_t *)(a2->f0x40_64 + 60);
    v3 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    if (a3 == 0) {
        sub_141219910(v1, v3, 1);
    } else {
        sub_1412198d0(v1, v3, __noarg);
    }
    sub_1412198f0(((struct s_140188910_0 *)(a2)), a3); return;
}

void sub_1412198d0(struct s_144e25a70_0 *a1, int32_t a2, uint64_t a3)
{
    sub_1412198e0(a1, (uint32_t)a2, (a3 & 0xffffffffffffff00) | 1, 1); return;
}

void sub_1412198e0(struct s_144e25a70_0 *a1, int32_t a2, uint64_t a3, uint8_t a4)
{
    if (a1 == NULL) {
        return;
    }
    sub_140488e90(a1, (uint32_t)a2, (a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1), a4); return;
}

void sub_1412198f0(struct s_1412198f0_0 *a1, uint8_t a2)
{
    a1->f0x64_32 = (a1->f0x64_32 & 0xffffefff) | ((uint32_t)a2 << 12);
    return;
}

void sub_141219910(struct s_144e25a70_0 *a1, int32_t a2, uint8_t a3)
{
    sub_1412198e0(a1, (uint32_t)a2, 0, a3); return;
}

void sub_141219920(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141219920_32 *v3;
    uint8_t local_30[5];
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_145310cd0(a1)));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_30 = v2;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_143ae8760;
    *(ptr_u *)&local_28[16] = (void *)sub_142533cd0;
    *(uint8_t *)&local_30[4] = a2;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_1412199b0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_1412199b0_2 *a3, uint8_t a4)
{
    struct s_1412199b0_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint128_t v4;

    v1 = (struct s_1412199b0_32 *)a3->f0x40_64;
    v2 = v1->f0x20_16;
    if (v2 != 10) {
        v3 = (v2 != 6) | a4;
    } else {
        v3 = a4;
    }
    if (v3 != 0) {
        sub_141219850(a2, a3, a4); return;
    }
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v4);
    if (0.0f > as_f32((uint32_t)v4)) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v4)) {
        return;
    }
    sub_141219850(a2, a3, a4); return;
}

void sub_141219a20(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    sub_141219a30(a1, 1); return;
}

void sub_141219a30(uint64_t a1, uint8_t a2)
{
    struct class_1462e68f0 *v1;
    uint32_t v2, v6;
    uint64_t v3, v11, v13, v15, v16, v17, v18, v19;
    struct s_141219a30_32 *v4;
    uint16_t v5, v9;
    bool v7;
    void *v8, *v10, *v12, *v14;
    uint128_t local_b8;
    uint8_t local_a8[116];

    v1 = (struct class_1462e68f0 *)sub_140bbecd0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140bbed00(((struct s_140bbed00_0 *)(local_a8)));
    class_1462e68f0__vf65(v1, &local_b8);
    *(uint128_t *)local_a8 = local_b8;
    *(uint32_u *)&local_a8[16] = 0x41a00000;
    *(uint8_t *)&local_a8[58] = *(uint8_t *)&local_a8[58] | 0x20;
    *(uint32_u *)&local_a8[88] = 0x3fff;
    sub_14513b900(((struct s_14513b900_0 *)(local_a8)));
    v2 = *(uint32_u *)&local_a8[112];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 != 0xffff && (uint32_t)v3 <= 4799) {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
        if (v4 != NULL) {
            v5 = v4->f0x8_16;
            v6 = v2 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 < v5 && ((v5 != 0) | v7) != 0) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    sub_141219bf0(a1, ((struct s_14006a390_1 *)(((char *)(v8)) + (uint64_t)v6 * 52)), a2);
                    return;
                }
            }
        }
    }
    v9 = *(uint16_u *)&g_14a1e8718;
    v10 = *(ptr_u *)&g_14a1e8710;
    if (a2 == 0) {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v10)) + v11;
        if (v9 != 0) {
            v13 = 0;
            for (;;) {
                v14 = ((char *)(v10)) + v13;
                if (*(uint64_u *)v14 == a1) break;
                v13 = v13 + 8;
                if (v11 == v13) {
                    v10 = v12;
                    sub_143809520(v10, v12);
                    return;
                }
            }
            if (v11 - 8 == v13) {
                v10 = v14;
                sub_143809520(v10, v12);
                return;
            }
            v15 = v13 + 8;
            do {
                v16 = *(uint64_u *)(((char *)(v10)) + v15);
                if (v16 != a1) {
                    *(uint64_u *)v14 = v16;
                    v14 = ((char *)(v14)) + 8;
                }
                v15 = v15 + 8;
            } while (v11 != v15);
            v10 = v14;
        }
        sub_143809520(v10, v12);
    } else {
        if (v9 != 0) {
            v17 = 0;
            do {
                if (*(uint64_u *)(((char *)(v10)) + v17) == a1) {
                    return;
                }
                v17 = v17 + 8;
            } while ((uint64_t)v9 << 3 != v17);
        }
        if (v9 == *(uint16_u *)&g_14a1e871a) {
            sub_14121a750((uint64_t)v9 + 16, v9);
            v18 = *(uint16_u *)&g_14a1e8718;
            v10 = *(ptr_u *)&g_14a1e8710;
            v19 = v18;
        } else {
            v18 = v9;
            v19 = v9;
        }
        *(uint16_u *)&g_14a1e8718 = (uint32_t)v18 + 1;
        *(uint64_u *)(((char *)(v10)) + (v19 << 3)) = a1;
    }
    return;
}

int8_t sub_141219bf0(uint64_t a1, struct s_141219bf0_1 *a2, uint8_t a3)
{
    struct s_1451b5e10_3 *r13;
    struct class_1462e6510 *v1;
    uint8_t v2, v4, v7, v8, v16, v18, v31, v35, v69, v80, v106, v113;
    uint32_t v3, v5, v6, v11, v15, v19, v33, v34, v37, v38, v39, v40, v43, v44, v47, v48, v49, v50, v51,
        v53, v63, v64, v66, v70, v71, v72, v75, v79, v104, v105, v108, v110, v114;
    void *v9, *v17, *v41, *v45, *v52, *v65, *v73, *v81, *v82, *v83, *v109;
    uint64_t v10, v12, v23, v36, v54, v55, v56, v67, v68, v74, v76, v87, v107, v111, v112;
    struct s_141219bf0_33 *v13;
    uint16_t v14, v32, v78, v103;
    uint128_t v20, v21, v22, v24, v25, v26, v27, v28, v29, v42, v46, v57, v58, v59, v60, v61, v62, v84,
        v85, v86, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    float v30, v92, v102;
    struct s_141219bf0_35 *v77;
    uint8_t local_21d;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    local_21d = a3;
    *(uint64_u *)&local_1f8[24] = a1;
    v1 = (struct class_1462e6510 *)sub_140bbecd0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14a1e8704;
        *(uint32_u *)&local_218[28] = v3;
        v4 = a2->f0x2c_8;
        if (v4 == 0) {
            v5 = *(uint32_u *)&local_218[28];
            return *(uint32_u *)&g_14a1e8704 > v5;
        }
        v6 = 0;
        v7 = 0;
        v8 = v4;
        do {
            v9 = *(ptr_u *)&g_14a9e88c0;
            v10 = *(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v6) << 5);
            v11 = *(uint32_u *)(v10 + 4);
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 == 0xffff || (uint32_t)v12 > 4799) goto continue_b37;
            v13 = ((struct s_141219bf0_33 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3) + 3120)));
            if (v13 == NULL) goto continue_b37;
            v14 = v13->f0x8_16;
            v15 = v11 >> 16;
            v16 = v13->f0x48_16 != 0;
            if (v15 >= v14 || ((v14 != 0) | v16) == 0) goto continue_b37;
            r13 = (struct s_1451b5e10_3 *)v13->f0x0_64;
            if (r13 == NULL) goto continue_b37;
            r13 = ((struct s_14006a390_1 *)(((char *)((void *)r13)) + (uint64_t)v15 * 52));
            sub_1451b5e10(v9, local_1f8, a2, r13, 0);
            v17 = (void *)(v10 + 27);
            v18 = *(uint8_t *)v17;
            if (v18 == 0) {
            } else {
                v19 = v18 * (uint32_t)*(uint8_t *)(v10 + 26);
                if (v19 != 0) {
                } else {
                    v20 = *(uint32_u *)local_1f8;
                    v21 = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_1f8, 0, 1, 5, 6);
                    v22 = v_shuffle32x4(v21, v21, 2, 0, 7, 5);
                    v23 = 0;
                    for (;;) {
                        class_1462e68f0__vf71((struct class_1462e68f0 *)v1, local_1b8);
                        v24 = *(uint128_u *)a2;
                        v25 = *(uint128_t *)local_1b8;
                        v26 = *(uint128_t *)&local_1b8[16];
                        v27 = (uint128_t)as_u32((float)(int32_t)v23 * *(float_u *)(v10 + 8));
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        v29 = v_fmuladd32x4(v22, v28, *(uint128_u *)r13);
                        *(uint128_t *)local_1d8 = 0;
                        local_118 = v25;
                        local_108 = v_fmuladd32x4(v22, v28, v24);
                        local_148 = v26;
                        local_158 = v29;
                        if ((uint8_t)sub_1452232e0(local_1d8, local_1c8, ((struct s_140005030_32 *)(&local_118)), &local_148, ((uint64_t)(&local_108)), ((uint64_t)(&local_158))) != 0) {
                            v30 = *(float_u *)local_1d8;
                            if (v30 >= -0.1f && 1.1f >= v30) {
                                v31 = v23 + 8;
                                if (v31 > 15) {
                                    local_21c = 0;
                                } else {
                                    v32 = a2->f0x14_16;
                                    if (v32 > 4799) {
                                        local_21c = 0;
                                    } else {
                                        v33 = (int16_t)a2->f0x26_16 + v6;
                                        if (v33 > 8191) {
                                            local_21c = 0;
                                        } else {
                                            v34 = ((uint32_t)v32 << 19) | (uint32_t)((v33 << 5) + ((uint64_t)v31 << 1) + 1);
                                            v35 = local_21d;
                                            local_21c = v34;
                                            if (v35 == 0) {
                                                v36 = sub_145899180(v34);
                                                if ((uint32_t)v36 == -1) {
                                                    v7 = v34;
                                                } else {
                                                    sub_143809570((uint32_t)v36);
                                                    v7 = v34;
                                                }
                                            } else {
                                                v37 = *(uint32_u *)&g_14a1e8700;
                                                if (v37 != 0 && ((uint8_t)v34 & 1) != 0) {
                                                    v38 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                                                    v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                                                    v40 = (v39 >> 16) ^ v39;
                                                    v41 = *(ptr_u *)&g_14a1e8708;
                                                    v42 = (uint8_t)v40 & 0x7f;
                                                    v43 = v40 >> 7;
                                                    for (;;) {
                                                        v44 = v43 & (v37 - 1);
                                                        v45 = ((char *)(v41)) + (uint64_t)v44 * 272;
                                                        v46 = *(uint128_t *)v45;
                                                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v47 != 0) {
                                                            v48 = (uint16_t)v47;
                                                            do {
                                                                v49 = ctz32(v48);
                                                                v50 = *(uint32_u *)(((char *)(v45)) + 16 + (v49 << 4));
                                                                if (v50 != v34 || (v50 & 1) == 0) goto continue_14121a48d;
                                                                if ((v49 | (v44 << 4)) == -1) goto break_b21;
                                                                sub_14121a520(((struct s_1400155c0_1 *)(local_218)), &local_21c);
                                                                v51 = *(uint32_u *)&local_218[12];
                                                                v52 = *(ptr_u *)local_218;
                                                                v53 = v51 & 0xf;
                                                                v54 = v51 >> 4;
                                                                if (*(uint8_t *)&local_218[16] == 1) {
                                                                    v55 = (v53 << 4) + (v54 * 272 + (uint64_t)v52);
                                                                    *(uint32_u *)(v55 + 16) = v34;
                                                                    *(uint64_u *)(v55 + 24) = 0;
                                                                }
                                                                v56 = sub_140bbecd0(*(uint64_u *)(((char *)(v52)) + v54 * 272 + (v53 << 4) + 24));
                                                                if (v56 == 0) goto break_b21;
                                                                local_168 = *(uint128_t *)(v56 + 112);
                                                                sub_144dc3790(&local_168, local_218);
                                                                v57 = v_fsub32x4(*(uint128_t *)local_218, v24);
                                                                local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                                                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                                                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                                                sub_144dc3790(&local_178, local_218);
                                                                v60 = v_fsub32x4(*(uint128_t *)local_218, v24);
                                                                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) goto break_b21;
                                                                v7 = v34;
                                                                goto L_b24;
                                                            continue_14121a48d:
                                                                v63 = (v48 - 1) & v48;
                                                                v48 = v63;
                                                            } while (v48 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                                                        v43 = v44 + 1;
                                                    }
                                                }
                                            break_b21:
                                                sub_14121a520(((struct s_1400155c0_1 *)(local_218)), &local_21c);
                                                v64 = *(uint32_u *)&local_218[12];
                                                v65 = *(ptr_u *)local_218;
                                                v66 = v64 & 0xf;
                                                v67 = v64 >> 4;
                                                if (*(uint8_t *)&local_218[16] == 1) {
                                                    v68 = (v66 << 4) + (v67 * 272 + (uint64_t)v65);
                                                    *(uint32_u *)(v68 + 16) = v34;
                                                    *(uint64_u *)(v68 + 24) = 0;
                                                }
                                                *(uint64_u *)(((char *)(v65)) + v67 * 272 + (v66 << 4) + 24) = *(uint64_u *)&local_1f8[24];
                                                v7 = v34;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b24:
                        v69 = *(uint8_t *)v17;
                        v70 = (uint32_t)v23 + 1;
                        v7 = 1;
                        if (v70 >= v69) break;
                        v23 = v70;
                    }
                }
            }
            v8 = a2->f0x2c_8;
        continue_b37:
            v71 = v6 + 1;
            v6 = v71;
        } while (v6 < v8);
        if (((v7 | (v8 == 0)) & 1) != 0) {
            v5 = *(uint32_u *)&local_218[28];
            return *(uint32_u *)&g_14a1e8704 > v5;
        }
        v72 = 0;
        do {
            v73 = *(ptr_u *)&g_14a9e88c0;
            v74 = *(uint64_u *)(*(uint64_u *)(((char *)(v73)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v72) << 5);
            v75 = *(uint32_u *)(v74 + 4);
            v76 = (uint64_t)v75 & 0xffff;
            if (v76 == 0xffff || (uint32_t)v76 > 4799) goto continue_b62;
            v77 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v73)) + (v76 << 3) + 3120)));
            if (v77 == NULL) goto continue_b62;
            v78 = v77->f0x8_16;
            v79 = v75 >> 16;
            v80 = v77->f0x48_16 != 0;
            if (v79 >= v78 || ((v78 != 0) | v80) == 0) goto continue_b62;
            v81 = (void *)v77->f0x0_64;
            if (v81 == NULL) goto continue_b62;
            v82 = ((char *)(v81)) + (uint64_t)v79 * 52;
            sub_1451b5e10(v73, local_1f8, a2, ((struct s_14006a390_1 *)(v82)), 0);
            v83 = (void *)(v74 + 27);
            if (*(uint8_t *)v83 != 0) {
                v84 = *(uint32_u *)local_1f8;
                v85 = v_shuffle32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_1f8, 0, 1, 5, 6);
                v86 = v_shuffle32x4(v85, v85, 2, 0, 7, 5);
                v87 = 1;
                r13 = (struct s_1451b5e10_3 *)(((uint64_t)r13 & 0xffffffffffffff00) | 17);
                for (;;) {
                    v88 = (uint128_t)as_u32(((float)(int32_t)v87 + -0.5f) * *(float_u *)(v74 + 8));
                    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                    v90 = v_fmuladd32x4(v86, v89, *(uint128_u *)a2);
                    v91 = v_fmuladd32x4(v86, v89, *(uint128_u *)v82);
                    class_1462e6510__vf70(v1, local_1b8);
                    v92 = *(float_u *)&local_1b8[16] - *(float_u *)local_1b8;
                    class_1462e68f0__vf65((struct class_1462e68f0 *)v1, local_1d8);
                    v93 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    *(uint128_t *)local_1c8 = 0;
                    local_128 = v90;
                    v94 = (uint128_t)as_u32(v92 * 0.5f);
                    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                    v96 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = rsqrtps(v98);
                    v100 = *(uint128_t *)local_1d8;
                    v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v93);
                    local_138 = v_fmuladd32x4(v_fneg32x4(v101), v95, v100);
                    local_188 = v_fmuladd32x4(v101, v95, v100);
                    local_198 = v91;
                    if ((uint8_t)sub_1452232e0(local_1c8, local_f8, ((struct s_140005030_32 *)(&local_138)), &local_188, ((uint64_t)(&local_128)), ((uint64_t)(&local_198))) == 0) goto continue_b60;
                    v102 = *(float_u *)local_1c8;
                    if (!(v102 >= -0.1f) || !(1.1f >= v102)) goto continue_b60;
                    if ((uint8_t)(v87 + 7) <= 15) {
                        v103 = a2->f0x14_16;
                        if (v103 <= 4799) {
                            v104 = (int16_t)a2->f0x26_16 + v72;
                            if (v104 <= 8191) {
                                v105 = ((uint32_t)v103 << 19) | ((v104 << 5) | (uint8_t)(uint64_t)r13);
                                v106 = local_21d;
                                local_21c = v105;
                                if (v106 == 0) {
                                    v107 = sub_145899180(v105);
                                    if ((uint32_t)v107 == -1) goto continue_b60;
                                    sub_143809570((uint32_t)v107);
                                    goto continue_b60;
                                }
                                sub_14121a520(((struct s_1400155c0_1 *)(local_218)), &local_21c);
                                v108 = *(uint32_u *)&local_218[12];
                                v109 = *(ptr_u *)local_218;
                                v110 = v108 & 0xf;
                                v111 = v108 >> 4;
                                if (*(uint8_t *)&local_218[16] == 1) {
                                    v112 = (v110 << 4) + (v111 * 272 + (uint64_t)v109);
                                    *(uint32_u *)(v112 + 16) = v105;
                                    *(uint64_u *)(v112 + 24) = 0;
                                }
                                *(uint64_u *)(((char *)(v109)) + v111 * 272 + (v110 << 4) + 24) = *(uint64_u *)&local_1f8[24];
                                goto continue_b60;
                            }
                        }
                    }
                    local_21c = 0;
                continue_b60:
                    v113 = *(uint8_t *)v83;
                    r13 = (struct s_1451b5e10_3 *)(((uint64_t)r13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(uint64_t)r13 + 2));
                    if ((uint32_t)v87 < v113) {
                        v87 = (uint32_t)(v87 + 1);
                    } else {
                        break;
                    }
                }
            }
            v8 = a2->f0x2c_8;
        continue_b62:
            v114 = v72 + 1;
            v72 = v114;
        } while (v72 < v8);
        v5 = *(uint32_u *)&local_218[28];
        v2 = *(uint32_u *)&g_14a1e8704 > v5;
    }
    return v2;
}

void sub_14121a520(struct s_14121a520_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v32, v33, v34;
    void *v4, *v12, *v31;
    uint8_t v9;
    uint64_t v10, v11;
    uint128_t v13, v26, v27;

    for (;;) {
        v1 = *(uint32_u *)&g_14a1e8700;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = *(ptr_u *)&g_14a1e8708;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = v1 - 1;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v8;
            if (((uint8_t)v3 & 1) != 0) {
                for (;;) {
                    v11 = (uint32_t)v10;
                    v12 = ((char *)(v4)) + v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            v17 = *(uint32_u *)(((char *)(v12)) + 16 + (v16 << 4));
                            if (((uint8_t)v17 & 1) == 0 || v17 != v3) goto continue_14121a6ed;
                            v18 = v1 << 4;
                            v19 = v16 | ((uint32_t)v10 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b16;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b16:
                            a1->f0x8_32 = v18;
                            a1->f0xc_32 = v20;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v4;
                            return;
                        continue_14121a6ed:
                            v23 = (v15 - 1) & v15;
                            v15 = v23;
                        } while (v15 != 0);
                    }
                    v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                    v10 = ((uint32_t)v10 + 1) & v8;
                }
            } else {
                v26 = *(uint128_t *)(((char *)(v4)) + v10 * 272);
                v25 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                v11 = v10;
                while (v25 == 0) {
                    v10 = ((uint32_t)v10 + 1) & v8;
                    v27 = *(uint128_t *)(((char *)(v4)) + v10 * 272);
                    v25 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    v11 = v10;
                }
            }
            v28 = *(uint32_u *)&g_14a1e8704;
            if (v28 != v1 * 1392 / 100) {
                v29 = ctz32(v25);
                *(uint8_t *)(((char *)(v4)) + v11 * 272 + v29) = v9;
                *(uint32_u *)&g_14a1e8704 = *(uint32_u *)&g_14a1e8704 + 1;
                v30 = ((uint32_t)v10 << 4) | v29;
                v31 = *(ptr_u *)&g_14a1e8708;
                v32 = *(uint32_u *)&g_14a1e8700 << 4;
                if (v30 == v32) {
                    v33 = v30;
                } else {
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                a1->f0x0_64 = (uint64_t)v31;
                a1->f0x8_32 = v32;
                a1->f0xc_32 = v33;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v28;
        }
        sub_14121a7f0(v2 << 1);
    }
    return;
}

void sub_14121a750(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = *(ptr_u *)&g_14a1e8710;
    v2 = (uint64_t)a1 << 3;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 3;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = ((char *)(v3)) + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a1e871a = a1;
    *(ptr_u *)&g_14a1e8710 = v3;
    return;
}

void sub_14121a7f0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v17;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_14a1e8708;
    v2 = *(uint32_u *)&g_14a1e8700;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1e8708 = v5;
    *(uint32_u *)&g_14a1e8700 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = *(ptr_u *)&g_14a1e8708;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14a1e8700 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = ((char *)(v10)) + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = ((char *)(v10)) + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v18)) + v24) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v24 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
