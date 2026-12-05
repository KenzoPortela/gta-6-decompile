#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140133020.h"
#include "unsorted/140001000.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140132370.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fdef30.h"

int8_t sub_140133020(struct s_140133020_0 *a1, struct s_140133020_1 *a2, struct s_140080650_2 *a3, struct s_140133020_3 *a4, uint64_t a5)
{
    uint32_t v1, v13;
    struct s_140133020_32 *v2;
    uint8_t v3, v6;
    uint64_t v4, v5, v8, v10, v14;
    bool v7;
    int32_t v9;
    uint128_t v11, v12;
    void *v15;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a4->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0xf0_32 == 4) {
        return 0;
    }
    v2 = (struct s_140133020_32 *)a5;
    v3 = v2->f0x4c_8;
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | v2->f0x54_8;
    for (;;) {
        if ((uint8_t)v4 >= v3) {
            return 0;
        }
        v5 = (uint32_t)v4;
        v6 = v2->f0x54_8;
        v7 = (uint8_t)v4 == v6;
        v2->f0x54_8 = v7 ? (uint8_t)(v4 + 1) : v6;
        v8 = v7 ? v5 : (v5 & 0xffffffffffffff00) | v6;
        if ((uint8_t)v4 != (uint8_t)v8) {
            v4 = v8;
        } else {
            break;
        }
    }
    v9 = a1->f0xf0_32;
    a1->f0xf0_32 = v9 + 1;
    v10 = (uint64_t)a1 + 16 + (int64_t)v9 * 56;
    *(uint32_u *)v10 = v1;
    *(ptr_u *)(v10 + 8) = v2;
    *(uint8_t *)(v10 + 53) = 1;
    *(uint32_u *)(v10 + 16) = 1;
    *(uint32_u *)(v10 + 20) = a4->f0x0_32;
    ((void (*)(FD_ANYARGS))sub_144fdf4b0)(a2->f0x9c_32, a3, __noarg, v2->f0x50_32,   &v11);
    *(uint32_u *)(v10 + 24) = v11;
    *(uint8_t *)(v10 + 54) = a4->f0xc_8;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_48);
    v12 = local_48;
    *(uint64_u *)(v10 + 28) = v12;
    *(uint32_u *)(v10 + 36) = (uint32_t)(v12 >> 64);
    *(uint32_u *)(v10 + 40) = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)(v10 + 44) = 0;
    *(uint8_t *)(v10 + 52) = 0;
    v13 = v2->f0x0_32;
    v14 = v13 >> 5;
    v15 = (void *)a1 + (v14 << 2);
    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
    return 1;
}
