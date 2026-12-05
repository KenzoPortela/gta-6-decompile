#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140577d70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14012d480.h"
#include "unsorted/140577ba0.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/140e69d30.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/144db7790.h"
#include "unsorted/145088850.h"
#include "unsorted/145307e30.h"
#include "unsorted/1454c4770.h"

int32_t sub_140577d70(struct s_140577d70_0 *a1)
{
    uint64_t rsi;
    struct s_140577d70_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v5, v7;
    struct s_140577d70_33 *v4;
    struct s_140577d70_34 *v6;
    uint128_t v8;
    bool v10;
    struct s_140577d70_35 *v11;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1407e1770(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140577d70_32 *)a1->f0x20_64;
    v2 = sub_1450903f0(v1->f0xcc_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_140577d70_33 *)v1->f0x38_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_1453092b0(v4) != 0) {
            v5 = v4->f0x1b0_32;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                    return v3;
                }
            }
            if ((v4->f0x8_32 & 0xfffffffe) == 4) {
                return v3;
            }
        }
    }
    if ((uint8_t)sub_144db7790() == 0 || (a1->f0x104_8 & 2) == 0 || a1->f0x30_32 != 1) {
        v8 = sub_1406f68f0(a1);
        local_78 = *(uint128_t *)((void *)a1 + 208);
        v9 = sub_1454c4770(&local_78, v8, 0);
        v10 = v4 != NULL;
    } else {
        local_48 = *(uint128_t *)((void *)a1 + 208);
        sub_140e90b90(&local_38, &local_48, __noarg, __noarg);
        local_58 = local_38;
        sub_140e69d30(a1, local_68, &local_58);
        v9 = sub_1454c4770(local_68, sub_1406f68f0(a1), &local_38);
        v10 = v4 != NULL;
    }
    if ((v10 | (uint8_t)v9) != 0) {
        return v9;
    }
    v11 = *(ptr_u *)(a1->f0x20_64 + 72);
    if (v11 != NULL && (v11->f0x8_32 & 0xfffffffe) == 2) {
        return v3;
    }
    return 0;
}
