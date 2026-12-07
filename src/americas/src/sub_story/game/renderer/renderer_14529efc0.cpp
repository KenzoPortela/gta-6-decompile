#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ed40.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void class_1463fabe0::vf4()
{
    if (this->f0xf5_8 != 1) {
        return;
    }
    sub_14529f000(((struct s_14529f010_1 *)(sub_144fe39f0(*(uint32_u *)(this->f0x458_64 + 156))))); return;
}

uint64_t sub_14529f000(struct s_14529f010_1 *a1)
{
    return sub_14529f010(((struct s_14529f010_0 *)(((char *)((void *)a1)) + 1424)), a1);
}

uint64_t sub_14529f010(struct s_14529f010_0 *a1, struct s_14529f010_1 *a2)
{
    struct s_14529f010_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    struct s_14529f010_33 *v5;
    uint32_t v6, v7, v8;

    a1->f0x34_32 = a2->f0x60_32;
    v1 = (struct s_14529f010_32 *)sub_14529f160(((struct s_140003340_34 *)(a2->f0x90_64)));
    v2 = a1->f0x38_8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = v2 | 4;
        a1->f0x38_8 = v3;
        a1->f0x38_8 = (v3 & 0xf7) | ((uint8_t)(v1->f0x140_32 >> 7) & 8);
        a1->f0x8_32 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
        v4 = sub_14047ed40(v1->f0x250_32, v1->f0x254_32);
    } else {
        a1->f0x38_8 = v2 & 0xf3;
        a1->f0x8_32 = 0xffffffff;
        v4 = 0;
    }
    a1->f0xc_32 = v4;
    v5 = (struct s_14529f010_33 *)sub_14529f190(((struct s_14529f190_0 *)(a2)));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
        a1->f0x0_64 = 0xffffffff00000000;
        a1->f0x30_32 = 0;
        a1->f0x38_8 = a1->f0x38_8 & 0xfc;
        v5 = (struct s_14529f010_33 *)0xffffffff00000000;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)v5)) + 528);
        v6 = v5->f0xd0_32;
        if ((v6 & 0x7ff) != 511) {
            v7 = v6;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)v5)) + 736);
            v7 = v5->f0xd0_32;
        }
        if (__builtin_expect(!!((v7 & 0x7ff) == 510), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)v5)) + 1136);
        }
        v8 = v5->f0x140_32;
        a1->f0x0_32 = v8;
        a1->f0x4_32 = (int32_t)(v5->f0xd0_32 << 21) >> 21;
        a1->f0x38_8 = (a1->f0x38_8 & 0xfc) | ((uint8_t)(v8 >> 10) & 1) | 2;
        a1->f0x30_32 = v5->f0x1d4_32;
    }
    return (uint64_t)v5;
}

struct s_14529f160_16 *sub_14529f160(struct s_14529f160_0 *a1)
{
    int32_t v1;
    struct s_14529f160_16 *v2, *v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return NULL;
    }
    v2 = ((struct s_14529f160_16 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 32)));
    if (v2 != NULL) {
        while (v2->f0x68_32 != 0) {
            v3 = (struct s_14529f160_16 *)v2->f0x20_64;
            if (v3 == NULL) break;
            v2 = v3;
        }
        return v2;
    }
    return NULL;
}

void *sub_14529f190(struct s_14529f190_0 *a1)
{
    struct s_14529f190_33 *v1;
    uint32_t v2;
    struct s_14529f190_34 *v3, *v4;
    struct s_14529f190_35 *v5;
    uint32_t v6, v7, v8, v10, v11, v12;
    struct s_14529f190_32 *v9;
    void *v13;

    if (__builtin_expect(!!(a1->f0x584_8 != 0), 0)) {
        v1 = (struct s_14529f190_33 *)a1->f0x78_64;
        v2 = v1->f0x10_32;
        if (v2 >= 0) {
            v3 = ((struct s_14529f190_34 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 32)));
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                while (v3->f0x68_32 != 0) {
                    v4 = (struct s_14529f190_34 *)v3->f0x20_64;
                    if (v4 == NULL) break;
                    v3 = v4;
                }
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                a1->f0x580_32 = v7;
                v8 = v7;
                goto L_b12;
            }
        }
        a1->f0x580_32 = 0x1ffff;
        v8 = 0x1ffff;
    L_b12:
        a1->f0x584_8 = 0;
    } else {
        v8 = a1->f0x580_32;
    }
    if (v8 == 0x1ffff) {
        return NULL;
    }
    v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if (__builtin_expect(!!((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)), 1)) {
        v13 = NULL;
    } else {
        v13 = (void *)(v10 * v9->f0x8_32 + v9->f0x0_64);
    }
    return v13;
}
