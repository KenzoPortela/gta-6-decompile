#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405f37d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404ab480.h"
#include "unsorted/1405f39c0.h"
#include "unsorted/14077ae70.h"
#include "unsorted/140e18c40.h"
#include "unsorted/145170650.h"

uint64_t sub_1405f37d0(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2, struct s_1405f37d0_2 *a3)
{
    void *v1, *v4, *v15;
    uint64_t v2, v3;
    uint128_t v5, v7, v17, v18;
    int8_t v6;
    uint32_t v8, v13, v19;
    uint8_t v9, v11, v12, v14, v16, v20;
    struct s_140066dc0_0 *v10;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(ptr_u *)local_78 = a2;
    v1 = (void *)sub_145170650(local_78);
    if (a1 == NULL || v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_1404ab550(a1, a2);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    v3 = sub_1405f39c0(a1, a3, &local_68);
    v4 = (void *)a3 + 192;
    v5 = *(uint128_t *)v4;
    v6 = a3->f0x28c_8;
    if ((v6 & 0x20) == 0) {
        if ((a3->f0x70_8 & 1) != 0) {
            v7 = *(uint128_t *)a3;
            v8 = movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v9 = ~(uint8_t)v8;
            v10 = (struct s_140066dc0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
            if ((v9 & 7) == 0) {
                v5 = v7;
                *(uint128_t *)((void *)a1 + 80) = v5;
                return (uint64_t)v10;
            }
        } else {
            v10 = (struct s_140066dc0_0 *)((v3 & 0xffffffffffffff00) | (uint8_t)v6);
        }
        v11 = *(uint8_t *)(v1 + 0x30510);
        if ((v11 & 4) == 0) {
            if ((v11 & 2) != 0) {
                v10 = (struct s_140066dc0_0 *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
                *(uint128_t *)((void *)a1 + 80) = v5;
                return (uint64_t)v10;
            }
            v12 = *(uint8_t *)(v1 + 0x35c16) & 0x18;
            if (v12 == 0) {
                v10 = (struct s_140066dc0_0 *)(((uint64_t)v10 & 0xffffffffffffff00) | v12);
                *(uint128_t *)((void *)a1 + 80) = v5;
                return (uint64_t)v10;
            }
        }
        v5 = *(uint128_t *)(v1 + 0x306f0);
        v13 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v14 = ~(uint8_t)v13;
        if ((v14 & 7) == 0) {
            v10 = (struct s_140066dc0_0 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
            *(uint128_t *)((void *)a1 + 80) = v5;
            return (uint64_t)v10;
        }
        v15 = v1 + 0x35740;
        v10 = (struct s_140066dc0_0 *)sub_140066dc0(v15);
        v16 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
        if (v16 == 7) {
            v10 = (struct s_140066dc0_0 *)sub_140066dc0(v15);
        }
        v5 = *(uint128_t *)(v16 == 7 ? (uint64_t)v15 : (uint64_t)v1 + 0x30560);
        *(uint128_t *)((void *)a1 + 80) = v5;
        return (uint64_t)v10;
    }
    v17 = *(uint128_t *)(v6 > -1 ? (uint64_t)v4 : (uint64_t)a3 + 624);
    local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    *(uint128_t *)local_78 = v17;
    sub_140e1ab80(a2, local_78, &local_58, 0);
    v18 = local_58;
    v19 = movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v20 = ~(uint8_t)v19;
    v10 = (struct s_140066dc0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | v20);
    if ((v20 & 7) == 0) {
        v5 = v18;
        *(uint128_t *)((void *)a1 + 80) = v5;
        return (uint64_t)v10;
    }
    *(uint128_t *)((void *)a1 + 80) = v5;
    return (uint64_t)v10;
}
