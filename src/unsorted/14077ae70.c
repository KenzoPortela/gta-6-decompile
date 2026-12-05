#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14077ae70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f1840.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140cdca80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f20050.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1453c06a0.h"
#include "unsorted/1456d6520.h"

int8_t sub_14077ae70(void)
{
    sub_14077ae80();
    return 1;
}

void sub_14077ae80(void)
{
    struct s_14077ae80_32 *v1;
    struct s_14077ae80_33 *v2;
    struct s_14077ae80_34 *v3;
    uint16_t v4;
    void *v5, *v12;
    struct s_14077b0f0_0 *v6;
    struct s_14077b0f0_0 *v7;
    struct s_14077b0f0_0 *v8;
    struct s_14077b0f0_0 *v9;
    uint8_t v10, v11;
    uint64_t v13, v14, v15, v16, v17;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14077ae80_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_14077b040(v2);
    v3 = (struct s_14077ae80_34 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x15350_16;
    v5 = (void *)v3->f0x15348_64;
    v6 = (struct s_14077b0f0_0 *)sub_14077b010(v5, v4, 0xeedcf721);
    v7 = (struct s_14077b0f0_0 *)sub_14077b010(v5, v4, 0xa12de3bc);
    v8 = (struct s_14077b0f0_0 *)sub_14077b010(v5, v4, 0x330e34ff);
    v9 = (struct s_14077b0f0_0 *)sub_14077b010(v5, v4, 0xe3a5dbb7);
    if (__builtin_expect(!!((uint8_t)sub_14077b060() == 0), 0)) {
        v10 = v3->f0x35c16_8 & 0x47;
        v11 = 0;
        v12 = (void *)v3 + 0x35c16;
    } else {
        v13 = sub_14077b0f0(v6, v1);
        v3->f0x35c16_8 = (v3->f0x35c16_8 & 0xf7) | ((uint8_t)v13 << 3);
        v14 = sub_14077b0f0(v7, v1);
        v3->f0x35c16_8 = (v3->f0x35c16_8 & 0xef) | ((uint8_t)v14 << 4);
        v15 = sub_14077b0f0(v8, v1);
        v3->f0x35c16_8 = (v3->f0x35c16_8 & 0xdf) | ((uint8_t)v15 << 5);
        v16 = sub_14077b0f0(v9, v1);
        v3->f0x35c16_8 = (v3->f0x35c16_8 & 0x7f) | ((uint8_t)v16 << 7);
        v17 = sub_14077b310(v1);
        v10 = v3->f0x35c16_8;
        v11 = (uint8_t)v17 << 6;
        v12 = (void *)v3 + 0x35c16;
    }
    *(uint8_t *)v12 = (v10 & 0xbf) | v11;
    return;
}

void *sub_14077b010(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 != NULL && *(uint32_u *)v2 == a3) {
            return v2;
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return NULL;
}

void sub_14077b040(struct s_14077b040_0 *a1)
{
    if (a1->f0x2148_64 == 0) {
        sub_1456d6520(a1, a1->f0x8_64 & 0xfffffffffffffff0); return;
    }
    return;
}

int32_t sub_14077b060(void)
{
    struct s_14077b0a0_0 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        if ((uint8_t)sub_1453c06a0(v1) != 0) {
            return sub_14077b0a0(v1);
        }
    }
    return 0;
}

int32_t sub_14077b0a0(struct s_14077b0a0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v1 = a1->f0x9c_32;
        if (sub_1450bd950(v1) != 0) {
            return sub_1453c06e0(v1);
        }
    }
    return 0;
}

int32_t sub_14077b0f0(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2)
{
    uint32_t v1, v18;
    struct s_14077b0f0_32 *v2;
    struct s_14077b0f0_33 *v3;
    struct s_14077b0f0_34 *v4;
    uint16_t v5;
    void *v6, *v10;
    uint64_t v7, v13, v14, v16, v20;
    uint8_t v8, v9, v11, v17, v21;
    uint32_t v12;
    struct s_14077b0f0_35 *v15;
    struct s_140066b50_0 *v19;
    struct s_14077b0f0_36 *v22;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1453c06a0(a2) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14077b0f0_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14077b0f0_33 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30480_8 != 1) {
        return 0;
    }
    v4 = (struct s_14077b0f0_34 *)a1->f0x8_64;
    v5 = v4->f0x8_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    v7 = 0;
    v8 = __clobbered_r11;
    v9 = 0;
    do {
        v10 = v6 + v7;
        if (*(uint8_t *)(v10 + 20) != 0) {
            v8 = 1;
            goto continue_b11;
        }
        if (*(uint8_t *)(v10 + 21) != 1) {
            v8 = 0;
        } else {
            v8 = v3->f0x305fc_32 == 0;
        }
    continue_b11:
        v11 = v9 | v8;
        v7 = v7 + 792;
        v9 = v11;
    } while ((uint64_t)v5 * 792 != v7);
    if ((v11 & 1) == 0) {
        return 0;
    }
    v12 = a1->f0x0_32;
    v13 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v12 > -287508704) {
        if (v12 == -287508703) {
            v14 = sub_140cdcab0(a2);
            if (((int8_t)v3->f0x35c15_8 > -1 || *(uint32_u *)&g_14abbef40 - v3->f0x30754_32 >= 201) && (uint8_t)v14 != 0) {
                if ((uint8_t)sub_14077b410(v2->f0x2148_64) != 0) {
                    return v13;
                }
            }
        } else if (v12 == 856569087) {
            return v13;
        }
    } else {
        if (v12 != -1590828100) {
            if (v12 != -475669577) {
                return 0;
            }
            v15 = (struct s_14077b0f0_35 *)sub_144d9f7c0(v1);
            if (v15 != NULL) {
                v13 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v15->f0x1eb0_64 == 0);
            }
            v13 = (v13 & 0xffffffffffffff00) | (~(uint8_t)v13 & (sub_144f20050(v1) != 0));
            return v13;
        }
        v16 = sub_144e6ea40(v1);
        if (v16 == 0) {
            v17 = (uint8_t)sub_14077b3f0(v3);
            v18 = v1;
        } else {
            v19 = (struct s_140066b50_0 *)sub_144e6e9f0(v16);
            v20 = sub_14077b3f0(v3);
            if ((uint8_t)sub_140066b50(v19, 0x2e5e37fd) != 0) {
                v21 = 1;
            } else {
                v21 = (uint8_t)sub_140066b50(v19, 0x85f13c30);
            }
            v18 = a2->f0x9c_32;
            v17 = v21 | (uint8_t)v20;
        }
        v22 = (struct s_14077b0f0_36 *)sub_144d9f7c0(v18);
        if (v22 != NULL) {
            v17 = v17 & ((int8_t)v22->f0x1b8_8 > -1);
        }
        if ((uint8_t)sub_140cdcab0(a2) != 0 && v17 != 0) {
            return v13;
        }
    }
    return 0;
}

int8_t sub_14077b310(struct s_14077b310_0 *a1)
{
    uint32_t v1;
    struct s_14077b310_32 *v2;
    uint64_t v3, v7;
    struct s_14077b310_33 *v4;
    struct s_140066b50_0 *v5;
    struct s_14077b310_34 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14077b310_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    v4 = (struct s_14077b310_33 *)sub_1450bd950(v1);
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v2 == NULL || v5 == NULL), 0)) {
        return 0;
    }
    v6 = (struct s_14077b310_34 *)v4->f0x2148_64;
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14077b3f0(v6) != 0) {
        return 0;
    }
    v7 = sub_14077b410(v6);
    if ((uint8_t)v7 != 0) {
        return 0;
    }
    if ((int8_t)v2->f0x1b8_8 < 0) {
        return 1;
    }
    if ((v6->f0x35c14_8 & 1) == 0) {
        if ((uint8_t)sub_140066b50(v5, 0x85f13c30) == 0) {
            if ((uint8_t)sub_140066b50(v5, 0x50a7be76) == 0) {
                return sub_1406e6210(a1);
            }
        }
    }
    return 0;
}

int8_t sub_14077b3f0(struct s_14077b3f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x35c14_8 & 0x20) >> 5;
}

int8_t sub_14077b410(struct s_14077b410_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x35c14_8 & 8) >> 3;
}
