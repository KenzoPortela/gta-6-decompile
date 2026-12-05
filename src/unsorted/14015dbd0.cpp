#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005570.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14012d480.h"
#include "unsorted/14013ff80.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015c760.h"
#include "unsorted/14015c7a0.h"
#include "unsorted/14015d950.h"
#include "unsorted/14015da10.h"
#include "unsorted/1401611e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d860.h"
#include "unsorted/140437110.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140e4da50.h"
#include "unsorted/140f0b7b0.h"
#include "unsorted/140f17d30.h"
#include "unsorted/140f45470.h"
#include "unsorted/1411a3ea0.h"
#include "unsorted/141276650.h"
#include "unsorted/1412bdf90.h"
#include "unsorted/1412e5b40.h"
#include "unsorted/1412fbc10.h"
#include "unsorted/14131c000.h"
#include "unsorted/14134ad30.h"
#include "unsorted/1416fe050.h"
#include "unsorted/142aec820.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/1437fe7e0.h"
#include "unsorted/143bf29c0.h"
#include "unsorted/143bf2a10.h"
#include "unsorted/143bf2ac0.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f21090.h"
#include "unsorted/14501e150.h"
#include "unsorted/14502b780.h"
#include "unsorted/145044160.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453c0060.h"
#include "unsorted/14558bf40.h"
#include "unsorted/145d15e10.h"

void sub_14015dbd0(struct s_14015dbd0_0 *a1, uint32_t a2, struct s_14015eaa0_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_14015dbd0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf41b + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 51);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_14015eaa0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aad4598));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_14015dd50(struct s_14015dd50_0 *a1, struct s_14015dd50_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_146535860 *)((struct class_146535860 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146535860::vf2()
{
    if (__builtin_expect(!!(this->f0x2bc_32 != 0), 0)) {
        sub_1411a3ea0(((char *)((void *)this)) + 700, 0);
        this->f0x2bc_32 = 0;
    }
    sub_14015dfe0(this); return;
}

void sub_14015dde0(struct s_14015dde0_0 *a1, uint64_t a2)
{
    struct s_14015dde0_33 *v1;
    struct s_14015dde0_34 *v2;
    struct s_14015dde0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 52) {
        return;
    }
    v1 = ((struct s_14015dde0_33 *)(*(ptr_u *)(a1->f0x8_64 + 408)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015dde0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4598));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015dde0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015dea0(struct s_14015dea0_0 *a1, uint64_t a2)
{
    struct s_14015dea0_33 *v1;
    struct s_14015dea0_34 *v2;
    struct s_14015dea0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 225) {
        return;
    }
    v1 = ((struct s_14015dea0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1792)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015dea0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad70));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015dea0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015df60(struct s_14015df60_0 *a1, uint64_t a2)
{
    struct s_14015df60_33 *v1;
    struct s_14015df60_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 149) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1184)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaff0));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_14015dfa0(struct s_14015dfa0_0 *a1, uint64_t a2)
{
    struct s_14015dfa0_33 *v1;
    struct s_14015dfa0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 213) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1696)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad60));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_14015dfe0(struct s_14015dfe0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    void *v3, *v8;
    uint64_t v4;
    uint128_t v5, v9;
    struct s_14015dfe0_32 *v14;
    uint16_t v16, v18;
    uint8_t local_40[32];

    if (a1->f0x100_8 == 1) {
        a1->f0x101_8 = 1;
    } else {
        v1 = a1->f0x280_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = *(uint32_u *)&g_1492ab2e0;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_1492ab2e8;
                v4 = a1->f0x8_64 & 0xfffffffffffffff0;
                v5 = (uint8_t)v1 & 0x7f;
                v6 = v1 >> 7;
                for (;;) {
                    v7 = v6 & (v2 - 1);
                    v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
                    v9 = *(uint128_t *)v8;
                    v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v10 != 0) {
                        v11 = (uint16_t)v10;
                        do {
                            v12 = ctz32(v11);
                            if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v1) goto continue_14015e14d;
                            v13 = (v7 << 4) | v12;
                            if (v13 == -1) goto break_b2;
                            v14 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                            if (v14 == NULL) goto break_b2;
                            *(uint64_u *)local_40 = v4;
                            *(uint64_u *)&local_40[8] = v4;
                            *(uint64_u *)&local_40[16] = 0;
                            *(uint8_t *)&local_40[24] = 0;
                            *(uint32_u *)&local_40[28] = 4;
                            sub_1401611a0(v14->f0x28_32, ((struct s_1401611a0_1 *)(local_40)));
                            rdx = (uint32_t)rdx;
                            goto break_b2;
                        continue_14015e14d:
                            v15 = (v11 - 1) & v11;
                            v11 = v15;
                        } while (v11 != 0);
                    }
                    if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                    v6 = v7 + 1;
                }
            }
        }
    break_b2:
        sub_14015f800(((struct s_14015f800_0 *)(a1)), rdx);
        a1->f0x2b8_8 = a1->f0x2b8_8 & 0xfc;
        v16 = a1->f0x298_16;
        if (((uint8_t)v16 & 0x40) != 0) {
            v17 = (uint32_t)v16 & 0xffaf;
        } else {
            v17 = (uint32_t)v16 & 0xffffffef;
        }
        v18 = (uint16_t)v17 & 0x20;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            v17 = v17 & 0xffcf;
        }
        if (((v16 & 0x50) | v18) != 0) {
            a1->f0x298_16 = v17;
        }
        sub_14015e240(a1);
        sub_14015e250(((struct s_14015e250_0 *)(a1)));
        v19 = a1->f0x2b0_32;
        v20 = v19 & 1;
        if (v20 != 0) {
            v21 = v19 & 0xfffffffe;
        } else {
            v21 = v19;
        }
        v22 = v21 & 2;
        if (v22 != 0) {
            v21 = v21 & 0xfffffffd;
        }
        v23 = v21 & 4;
        if (v23 != 0) {
            v21 = v21 & 0xfffffffb;
        }
        v24 = v21 & 8;
        if (v24 != 0) {
            v21 = v21 & 0xfffffff7;
        }
        v25 = v21 & 0x10;
        if (v25 != 0) {
            v21 = v21 & 0xffffffef;
        }
        v26 = v21 & 0x20;
        if (__builtin_expect(!!(v26 != 0), 0)) {
            v21 = v21 & 0xffffffdf;
        }
        v27 = v21 & 0x40;
        if (v27 != 0) {
            v21 = v21 & 0xffffffbf;
        }
        if ((v20 | v22 | v23 | v24 | v25 | v26 | v27) != 0) {
            a1->f0x2b0_32 = v21;
        }
        if (__builtin_expect(!!(a1->f0x280_32 != 0), 0)) {
            a1->f0x280_32 = 0;
        }
        a1->f0x2c2_8 = a1->f0x2c2_8 & 0xfd;
    }
    return;
}

void sub_14015e240(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 705;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    v2 = ((char *)(a1)) + 697;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    return;
}

void sub_14015e250(struct s_14015e250_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14015e250_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x158_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x158_32 = 0x1ffff;
        }
    }
    return;
}

void sub_14015e2d0(struct s_14015e2d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_14015e2d0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf3ff + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(((void *)(a3)), 23);
    if (a3 == 0 || (uint8_t)v6 != 0) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae98));
    v8 = (a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, ((void *)(a3))); return;
    }
    return;
}

void sub_14015e450(struct s_14015e450_0 *a1, uint32_t a2, struct s_14015e5d0_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_14015e450_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf40e + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 38);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_14015e5d0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a024608));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_14015e5d0(struct s_14015e5d0_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0xd0_64 = (uint64_t)&g_1461f6a70;
    a1->f0x100_64 = 7;
    sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)a1)) + 32)));
    v1 = (void *)a1->f0x30_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 64 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_64 = 0;
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_14015e640(struct s_14015e640_0 *a1, uint64_t a2)
{
    struct s_14015e640_33 *v1;
    struct s_14015e640_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 51) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 400)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab020));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_14015e680(struct s_14015e680_0 *a1, uint64_t a2)
{
    struct s_14015e680_33 *v1;
    struct s_14015e680_34 *v2;
    struct s_14015e680_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 140) {
        return;
    }
    v1 = ((struct s_14015e680_33 *)(*(ptr_u *)(a1->f0x8_64 + 1112)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015e680_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab260));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015e680_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015e740(struct s_14015e740_0 *a1, uint32_t a2, struct s_140160a40_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_14015e740_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf406 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 30);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_140160a40(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaed0));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_14015e8c0(struct s_14015e8c0_0 *a1, struct s_14015e8c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_1465a3ba0 *)((struct class_1465a3ba0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465a3ba0::vf2()
{
    this->sub_140160370(); return;
}

void sub_14015e920(struct s_14015e920_0 *a1, uint64_t a2)
{
    struct s_14015e920_33 *v1;
    struct s_14015e920_34 *v2;
    struct s_14015e920_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 31) {
        return;
    }
    v1 = ((struct s_14015e920_33 *)(*(ptr_u *)(a1->f0x8_64 + 240)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015e920_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaed0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015e920_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015e9e0(struct s_14015e9e0_0 *a1, uint64_t a2)
{
    struct s_14015e9e0_33 *v1;
    struct s_14015e9e0_34 *v2;
    struct s_14015e9e0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 91) {
        return;
    }
    v1 = ((struct s_14015e9e0_33 *)(*(ptr_u *)(a1->f0x8_64 + 720)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015e9e0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafa8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015e9e0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015eaa0(struct s_14015eaa0_0 *a1)
{
    uint32_t v1, v3, v6, v21;
    uint64_t v2, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v22, v23;
    void *v4, *v5, *v20;
    struct s_143bf2ac0_1 *v12;
    struct s_143bf2a10_1 *v14;

    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0xc8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0xc4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0x198_64 = (uint64_t)&g_146535f90;
    v5 = (void *)a1->f0x1d0_64;
    v6 = a1->f0x1cc_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((uint64_t)v6 << 8) + ((uint64_t)v6 << 3);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 264;
            v7 = v7 - 264;
        } while (v7 != 0);
        v5 = (void *)a1->f0x1d0_64;
    }
    a1->f0x1cc_32 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x134_32 = 0;
    v8 = a1->f0x138_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x124_32 = 0;
    v9 = a1->f0x128_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x10c_32 = 0;
    v10 = a1->f0x110_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v11 = a1->f0xf8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        for (;;) {
            v12 = (struct s_143bf2ac0_1 *)a1->f0xe8_64;
            if (v12 != NULL) {
                sub_143bf2ac0(((struct s_143bf2ac0_0 *)(((char *)((void *)a1)) + 232)), v12);
                v11 = a1->f0xf8_64;
            }
            if (v11 == 0) break;
        }
    }
    v13 = a1->f0xe0_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        for (;;) {
            v14 = (struct s_143bf2a10_1 *)a1->f0xd0_64;
            if (v14 != NULL) {
                sub_143bf2a10(((struct s_143bf2a10_0 *)(((char *)((void *)a1)) + 208)), v14);
                v13 = a1->f0xe0_64;
            }
            if (v13 == 0) break;
        }
    }
    a1->f0xc4_32 = 0;
    v15 = a1->f0xc8_64;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v16 = a1->f0xb0_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        ((fn_t)v16)(((char *)((void *)a1)) + 80);
    }
    a1->f0x44_32 = 0;
    v17 = a1->f0x48_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v18 = a1->f0x38_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v19 = a1->f0x28_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v20 = (void *)a1->f0x18_64;
    v21 = a1->f0x14_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = *(uint64_u *)(((char *)(v20)) + v22 + 96);
            if (v23 != 0) {
                ((fn_t)v23)(((uint64_t)v20 + 15 + v22) & 0xfffffffffffffff0);
            }
            v22 = v22 + 104;
        } while ((uint64_t)v21 * 104 != v22);
        v20 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

uint64_t sub_14015edb0(struct s_14015edb0_0 *a1, uint32_t a2, struct s_14015edb0_2 *a3)
{
    uint32_t v1, v9, v14, v15, v16;
    void *v2, *v3, *v4, *v8;
    uint64_t v5, v10, v17, v18, v19;
    int8_t v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_14015edb0_32 *v13;
    bool v20;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf41d + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(((char *)(v4)) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    v7 = (struct s_1452e2b10_0 *)a3->f0xf8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1452e2b10(v7, a3->f0xf0_16);
    }
    a3->f0xf8_64 = 0;
    a3->f0x80_64 = (uint64_t)&g_146561d10;
    v8 = (void *)a3->f0xb8_64;
    v9 = a3->f0xb4_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 * 960;
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 960;
            v10 = v10 - 960;
        } while (v10 != 0);
        v8 = (void *)a3->f0xb8_64;
    }
    a3->f0xb4_32 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a3->f0xb0_32 = 0;
    a3->f0xb8_64 = 0;
    sub_14015f080(((struct s_14015f080_0 *)(((char *)((void *)a3)) + 88)));
    v11 = (struct s_1452e2b10_0 *)a3->f0x50_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, a3->f0x48_16);
    }
    a3->f0x50_64 = 0;
    v12 = (struct s_1452e2b10_0 *)a3->f0x40_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, a3->f0x38_16);
    }
    a3->f0x40_64 = 0;
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab288));
    v14 = ((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v13->f0x10_32 = v13->f0x10_32 - 1;
    v18 = v16 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0x1ffff) | (v16 & 0xfffe0000);
        v19 = v13->f0x20_64;
        v20 = v17 == v19;
        v13->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) | v18) + 0x100000000 : v19;
        v4 = (void *)(v20 ? v17 : v19);
        if (v17 != v19) {
            v17 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v13->f0x18_64 != 0), 0)) {
        return sub_140189080(v13, a3);
    }
    return (uint64_t)v4;
}

void sub_14015f010(struct s_14015f010_0 *a1, struct s_14015f010_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_1465358a0 *)((struct class_1465358a0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465358a0::vf2()
{
    if (__builtin_expect(!!(this->f0x10_32 != 0), 0)) {
        sub_1411a3ea0(((char *)((void *)this)) + 16, 0); return;
    }
    return;
}

void sub_14015f080(struct s_14015f080_0 *a1)
{
    uint64_t v1, v2;

    sub_14015f1a0(a1);
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 16)));
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    sub_140f17fb0(a1);
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14015f0e0(struct s_14015f0e0_0 *a1, uint64_t a2)
{
    struct s_14015f0e0_33 *v1;
    struct s_14015f0e0_34 *v2;
    struct s_14015f0e0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 54) {
        return;
    }
    v1 = ((struct s_14015f0e0_33 *)(*(ptr_u *)(a1->f0x8_64 + 424)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015f0e0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab288));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015f0e0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015f1a0(struct s_14015f1a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9;
    struct s_142aedb00_0 *v10;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v7 + 16;
        for (;;) {
            v9 = (uint64_t)v2 + v8 + 8;
            v10 = ((struct s_140005570_0 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_142aedb00(v10);
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint64_u *)v9 = 0;
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (v11 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b11;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b11:
            v8 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v11;
        }
    }
    sub_140f17fb0(a1);
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x24_8 = 0;
    return;
}

uint64_t sub_14015f2d0(struct s_14015f2d0_0 *a1, uint32_t a2, struct s_14501e150_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3, *v4;
    uint64_t v5, v11, v12, v13;
    int8_t v6;
    struct s_14015f2d0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3fd + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(((char *)(v4)) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    sub_14501e150(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab138));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        v4 = (void *)(v14 ? v11 : v13);
        if (v11 != v13) {
            v11 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        return sub_140189080(v7, a3);
    }
    return (uint64_t)v4;
}

void sub_14015f440(struct s_14015f440_0 *a1, struct s_14015f440_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_14650f810 *)((struct class_14650f810 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14650f810::vf2()
{
    struct class_146679e20 *v1, *v2;
    struct s_14015f490_32 *v3;
    struct s_140e4da50_0 *v4;
    uint64_t v5;

    v1 = (struct class_146679e20 *)this->f0x20_64;
    v1->vt->vf3(v1, this);
    v2 = (struct class_146679e20 *)this->f0x20_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    this->f0x20_64 = 0;
    sub_14015f550(this);
    sub_14015f5d0(((struct s_14012f0c0_34 *)(this)));
    v3 = (struct s_14015f490_32 *)sub_144db6340(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 != NULL) {
        v4 = (struct s_140e4da50_0 *)v3->f0x648_64;
        v3->f0x648_64 = 0;
        if (v4 != NULL) {
            sub_140e4da50(v4);
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v5 = ((uint64_t)(sub_14502b780(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_140f45470(((struct s_140f45470_0 *)(v5 + 560))); return;
    }
    return;
}

void class_1466e2430::vf3()
{
    this->f0xd20_64 = 0;
    return;
}

void sub_14015f550(struct s_14015f550_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14015f550_32 *v4;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xfc_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x100_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14015f550_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            v4->f0x1608_64 = 123;
            sub_1404b6840(((struct s_1404b6850_0 *)(v4)));
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    a1->f0xfc_32 = 0;
    return;
}

void sub_14015f5d0(struct s_14015f5d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14015f5d0_32 *v4;

    v1 = a1->f0x13c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x13c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x140_64;
    v3 = 0;
    do {
        v4 = ((struct s_14015f550_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) {
            v4->f0x1608_64 = 123;
            sub_1404b6840(((struct s_1404b6850_0 *)(v4)));
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3 = v3 + 32;
    } while ((uint64_t)v1 << 5 != v3);
    a1->f0x13c_32 = 0;
    return;
}

struct class_1466e2430 *class_1466e2430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14015f680(struct s_14015f680_0 *a1, uint64_t a2)
{
    struct s_14015f680_33 *v1;
    struct s_14015f680_34 *v2;
    struct s_14015f680_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 22) {
        return;
    }
    v1 = ((struct s_14015f680_33 *)(*(ptr_u *)(a1->f0x8_64 + 168)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015f680_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab138));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015f680_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015f740(struct s_14015f740_0 *a1, uint64_t a2)
{
    struct s_14015f740_33 *v1;
    struct s_14015f740_34 *v2;
    struct s_14015f740_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 203) {
        return;
    }
    v1 = ((struct s_14015f740_33 *)(*(ptr_u *)(a1->f0x8_64 + 1616)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015f740_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadc0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015f740_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void sub_14015f800(struct s_14015f800_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v8, v11, v13, v14, v29, v42, v44, v46, v47;
    void *v2, *v6, *v9, *v18, *v32;
    uint32_t v3, v7, v10, v12, v17;
    struct s_14015f800_32 *v15;
    struct s_14015f800_33 *v16;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_1416fe050_0 *v28;
    uint16_t v30, v31;
    struct s_143bf2a10_1 *v43;
    struct s_143bf2ac0_1 *v45;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (v5 != 0) {
                sub_143bf29c0(((struct s_143bf29c0_0 *)(v5)));
                sub_144d9c130(v5);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)a1->f0x28_64;
        a2 = (uint32_t)a2;
    }
    a1->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
        a2 = (uint32_t)a2;
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    v6 = (void *)a1->f0x38_64;
    v7 = a1->f0x34_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            sub_141276940(*(uint32_u *)(((char *)(v6)) + v8));
            v8 = v8 + 4;
        } while ((uint64_t)v7 << 2 != v8);
        v6 = (void *)a1->f0x38_64;
        a2 = (uint32_t)a2;
    }
    a1->f0x34_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
        a2 = (uint32_t)a2;
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v9 = (void *)a1->f0x48_64;
    v10 = a1->f0x44_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            sub_1412bdf90(*(uint32_u *)(((char *)(v9)) + v11));
            v11 = v11 + 4;
        } while ((uint64_t)v10 << 2 != v11);
        v9 = (void *)a1->f0x48_64;
        a2 = (uint32_t)a2;
    }
    a1->f0x44_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
        a2 = (uint32_t)a2;
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v12 = a1->f0xc4_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = v1 & 0xfffffffffffffff0;
        *(uint64_u *)&local_a8[24] = a1->f0xc8_64;
        v14 = 0;
        for (;;) {
            v15 = ((struct s_14015f800_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[24] + v14)));
            v16 = (struct s_14015f800_33 *)v15->f0xf8_64;
            if (v16 != NULL) {
                v17 = v16->f0x9c_32;
                if ((uint8_t)sub_14509c490(v17) != 0) goto L_b24;
                if (__builtin_expect(!!(v16->f0x30_8 == 2), 0)) {
                    if ((uint8_t)a2 == 0) {
                        local_78 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                        sub_144dc3790(&local_78, local_a8);
                        v18 = *(ptr_u *)(v13 + 32);
                        if (v18 != NULL) {
                            v19 = *(uint128_t *)(v13 + 112);
                            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), *(uint128_u *)local_a8);
                            v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v13 + 64)), 0, 0, 1, 2, 7);
                            v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v13 + 80)), 0, 0, 1, 2, 7);
                            v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v13 + 96)), 0, 0, 1, 2, 7);
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
                            v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27, *(uint128_u *)(((char *)(v18)) + 64))) & 7) == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_t *)(((char *)(v18)) + 48), v27)) & 7) == 0) goto L_b55;
                            }
                            v28 = (struct s_1416fe050_0 *)sub_1408a1820(v17);
                            if (v28 != NULL) {
                                sub_1416fe050(v28);
                                goto L_b23;
                            }
                        }
                    }
                L_b55:
                    sub_1409ea7e0(v16);
                } else {
                    v29 = ((uint64_t)(sub_144de6230(v17)));
                    if (v29 != 0) {
                        if (v29 == v13) goto L_b22;
                        v30 = a1->f0x298_16;
                    } else {
                        v31 = a1->f0x298_16;
                        if (((uint8_t)v31 & 0x40) != 0) goto L_b22;
                        v30 = v31;
                    }
                    if ((v30 >> 10) & 1) goto L_b23;
                    local_88 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    sub_144dc3790(&local_88, local_a8);
                    v32 = *(ptr_u *)(v13 + 32);
                    if (v32 == NULL) goto L_b23;
                    v33 = *(uint128_t *)(v13 + 112);
                    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)), *(uint128_u *)local_a8);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(v13 + 64)), 0, 0, 1, 2, 7);
                    v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(v13 + 80)), 0, 0, 1, 2, 7);
                    v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(v13 + 96)), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v41, *(uint128_u *)(((char *)(v32)) + 64))) & 7) != 0) goto L_b23;
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_t *)(((char *)(v32)) + 48), v41)) & 7) != 0) goto L_b23;
                L_b22:
                    VCALL(v16, 79)(v16);
                }
            }
        L_b23:
            VCALL(v15, 0)(v15, 1);
        L_b24:
            v14 = v14 + 8;
            if ((uint64_t)v12 << 3 == v14) break;
            a2 = (uint32_t)a2;
        }
    }
    v42 = a1->f0xe0_64;
    if (v42 != 0) {
        for (;;) {
            v43 = (struct s_143bf2a10_1 *)a1->f0xd0_64;
            if (v43 != NULL) {
                sub_143bf2a10(((struct s_143bf2a10_0 *)(((char *)((void *)a1)) + 208)), v43);
                v42 = a1->f0xe0_64;
            }
            if (v42 == 0) break;
        }
    }
    v44 = a1->f0xf8_64;
    if (v44 != 0) {
        for (;;) {
            v45 = (struct s_143bf2ac0_1 *)a1->f0xe8_64;
            if (v45 != NULL) {
                sub_143bf2ac0(((struct s_143bf2ac0_0 *)(((char *)((void *)a1)) + 232)), v45);
                v44 = a1->f0xf8_64;
            }
            if (v44 == 0) break;
        }
    }
    a1->f0xc4_32 = 0;
    v46 = a1->f0xc8_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x2c0_8 = a1->f0x2c0_8 | 0x10;
    a1->f0x10c_32 = 0;
    v47 = a1->f0x110_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x110_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x118_8 = 0;
    sub_14015fd00(((struct s_14015fd00_0 *)(((char *)((void *)a1)) + 288)));
    a1->f0x140_8 = 0;
    a1->f0x2c1_8 = a1->f0x2c1_8 & 0xef;
    return;
}

int32_t sub_14015fd00(struct s_14015fd00_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x14_32 = 0;
    return 0;
}

struct class_146535fa8 *class_146535fa8::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
    v1 = (struct s_1450cb0e0_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 248);
    }
    this->f0xf8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14015fd70(struct s_14015fd70_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_14015fd70_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf41e + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 54);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_14015fef0(((struct s_14015fef0_0 *)(((char *)(a3)) + 16)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab030));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_14015fef0(struct s_14015fef0_0 *a1)
{
    uint64_t v1;

    sub_14015ff30(a1);
    sub_1412fbe70(a1);
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14015ff30(struct s_14015ff30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_14015ff30_32 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed05a8)));
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        sub_1412fbe70(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed05a8))); return;
    }
    v8 = v7 + 16;
    do {
        v9 = ((struct s_1400aea90_0 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
        if (v9 != NULL) {
            if (v9->f0x8_64 != 0) {
                sub_1401600c0(v9);
            }
            VCALL(v9, 0)(v9, 1);
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b18;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (__builtin_expect(!!(v10 == v3), 1)) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b18:
        v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v4 = v10;
    } while (v8 != v6 + 16);
    sub_1412fbe70(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed05a8))); return;
}

struct class_14638d7b0 *class_14638d7b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14638d7b0::dtor()
{
    struct s_14134ae00_0 *v1;

    this->vt = ((struct class_14638d7b0_vtbl *)((void *)&g_14638d7b0));
    v1 = (struct s_14134ae00_0 *)this->f0x8_64;
    if (v1 != NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14134ae00)(v1)));
    }
    return   (uint64_t)&g_14638d7b0;
}

void sub_1401600c0(struct s_1401600c0_0 *a1)
{
    struct s_1401600c0_32 *v1;
    uint32_t v2, v4;
    struct s_140160150_1 *v3;
    void *v5;
    uint64_t v6, v7, v9;
    uint8_t v8, v10;

    v1 = (struct s_1401600c0_32 *)a1->f0x8_64;
    v2 = a1->f0x28_32;
    if (v1 != NULL && v2 == -1) {
        v3 = ((struct class_1462e6510 *)(*(ptr_u *)(v1->f0xb0_64 + 72)));
        if (v3 == NULL) {
            return;
        }
        v4 = v1->f0x44_32;
        if (v4 != 0) {
            v5 = (void *)v1->f0x48_64;
            v6 = (uint64_t)v4 << 5;
            v7 = 0;
            v8 = 1;
            do {
                v9 = v7 + 288;
                v10 = v8 & ((*(uint8_t *)(((char *)(v5)) + v7 + 221) & 4) == 0);
                v7 = v9;
                v8 = v10;
            } while (v6 + ((uint64_t)v4 << 8) != v7);
            if (v10 == 0) {
                return;
            }
        }
        sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), v3); return;
    }
    if (v2 != -1) {
        sub_141276940(v2);
        a1->f0x28_32 = 0xffffffff;
    }
    return;
}

__regs_t sub_140160150(struct s_142e7c930_0 *a1, struct s_140160150_1 *a2)
{
    struct s_140160150_32 *v1;
    bool v2;
    struct s_14134ae00_0 *v3, *v7;
    uint128_t v4;
    struct s_140160150_33 *v5;
    uint32_t v6;

    v1 = (struct s_140160150_32 *)sub_1453c0100(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_14134ae00_0 *)v1->f0x18_64;
        if (v3 != NULL) {
            sub_142e7c930(a1, ((struct s_142e7c930_1 *)(v3)));
        }
    }
    ((void (*)(FD_ANYARGS))class_14633e180__vf79_off1)((struct class_1462e6510 *)a2,   &v4);
    v5 = (struct s_140160150_33 *)sub_1450449c0(a2->f0x9c_32);
    if (v5 == NULL) {
        if (v2) {
            return __regs(  (uint64_t)v5,   v4);
        }
    } else {
        if (v2) {
            return __regs(  (uint64_t)v5,   v4);
        }
        v4 = v_shl64x2(v_zext32to64x2(v5->f0x10_64), 63);
        v6 = movemask64x2(v4);
        if ((uint8_t)v6 >> 1 != 0) {
            return __regs(  v6,   v4);
        }
        if (((uint8_t)v6 & 1) != 0) {
            return __regs(  v6,   v4);
        }
        v5 = (struct s_140160150_33 *)(uint64_t)v6;
    }
    v7 = (struct s_14134ae00_0 *)v1->f0x18_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_145d15e10(v7);
        return __tailcall(sub_14134ae00(((struct s_14134ae00_0 *)(v1->f0x18_64))));
    }
    return __regs(  (uint64_t)v5,   v4);
}

void sub_1401601f0(struct s_1401601f0_0 *a1, uint32_t a2, struct s_140160640_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_1401601f0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf3fe + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 22);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_140160640(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae90));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void class_1465a3ba0::sub_140160370()
{
    void *v1, *v11;
    uint32_t v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v10, v14, v15, v17, v19, v20, v23;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a80c8)));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v4 = (uint64_t)v2 * 48 - 48;
        v5 = (v4 / 48 + 8) & 0xfffffffffffffff8;
        v6 = zext256_64(mulhi_u64(v4, 0xaaaaaaaaaaaaaaab));
        v7 = v_lshr64x4(v_shuffle64x4(v6, v6, 0, 0, 0, 0), 5);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = ((char *)(v1)) + 352;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 336) = 0x1ffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 288) = 0x1ffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 240) = 0x1ffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 192) = 0x1ffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v3);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 144) = 0x1ffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 96) = 0x1ffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            v10 = v10 + 8;
            v11 = ((char *)(v11)) + 384;
        } while (v5 != v10);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x24_32 = 0;
    v23 = this->f0x28_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    sub_140f0b7b0(((struct s_140f0b7b0_0 *)(((char *)((void *)this)) + 320)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a80c8))); return;
}

void sub_140160640(struct s_140160640_0 *a1)
{
    struct s_140160640_32 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_140160640_33 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;

    v1 = (struct s_140160640_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x320_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x318_16);
        }
        v1->f0x320_64 = 0;
        v3 = (struct s_1452e2b10_0 *)v1->f0x2c8_64;
        if (v3 != NULL) {
            sub_1452e2b10(v3, v1->f0x2c0_16);
        }
        v1->f0x2c8_64 = 0;
        v4 = (struct s_1452e2b10_0 *)v1->f0x270_64;
        if (v4 != NULL) {
            sub_1452e2b10(v4, v1->f0x268_16);
        }
        v1->f0x270_64 = 0;
        v5 = (struct s_1452e2b10_0 *)v1->f0x218_64;
        if (v5 != NULL) {
            sub_1452e2b10(v5, v1->f0x210_16);
        }
        v1->f0x218_64 = 0;
        v6 = (struct s_1452e2b10_0 *)v1->f0x1c0_64;
        if (v6 != NULL) {
            sub_1452e2b10(v6, v1->f0x1b8_16);
        }
        v1->f0x1c0_64 = 0;
        v7 = (struct s_1452e2b10_0 *)v1->f0x168_64;
        if (v7 != NULL) {
            sub_1452e2b10(v7, v1->f0x160_16);
        }
        v1->f0x168_64 = 0;
        v8 = (struct s_1452e2b10_0 *)v1->f0x110_64;
        if (v8 != NULL) {
            sub_1452e2b10(v8, v1->f0x108_16);
        }
        v1->f0x110_64 = 0;
        v9 = (struct s_1452e2b10_0 *)v1->f0xb8_64;
        if (v9 != NULL) {
            sub_1452e2b10(v9, v1->f0xb0_16);
        }
        v1->f0xb8_64 = 0;
        v10 = (struct s_1452e2b10_0 *)v1->f0x60_64;
        if (v10 != NULL) {
            sub_1452e2b10(v10, v1->f0x58_16);
        }
        v1->f0x60_64 = 0;
        v11 = (struct s_1452e2b10_0 *)v1->f0x8_64;
        if (v11 != NULL) {
            sub_1452e2b10(v11, v1->f0x0_16);
        }
        sub_144d9c130(((uint64_t)(v1)));
        a1->f0x10_64 = 0;
    }
    v12 = (struct s_140160640_33 *)a1->f0x18_64;
    if (v12 != NULL) {
        v13 = (struct s_1452e2b10_0 *)v12->f0x5a8_64;
        if (v13 != NULL) {
            sub_1452e2b10(v13, v12->f0x5a0_16);
        }
        v12->f0x5a8_64 = 0;
        v14 = (struct s_1452e2b10_0 *)v12->f0x508_64;
        if (v14 != NULL) {
            sub_1452e2b10(v14, v12->f0x500_16);
        }
        v12->f0x508_64 = 0;
        v15 = (struct s_1452e2b10_0 *)v12->f0x468_64;
        if (v15 != NULL) {
            sub_1452e2b10(v15, v12->f0x460_16);
        }
        v12->f0x468_64 = 0;
        v16 = (struct s_1452e2b10_0 *)v12->f0x3c8_64;
        if (v16 != NULL) {
            sub_1452e2b10(v16, v12->f0x3c0_16);
        }
        v12->f0x3c8_64 = 0;
        v17 = (struct s_1452e2b10_0 *)v12->f0x328_64;
        if (v17 != NULL) {
            sub_1452e2b10(v17, v12->f0x320_16);
        }
        v12->f0x328_64 = 0;
        v18 = (struct s_1452e2b10_0 *)v12->f0x288_64;
        if (v18 != NULL) {
            sub_1452e2b10(v18, v12->f0x280_16);
        }
        v12->f0x288_64 = 0;
        v19 = (struct s_1452e2b10_0 *)v12->f0x1e8_64;
        if (v19 != NULL) {
            sub_1452e2b10(v19, v12->f0x1e0_16);
        }
        v12->f0x1e8_64 = 0;
        v20 = (struct s_1452e2b10_0 *)v12->f0x148_64;
        if (v20 != NULL) {
            sub_1452e2b10(v20, v12->f0x140_16);
        }
        v12->f0x148_64 = 0;
        v21 = (struct s_1452e2b10_0 *)v12->f0xa8_64;
        if (v21 != NULL) {
            sub_1452e2b10(v21, v12->f0xa0_16);
        }
        v12->f0xa8_64 = 0;
        v22 = (struct s_1452e2b10_0 *)v12->f0x8_64;
        if (v22 != NULL) {
            sub_1452e2b10(v22, v12->f0x0_16);
        }
        sub_144d9c130(((uint64_t)(v12)));
        a1->f0x18_64 = 0;
    }
    sub_1437fe7e0(((struct s_1406dc2a0_32 *)(a1)));
    sub_14131d9d0(((char *)((void *)a1)) + 148);
    v23 = (struct s_1452e2b10_0 *)a1->f0x80_64;
    if (v23 != NULL) {
        sub_1452e2b10(v23, a1->f0x78_16);
    }
    a1->f0x80_64 = 0;
    v24 = (struct s_1452e2b10_0 *)a1->f0x28_64;
    if (v24 != NULL) {
        sub_1452e2b10(v24, a1->f0x20_16);
    }
    a1->f0x28_64 = 0;
    return;
}

void sub_140160980(struct s_140160980_0 *a1, uint64_t a2)
{
    struct s_140160980_33 *v1;
    struct s_140160980_34 *v2;
    struct s_140160980_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 62) {
        return;
    }
    v1 = ((struct s_140160980_33 *)(*(ptr_u *)(a1->f0x8_64 + 488)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140160980_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7a0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140160980_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

struct s_140160a40_0 *sub_140160a40(struct s_140160a40_0 *a1)
{
    uint128_t xmm4;
    void *v1, *v4, *v8, *v18;
    uint32_t v2, v5, v9;
    int64_t v3, v6, v7, v11, v12, v17, v21, v22, v24, v26, v27;
    uint128_t v10, v15;
    v256_t v13, v14, v16, v19, v20, v23, v25, v28, v29;

    a1->f0x158_32 = 0x1ffff;
    a1->f0x88_64 = (uint64_t)&g_1465a45e0;
    v1 = (void *)a1->f0xc0_64;
    v2 = a1->f0xbc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)a1->f0xc0_64;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0xbc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        xmm4 = __clobbered_xmm4;
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0x30_64 = (uint64_t)&g_1465a45a0;
    v4 = (void *)a1->f0x68_64;
    v5 = a1->f0x64_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 * 112;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 112;
            v6 = v6 - 112;
        } while (v6 != 0);
        v4 = (void *)a1->f0x68_64;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x64_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x24_32 = 0;
    v7 = a1->f0x28_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v8 = (void *)a1->f0x18_64;
    v9 = a1->f0x14_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = v_eq32x4(xmm4, xmm4);
        v11 = (uint64_t)v9 * 48 - 48;
        v12 = (v11 / 48 + 8) & 0xfffffffffffffff8;
        v13 = zext256_64(mulhi_u64(v11, 0xaaaaaaaaaaaaaaab));
        v14 = v_lshr64x4(v_shuffle64x4(v13, v13, 0, 0, 0, 0), 5);
        v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
        v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = ((char *)(v8)) + 352;
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
            v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
            v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v10);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 336) = 0x1ffff;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 288) = 0x1ffff;
            }
            v23 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 240) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 192) = 0x1ffff;
            }
            v25 = or256(v19, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v10);
            if (((uint8_t)(v27 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 144) = 0x1ffff;
            }
            if (((uint8_t)(v27 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 96) = 0x1ffff;
            }
            v28 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v29 = concat256_128(v_truncsats32to16x8(v28), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                *(uint32_u *)v18 = 0x1ffff;
            }
            v17 = v17 + 8;
            v18 = ((char *)(v18)) + 384;
        } while (v12 != v17);
        v8 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

void sub_140160e10(struct s_140160e10_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_140160e10_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf415 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(((void *)(a3)), 45);
    if (a3 == 0 || (uint8_t)v6 != 0) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab278));
    v8 = (a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, ((void *)(a3))); return;
    }
    return;
}

void sub_140160f90(struct s_140160f90_0 *a1, uint64_t a2)
{
    struct s_140160f90_33 *v1;
    struct s_140160f90_34 *v2;
    struct s_140160f90_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 218) {
        return;
    }
    v1 = ((struct s_140160f90_33 *)(*(ptr_u *)(a1->f0x8_64 + 1736)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140160f90_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab340));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140160f90_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void class_1466e2430::dtor()
{
    uint64_t v1, v2, v3, v7;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_140161050_32 *v6;
    struct s_1452e2b10_0 *v8;

    this->vt = ((struct class_1466e2430_vtbl *)((void *)&g_1466e2430));
    this->f0xcec_32 = 0;
    v1 = this->f0xcf0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xce8_32 = 0;
    this->f0xcf0_64 = 0;
    this->f0xcdc_32 = 0;
    v2 = this->f0xce0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xcd8_32 = 0;
    this->f0xce0_64 = 0;
    this->f0xccc_32 = 0;
    v3 = this->f0xcd0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0xcc8_32 = 0;
    this->f0xcd0_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0xc78_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452e2b10(v4, this->f0xc70_16);
    }
    this->f0xc78_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0xd8_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0xd0_16);
    }
    this->f0xd8_64 = 0;
    v6 = (struct s_140161050_32 *)this->f0x68_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
        v6->f0x4_32 = 0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        sub_144d9c130(((uint64_t)(v6)));
    }
    v8 = (struct s_1452e2b10_0 *)this->f0x30_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0x28_16);
    }
    this->f0x30_64 = 0;
    return;
}

void sub_1401611a0(uint32_t a1, struct s_1401611a0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1401611e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a2->f0x1c_32 = 7;
        a2->f0x17_16 = 257;
        VCALL(v1, 1)(v1, a2); return;
    }
    return;
}
