#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14058ef30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140300360.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/1413199a0.h"
#include "unsorted/1413199d0.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/1419a8fd0.h"
#include "unsorted/143076740.h"
#include "unsorted/14308abd0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145440e00.h"

void sub_14058ef30(struct class_1461f5dd0 *a1)
{
    struct s_14058ef30_33 *v1;
    struct s_1413199d0_1 *v2;
    struct s_1413199d0_1 *v3;
    uint32_t v4, v7, v8, v11, v12, v14, v15;
    uint64_t v5, v9, v16, v17, v20;
    struct s_14058ef30_34 *v6;
    bool v10;
    struct s_14058ef30_35 *v13;
    uint8_t v18;
    uint128_t v19;
    uint8_t local_78[40];
    uint8_t local_50[40];

    v1 = (struct s_14058ef30_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 == NULL) {
        sub_145309ff0(a1, 1); return;
    }
    v2 = (struct s_1413199d0_1 *)sub_145440e00(v1->f0x1e0_64, v1->f0x3f0_64);
    if (v2 == NULL) {
        sub_145309ff0(a1, 1); return;
    }
    v3 = (struct s_1413199d0_1 *)sub_14058bf40(a1);
    if (v3 == NULL) {
        sub_145309ff0(a1, 1); return;
    }
    if ((uint8_t)sub_14149f390(v1, 0, 0) != 0) {
        if ((a1->f0x3c_8 & 8) != 0) {
            if ((uint8_t)sub_140300360(v1) != 0) {
                return;
            }
            sub_145309ff0(a1, 5); return;
        }
        *(uint128_u *)&local_50[8] = 0;
        *(uint64_u *)&local_50[22] = 0;
        *(uint8_t *)&local_50[30] = 1;
        *(uint16_u *)&local_50[32] = 256;
        *(uint8_t *)&local_50[34] = 0;
        *(uint32_u *)local_50 = a1->f0xc0_32;
        v4 = a1->f0x48_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        *(uint64_u *)&local_50[16] = v5;
        *(uint32_u *)&local_50[36] = a1->f0xbc_32;
        *(uint8_t *)&local_50[31] = 1;
        v9 = sub_1413199d0(a1->f0x20_64, v3, local_50);
        v10 = !((a1->f0xb8_32 >> 28) & 1);
        if ((uint8_t)sub_1413199a0((uint32_t)v9, 0, 1, v10) != 0) {
            sub_145309ff0(a1, 5);
            return;
        }
        v11 = 2 - (uint32_t)(uint8_t)sub_1408a62e0(v1->f0x550_32);
        *(uint128_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[22] = 0;
        *(uint8_t *)&local_78[30] = 1;
        *(uint16_u *)&local_78[32] = 256;
        *(uint8_t *)&local_78[34] = 0;
        *(uint32_u *)local_78 = v11;
        v12 = a1->f0x48_32;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)&g_14abbe2e8;
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v16 = 0;
            } else {
                v16 = v14 * v13->f0x8_32 + v13->f0x0_64;
            }
        } else {
            v16 = 0;
        }
        *(uint64_u *)&local_78[16] = v16;
        *(uint32_u *)&local_78[36] = a1->f0xbc_32;
        *(uint8_t *)&local_78[31] = 1;
        v17 = sub_1413199d0(a1->f0x20_64, v2, local_78);
        v18 = (uint8_t)sub_1419a8fd0(a1) ^ 1;
        if ((uint8_t)sub_1413199a0((uint32_t)v17, 0, v18, v10) != 0) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x20_64 + 156)) == 0) {
                v19 = 0x3f800000;
            } else if ((uint8_t)sub_1419a8fd0(a1) == 0) {
                v19 = 0x3fa00000;
            } else {
                v20 = v1->f0x530_64;
                if ((v20 >> 40) & 1) {
                    v19 = 0x3fc00000;
                } else {
                    v1->f0x530_64 = v20 | 0x10000000000;
                    v19 = 0x3fc00000;
                }
            }
            sub_1430846b0(v1, v11, 0, v19);
            a1->f0x3c_8 = a1->f0x3c_8 | 8;
            return;
        }
    }
    if ((a1->f0x38_8 & 0x40) == 0 && a1->f0x124_32 != (uint32_t)((int32_t)(v1->f0xd0_32 << 14) >> 28)) {
        sub_14308bc40(v1, 1);
        sub_145309ff0(a1, 7); return;
    }
    sub_145309ff0(a1, 1); return;
}
