#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1410bf0a0.h"
#include "unsorted/1412eab00.h"
#include "unsorted/1412f1590.h"
#include "unsorted/14159f6d0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142f791f0.h"
#include "unsorted/142f8e560.h"
#include "unsorted/14572dfc0.h"
#include "unsorted/14572e080.h"

void sub_1410bee90(struct class_1463b0070 *a1)
{
    struct s_1412f1590_1 *v1;
    struct s_1410bee90_32 *v2;
    struct s_1410bee90_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v11;
    uint32_t v10, v12, v14;
    struct s_14159f710_0 *v13;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412f1590_1 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1412f1590((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), v1) == 0) {
        return;
    }
    v2 = (struct s_1410bee90_32 *)sub_1410bf0a0(a1->f0x10_64, a1->f0x5f0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410bee90_33 *)a1->f0x6e0_64;
    if (v3 == NULL) {
        v4 = v2->f0x8_64;
    } else {
        v4 = v3->f0x8_64;
        v2->f0x8_64 = v4;
    }
    a1->f0x160_64 = v4;
    v5 = ((uint32_t)(v2->f0x8_64 >> 27) & 0x40000) | (a1->f0x158_64 & 0xfffffffffffbffff);
    a1->f0x158_64 = v5;
    v6 = ((uint32_t)(v2->f0x8_64 >> 27) & 0x80000) | (v5 & 0xfffffffffff7ffff);
    a1->f0x158_64 = v6;
    a1->f0x158_64 = ((v2->f0x10_32 << 7) & 0x10000) | (((uint32_t)(v2->f0x8_64 >> 30) & 0x20000) | (v6 & 0xfffffffffffcffff));
    if ((v2->f0xe_8 & 1) != 0) {
        v7 = a1->f0x150_64;
        if (!((v7 >> 11) & 1)) {
            a1->f0x150_64 = v7 | 0x800;
        }
    }
    if (v2->f0xb4_32 != 0) {
        v8 = 0;
        for (;;) {
            sub_142f7a330((void *)a1 + 2024, *(uint32_u *)((void *)v2 + (v8 << 2) + 184));
            v8 = v8 + 1;
            if (v8 >= v2->f0xb4_32) break;
        }
    }
    if (v2->f0xdc_32 != 0) {
        v9 = 0;
        for (;;) {
            sub_142f7a330((void *)a1 + 2064, *(uint32_u *)((void *)v2 + (v9 << 2) + 224));
            v9 = v9 + 1;
            if (v9 >= v2->f0xdc_32) break;
        }
    }
    v10 = a1->f0x160_64;
    if (((uint8_t)v10 & 0x40) != 0) {
        sub_14572e080(a1);
        v10 = a1->f0x160_64;
    }
    if ((v10 >> 28) & 1) {
        sub_14572dfc0(a1);
        v10 = a1->f0x160_64;
    }
    if ((v10 >> 29) & 1) {
        v11 = a1->f0x158_64;
        v12 = a1->f0x3a4_32;
        v13 = (struct s_14159f710_0 *)sub_141778ed0(v11, v12);
        if (v13 == NULL) {
            v14 = v12;
        } else {
            sub_14159f710(v13);
            v11 = a1->f0x158_64;
            v14 = a1->f0x3a4_32;
        }
        sub_142f8e560(v11, v14); return;
    }
    return;
}
