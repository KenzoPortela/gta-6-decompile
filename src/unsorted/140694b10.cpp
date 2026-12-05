#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140694b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140198500.h"
#include "unsorted/140216c50.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404bfe90.h"
#include "unsorted/1404de2e0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/14068de80.h"
#include "unsorted/140692440.h"
#include "unsorted/1406bc060.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f57f80.h"
#include "unsorted/141154cf0.h"
#include "unsorted/14120d460.h"
#include "unsorted/14120dc00.h"
#include "unsorted/14120dcf0.h"
#include "unsorted/14120dee0.h"
#include "unsorted/14120df80.h"
#include "unsorted/14120e120.h"
#include "unsorted/141276fa0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141e07720.h"
#include "unsorted/142252320.h"
#include "unsorted/142524630.h"
#include "unsorted/1432edbc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451f1760.h"
#include "unsorted/14550c740.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456d0c20.h"
#include "unsorted/145caf5c0.h"

void sub_140694b10(struct s_140694b10_0 *a1, struct s_140694b10_1 *a2)
{
    uint8_t v1, v7;
    struct s_140694b10_32 *v2;
    uint32_t v3;
    v256_t v4, v5;
    uint64_t v6;
    uint8_t local_278[8];
    uint8_t local_270;
    uint8_t local_26d[85];
    uint8_t local_218[516];

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xcd8_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(v256_u *)&local_26d[37] = v256(0, 0, 0, 0);
    *(v256_u *)&local_26d[5] = v256(0, 0, 0, 0);
    *(v256_u *)&local_26d[53] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[32] = 0;
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_218[44] = 0xffffffff00000000;
    *(uint64_u *)&local_218[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_218[64] = 0;
    *(uint32_u *)&local_278[4] = 0;
    local_270 = 0;
    *(uint16_u *)&local_218[72] = 2;
    *(uint8_t *)&local_218[74] = 0;
    v4 = *(v256_u *)local_26d;
    v5 = *(v256_u *)&local_26d[53];
    v6 = *(uint64_u *)local_278;
    *(v256_u *)&local_218[107] = *(v256_u *)&local_26d[32];
    *(v256_u *)&local_218[75] = v4;
    *(v256_u *)&local_218[128] = v5;
    *(uint64_u *)&local_218[168] = 0;
    *(uint64_u *)&local_218[184] = 0;
    *(uint32_u *)&local_218[192] = 0;
    *(uint64_u *)&local_218[196] = 0xffffffffffffffff;
    *(uint64_u *)&local_218[208] = 0x3fffffffffffff;
    v7 = local_270;
    *(uint32_u *)&local_218[216] = 0;
    *(uint8_t *)&local_218[220] = 1;
    *(uint64_u *)&local_218[224] = 0;
    *(uint64_u *)&local_218[232] = 0xbf800000bf800000;
    *(uint64_u *)&local_218[240] = 0xff7fffff;
    *(uint64_u *)&local_218[248] = 0xbf8000003f800000;
    *(uint64_u *)&local_218[256] = v6;
    *(uint8_t *)&local_218[264] = v7;
    *(uint32_u *)&local_218[265] = 257;
    *(uint64_u *)&local_218[304] = 0;
    *(v256_u *)&local_218[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[320] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[416] = 0;
    *(uint64_u *)&local_218[420] = 0x3f800000;
    *(uint64_u *)&local_218[428] = 0x3f0000003f800000;
    *(uint8_t *)&local_218[436] = 0;
    *(uint16_u *)&local_218[440] = 0;
    *(uint8_t *)&local_218[442] = 0;
    *(uint128_t *)&local_218[448] = 0;
    *(uint64_u *)&local_218[464] = 0xbf800000bf800000;
    *(uint16_u *)&local_218[472] = 1;
    *(uint64_u *)&local_218[508] = 0;
    *(uint128_u *)&local_218[490] = 0;
    *(uint128_t *)&local_218[480] = 0;
    sub_140694d10(a1, ((struct s_140694d10_1 *)(local_218)), 0);
    return;
}

void *sub_140694d10(struct s_140694d10_0 *a1, struct s_140694d10_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v10, v11, v14, v15, v23, v24, v34, v35, v36, v39;
    struct s_140694d10_39 *v2;
    uint64_t v5, v7, v16;
    struct s_140694d10_33 *v8;
    struct s_140694d10_32 *v9;
    void *v12;
    struct s_140694d10_34 *v13;
    uint128_t v17, v18, v19, v25, v26;
    struct s_140694d10_35 *v20;
    uint8_t v21, v27, v37;
    struct s_140694d10_40 *v22;
    struct s_140694d10_36 *v28;
    struct s_1450caf90_0 *v29;
    struct s_1450caf90_0 *v30;
    v256_t v31, v32;
    struct s_140694d10_37 *v33;
    struct s_140694d10_38 *v38;
    uint128_t local_208;
    uint128_t local_1f8;
    uint32_t local_1dc;
    uint8_t local_1d8[146];
    uint8_t local_130[17];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[28];

    v1 = a1->f0xcd4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                return (void *)(v5 + v3 * v2->f0x8_32);
            }
        }
    }
    if (a1->f0xcd0_32 != -1) {
        return NULL;
    }
    v6 = a1->f0xcd8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = (struct s_140694d10_33 *)a1->f0x340_64;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = (struct s_140694d10_33 *)a1->f0x340_64;
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                v8 = (struct s_140694d10_33 *)a1->f0x340_64;
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    v8 = (struct s_140694d10_33 *)a1->f0x340_64;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        v8 = (struct s_140694d10_33 *)a1->f0x340_64;
                    } else {
                        v8 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v7 * v9->f0x8_32));
                    }
                }
            }
        }
    }
    local_1f8 = 0;
    local_208 = 0;
    v13 = (struct s_140694d10_34 *)a2->f0x68_64;
    if (v13 != NULL) {
        v14 = v13->f0x0_32;
        local_1f8 = *(uint128_u *)(((char *)((void *)v13)) + 4);
        v15 = v13->f0x14_32;
        local_208 = *(uint128_u *)(((char *)((void *)v13)) + 24);
        v16 = v13->f0x28_64;
        v17 = *(uint128_u *)(((char *)((void *)v13)) + 48);
    } else if (v8 == NULL) {
        v14 = 0x3f800000;
        v15 = 0x3f800000;
        v16 = 0x3f800000;
        v17 = 0;
    } else {
        v14 = v8->f0x40_32;
        local_1f8 = *(uint128_u *)(((char *)((void *)v8)) + 68);
        v15 = v8->f0x54_32;
        local_208 = *(uint128_u *)(((char *)((void *)v8)) + 88);
        v18 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v8->f0x68_64;
        v17 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    }
    v20 = (struct s_140694d10_35 *)a2->f0x50_64;
    sub_14068de80(((struct s_14068de80_0 *)(local_1d8)), 0x3fffff, (uint32_t)a2->f0x104_8 | 4);
    if (v20 != NULL) {
        v21 = v20->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    } else {
        v24 = 0x1ffff;
    }
    v25 = local_1f8;
    v26 = local_208;
    *(uint32_u *)&local_1d8[88] = v24;
    *(uint32_u *)local_1d8 = v14;
    *(uint128_u *)&local_1d8[4] = v25;
    *(uint32_u *)&local_1d8[20] = v15;
    *(uint128_u *)&local_1d8[24] = v26;
    *(uint64_u *)&local_1d8[40] = v16;
    *(uint128_t *)&local_1d8[48] = v17;
    *(uint8_t *)&local_1d8[145] = *(uint8_t *)&local_1d8[145] | 1;
    v27 = a2->f0x105_8;
    if (v27 == 1) {
        v28 = (struct s_140694d10_36 *)sub_144f97130(528);
        if (v28 != NULL) {
            memcpy(v28, a2, 160);
            v29 = (struct s_1450caf90_0 *)a2->f0xa8_64;
            v28->f0xa8_64 = (uint64_t)v29;
            if (v29 != NULL) {
                v28->f0xa0_16 = (uint16_t)sub_1450caf90(v29, ((char *)((void *)v28)) + 168);
            }
            v30 = (struct s_1450caf90_0 *)a2->f0xb8_64;
            v28->f0xb8_64 = (uint64_t)v30;
            if (v30 != NULL) {
                v28->f0xb0_16 = (uint16_t)sub_1450caf90(v30, ((char *)((void *)v28)) + 184);
            }
            v31 = *(v256_u *)(((char *)((void *)a2)) + 192);
            v32 = *(v256_u *)(((char *)((void *)a2)) + 224);
            *(v256_u *)(((char *)((void *)v28)) + 237) = *(v256_u *)(((char *)((void *)a2)) + 237);
            *(v256_u *)(((char *)((void *)v28)) + 224) = v32;
            *(v256_u *)(((char *)((void *)v28)) + 192) = v31;
            memcpy(((char *)((void *)v28)) + 272, ((char *)((void *)a2)) + 272, 244);
        }
    } else {
        v28 = NULL;
    }
    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v34 = (uint32_t)(((uint64_t)a1 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
    v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    if (v8 == NULL) {
        v36 = 0x1ffff;
    } else {
        v37 = v8->f0x30_8;
        v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
        v39 = (uint32_t)(((uint64_t)v8 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        v36 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_98 = v35;
    *(uint32_u *)&local_98[4] = v36;
    *(uint8_t *)&local_98[8] = v27;
    *(ptr_u *)&local_98[16] = v28;
    *(uint32_u *)&local_98[24] = a3;
    *(uint32_u *)local_130 = v35;
    *(ptr_u *)&local_130[8] = v28;
    *(uint8_t *)&local_130[16] = v27;
    local_1dc = v35;
    sub_140695240(((struct s_1404bef30_1 *)(local_1d8)), a1);
    *(ptr_u *)local_b8 = &local_1dc;
    *(ptr_u *)&local_b8[8] = (void *)sub_1425260a0;
    *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(ptr_u *)local_d8 = local_130;
    *(ptr_u *)&local_d8[8] = (void *)sub_142526100;
    *(ptr_u *)&local_d8[16] = (void *)sub_142254fb0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    *(ptr_u *)local_f8 = local_98;
    *(ptr_u *)&local_f8[8] = (void *)sub_1425261c0;
    *(ptr_u *)&local_f8[16] = (void *)sub_142526410;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    a1->f0xcd0_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_1d8)), local_f8, local_d8, local_b8, ((uint64_t)(local_118)));
    return NULL;
}

void sub_140695240(struct s_1406953b0_1 *a1, struct s_1406953b0_2 *a2)
{
    struct s_140695240_32 *v1;
    uint32_t v2, v3, v4, v10, v11;
    uint64_t v5, v6, v7, v12, v13;
    void *v8;
    struct s_140695240_33 *v9;
    uint8_t local_20c8[416];
    uint8_t local_1eb8[7824];

    __chkstk();
    sub_1406953b0(((struct s_140216c50_0 *)(local_20c8)), a1, a2);
    sub_14120d5e0(((struct s_14120d5e0_0 *)(sub_1451f1760())), ((struct s_141f83060_1 *)(local_20c8)), a1);
    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1eb8[7816]));
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(uint32_u *)&local_20c8[412];
    if (v4 != 0) {
        v5 = (uint64_t)local_1eb8;
        v6 = ((uint64_t)v4 << 8) + ((uint64_t)v4 << 3);
        do {
            *(uint32_u *)(v5 - 12) = 0;
            v7 = v5 - 8;
            v8 = *(ptr_u *)v7;
            if (v5 != (uint64_t)v8 && v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)(v5 - 16) = 8;
            *(uint64_u *)v7 = 0;
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v5 - 32)));
            if (v9 == NULL) goto continue_b6;
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 != 1) goto continue_b6;
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b6:
            v5 = v5 + 264;
            v6 = v6 - 264;
        } while (v6 != 0);
    }
    *(uint64_u *)&local_20c8[408] = 30;
    *(uint32_u *)&local_20c8[388] = 0;
    v12 = *(uint64_u *)&local_20c8[392];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_20c8[384] = 0;
    *(uint64_u *)&local_20c8[392] = 0;
    *(uint32_u *)&local_20c8[356] = 0;
    v13 = *(uint64_u *)&local_20c8[360];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

uint64_t sub_1406953b0(struct s_1406953b0_0 *a1, struct s_1406953b0_1 *a2, struct s_1406953b0_2 *a3)
{
    struct s_1406953b0_33 *v1;
    uint32_t v2, v3, v5, v8, v9, v11, v16, v24, v26, v29, v30, v32, v40, v46;
    void *v4, *v6, *v12, *v25;
    struct s_1406953b0_34 *v7;
    struct s_1406953b0_35 *v10;
    uint64_t v13, v14, v15, v19, v20, v21, v27, v34, v37, v38, v39, v44, v45;
    struct s_1406953b0_36 *v17;
    struct s_1432edbc0_0 *v18;
    struct s_1406953b0_37 *v22;
    struct s_1406953b0_38 *v23;
    struct s_1406953b0_41 *v28;
    struct s_1406953b0_42 *v31;
    struct s_1406953b0_43 *v33;
    struct s_1406953b0_51 *v35;
    struct s_1406953b0_44 *v36;
    struct s_1406953b0_48 *v41;
    uint8_t v42;
    struct s_1406953b0_50 *v43;
    uint64_t local_268;
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_238[16];
    uint8_t local_218[92];
    uint8_t local_1b8[16];
    uint8_t local_1a8[312];

    sub_14120dc00(a1);
    a1->f0x10_64 = a3->f0x38_64;
    *(uint128_u *)a1 = *(uint128_u *)&a3->f0x28_64;
    if ((void *)&a3->f0x28_64 == a1) {
        a1->f0x178_16 = a3->f0x1a0_16;
        a1->f0x170_64 = a3->f0x198_64;
        a1->f0x17c_32 = a3->f0x1a4_32;
        v1 = ((struct s_140058f30_0 *)(((char *)((void *)a1)) + 384));
    } else {
        a1->f0x1c_32 = 0;
        v2 = a3->f0x44_32;
        if (v2 != 0) {
            if (a1->f0x18_32 < v2) {
                a1->f0x18_32 = v2;
            }
            memcpy(((char *)((void *)a1)) + 32, ((char *)((void *)a3)) + 72, (uint64_t)v2 << 3);
            a1->f0x1c_32 = v2;
        }
        a1->f0x164_32 = 0;
        v3 = a3->f0x18c_32;
        if (v3 != 0) {
            v4 = (void *)a3->f0x190_64;
            sub_141e07720(((struct s_14082a380_0 *)(((char *)((void *)a1)) + 352)), v3);
            memcpy(((void *)(a1->f0x168_64)), v4, (uint64_t)v3 << 3);
            a1->f0x164_32 = v3;
        }
        a1->f0x178_16 = a3->f0x1a0_16;
        a1->f0x170_64 = a3->f0x198_64;
        a1->f0x17c_32 = a3->f0x1a4_32;
        a1->f0x184_32 = 0;
        v5 = a3->f0x1ac_32;
        if (v5 != 0) {
            v6 = (void *)a3->f0x1b0_64;
            sub_145caf5c0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 384)), v5);
            memcpy(((void *)(a1->f0x188_64)), v6, (uint64_t)v5 << 5);
            a1->f0x184_32 = v5;
            v1 = ((struct s_140058f30_0 *)(((char *)((void *)a1)) + 384));
        } else {
            v1 = ((struct s_140058f30_0 *)(((char *)((void *)a1)) + 384));
        }
    }
    a1->f0x190_32 = a3->f0x1b8_32;
    a1->f0x20ae_8 = a1->f0x20ae_8 | 4;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_258))->ctor_3();
    ((struct class_146300e48 *)((struct class_146300e48 *)local_238))->ctor_6();
    if ((uint8_t)sub_14550c740(a3, ((struct s_140050480_35 *)(local_258))) != 0) {
        v7 = ((struct s_1406953b0_34 *)(*(ptr_u *)&local_258[8]));
        v8 = v7->f0x20_32;
        sub_140019da0(v8, local_218);
        if (*(uint32_u *)local_218 != 0) {
            sub_140019da0(v8, local_218);
            v9 = *(uint32_u *)local_218;
            v10 = (struct s_1406953b0_35 *)sub_1409672d0(v7);
            if ((void *)v10 != v1) {
                a1->f0x184_32 = 0;
                v11 = v10->f0x4_32;
                if (v11 != 0) {
                    v12 = (void *)v10->f0x8_64;
                    v13 = (uint64_t)v11 << 5;
                    if (v1->f0x0_32 < v11) {
                        v14 = a1->f0x188_64;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        a1->f0x188_64 = 0;
                        a1->f0x180_32 = 0;
                        v15 = sub_144d9c140(16, v13);
                        a1->f0x188_64 = v15;
                        if (v15 == 0) {
                            __trap("bp");
                        }
                        v1->f0x0_32 = v11;
                    }
                    memcpy(((void *)(a1->f0x188_64)), v12, v13);
                    v7 = ((struct s_1406953b0_34 *)(*(ptr_u *)&local_258[8]));
                    a1->f0x184_32 = v11;
                }
            }
            a1->f0x190_32 = v7->f0x38_32;
            goto L_b16;
        }
    }
    if ((uint8_t)sub_14550c740(a3, ((struct s_140050480_35 *)(local_238))) != 0) {
        v16 = *(uint32_u *)(*(uint64_u *)&local_238[8] + 40);
        sub_140019da0(v16, local_218);
        if (*(uint32_u *)local_218 == 0) goto L_b30;
        sub_140019da0(v16, local_218);
        v9 = *(uint32_u *)local_218;
    L_b16:
        if (v9 != 0) {
            v17 = (struct s_1406953b0_36 *)a3->f0x340_64;
            if (v17 == NULL) {
                sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), a3, 0);
                v18 = (struct s_1432edbc0_0 *)sub_14120dee0(((struct s_1403504e0_0 *)(local_218)));
                *(uint32_u *)&local_1a8[300] = 0;
                v19 = *(uint64_u *)&local_1a8[304];
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)&local_1a8[296] = 0;
                *(uint64_u *)&local_1a8[304] = 0;
                *(uint32_u *)&local_1a8[268] = 0;
                v20 = *(uint64_u *)&local_1a8[272];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                if (v18 != NULL) {
                    sub_1432edbc0(v18, v9, a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 408)));
                }
            } else {
                v21 = ((uint64_t)(sub_144eaa5c0(v17->f0x9c_32)));
                if (v21 != 0) {
                    sub_141154cf0(a3->f0x14_32, ((struct s_1400b2bd0_32 *)(a3->f0x28_64)), &local_25c);
                    v22 = (struct s_1406953b0_37 *)sub_141211e30(((struct s_140001550_33 *)(v21 + 16)), v9, local_25c);
                    if (v22 != NULL) {
                        *(uint32_u *)&local_218[32] = v22->f0x20_32;
                        *(v256_u *)local_218 = *(v256_u *)v22;
                        *(v256_u *)&local_218[40] = *(v256_u *)(((char *)((void *)v22)) + 40);
                        v23 = (struct s_1406953b0_38 *)v22->f0x50_64;
                        *(uint128_u *)&local_218[72] = *(uint128_u *)(((char *)((void *)v22)) + 72);
                        if (v23 != NULL) {
                            v23->f0x8_32 = v23->f0x8_32 + 1;
                        }
                        *(uint32_u *)&local_218[88] = v22->f0x58_32;
                        *(ptr_u *)&local_1b8[8] = local_1a8;
                        *(uint64_u *)local_1b8 = 8;
                        v24 = v22->f0x64_32;
                        if (v24 != 0) {
                            v25 = (void *)v22->f0x68_64;
                            local_268 = (uint64_t)a2;
                            sub_1456d0c20(((struct s_1400262f0_0 *)(local_1b8)), v24);
                            a2 = (struct s_1406953b0_1 *)local_268;
                            memcpy(((void *)(*(uint64_u *)&local_1b8[8])), v25, (uint64_t)v24 << 4);
                            *(uint32_u *)&local_1b8[4] = v24;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)&local_1a8[128] = 0;
                        }
                        v26 = v22->f0xf0_32 & 0xfffffffe;
                        *(uint128_u *)&local_1a8[132] = *(uint128_u *)(((char *)((void *)v22)) + 244);
                        *(uint32_u *)&local_1a8[128] = v26;
                        sub_14120ea30(((struct s_140005030_32 *)(((char *)((void *)a1)) + 408)), ((struct s_14120ea30_1 *)(local_218)));
                        *(uint32_u *)&local_1b8[4] = 0;
                        v27 = *(uint64_u *)&local_1b8[8];
                        if ((uint64_t)local_1a8 != v27 && v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        *(uint32_u *)local_1b8 = 8;
                        *(uint64_u *)&local_1b8[8] = 0;
                        v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_218[80]));
                        if (v28 != NULL) {
                            v29 = v28->f0x8_32;
                            v28->f0x8_32 = v29 - 1;
                            if (v29 == 1) {
                                VCALL(v28, 1)(v28);
                                v30 = v28->f0xc_32;
                                v28->f0xc_32 = v30 - 1;
                                if (v30 == 1) {
                                    VCALL(v28, 2)(v28);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b30:
    v31 = (struct s_1406953b0_42 *)sub_1406bc060(a3);
    if (v31 != NULL) {
        a2->f0x74_32 = v31->f0x20_32;
    }
    v32 = a1->f0x19c_32;
    if (v32 == 0) {
        return v32;
    }
    v33 = ((struct s_1406953b0_43 *)(((char *)((void *)a1)) + 416));
    v34 = ((uint64_t)v32 << 8) + ((uint64_t)v32 << 3);
    for (;;) {
        if ((v33->f0xf0_8 & 1) == 0) break;
        v35 = (struct s_1406953b0_51 *)(v34 - 264);
        if (v34 == 264) {
            return (uint64_t)v35;
        }
        v33 = ((struct s_1406953b0_43 *)(((char *)((void *)v33)) + 264));
        v34 = (uint64_t)v35;
    }
    if (a1->f0x0_64 != 0) {
        sub_14120df80(((struct s_14120df80_0 *)(local_218)), a1);
        v36 = (struct s_1406953b0_44 *)sub_14120dee0(((struct s_1403504e0_0 *)(local_218)));
        *(uint32_u *)&local_1a8[300] = 0;
        v37 = *(uint64_u *)&local_1a8[304];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)&local_1a8[296] = 0;
        *(uint64_u *)&local_1a8[304] = 0;
        *(uint32_u *)&local_1a8[268] = 0;
        v38 = *(uint64_u *)&local_1a8[272];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        if (v36 != NULL) {
            a1->f0x20a0_32 = *(uint32_u *)(v36->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v33->f0x0_64 + 16) + 16), local_218);
    v39 = *(uint64_u *)local_218;
    sub_140e2a370(local_258, v39);
    v40 = ~*(uint32_u *)local_258;
    if ((v40 & 0x3fffff) != 0) {
        a2->f0x50_64 = v39;
        v35 = (struct s_1406953b0_51 *)(uint64_t)v40;
    } else {
        v35 = (struct s_1406953b0_51 *)sub_1400bf810(v39, ((char *)((void *)a2)) + 76, 0);
    }
    if ((a1->f0x20ae_8 & 2) == 0) {
        v41 = (struct s_1406953b0_48 *)a1->f0x0_64;
        v42 = a2->f0x74_32 == 0;
        if (((v41 != NULL) & v42) == 1) {
            v43 = (struct s_1406953b0_50 *)v41->f0x28_64;
            v35 = (struct s_1406953b0_51 *)sub_1404de2e0(v43, a1->f0x170_32);
            if (v35 != NULL) {
                v44 = sub_140540ca0(((void *)(v43->f0x110_64)), v43->f0x118_16, v35->f0x20_32);
                v45 = sub_14120dcf0(v41, (uint32_t)v44);
                if ((uint8_t)v45 == 0) {
                    v35 = (struct s_1406953b0_51 *)v45;
                } else {
                    v46 = *(uint32_u *)(v35->f0x10_64 + 12);
                    a2->f0x74_32 = v46;
                    v35 = (struct s_1406953b0_51 *)(uint64_t)v46;
                }
            }
        } else {
            v35 = (struct s_1406953b0_51 *)(((uint64_t)v35 & 0xffffffffffffff00) | v42);
        }
    }
    if (a1->f0x184_32 != 0) {
        a2->f0x91_8 = a2->f0x91_8 | 2;
    }
    return (uint64_t)v35;
}
