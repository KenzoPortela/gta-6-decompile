#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037dc10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/142acbaa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"

int32_t sub_14037dc10(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t r14;
    uint64_t v1, v3, v11, v12, v14, v18, v19;
    struct s_14037dc10_32 *v2;
    struct s_14037dc10_33 *v4;
    uint32_t v5, v6, v7, v13, v16, v17;
    struct s_14037dc10_34 *v8;
    uint16_t v9;
    void *v10;
    struct s_14037dc10_35 *v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144fc04a0(a2);
    if (v1 != 0) {
        sub_140004b40(&g_1492c73e8);
        v2 = (struct s_14037dc10_32 *)sub_144e28f80(v1);
        local_58 = *(uint128_t *)a4;
        if (a3 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = a3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (a3 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        if ((uint8_t)sub_142acbc50(v2->f0x0_32, v2->f0x8_64, a1, v3, &local_58) != 0) {
            v7 = (r14 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v8 = (struct s_14037dc10_34 *)sub_140c5f790(a1);
        if (v8 == NULL) {
            v7 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v9 = v8->f0x48_16;
        if (v9 == 0) {
            v7 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v10 = (void *)v8->f0x40_64;
        if (a3 == 0x1ffff) {
            v11 = 0;
            for (;;) {
                local_68 = *(uint128_t *)a4;
                v12 = sub_142acbc50(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v10 + v11), 0, &local_68);
                v7 = v12;
                if ((uint8_t)v12 != 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    return v7;
                }
                if (((uint64_t)v9 << 2) - 4 != v11) {
                    v11 = v11 + 4;
                } else {
                    break;
                }
            }
            sub_144d9dab0(&g_1492c73e8);
            return v7;
        }
        v13 = a3 & 0x1ffff;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)&g_14abb6918;
            local_68 = *(uint128_t *)a4;
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v13 << 2));
            if ((((v17 & 0x7fe0000) ^ (a3 & 0xfffe0000)) | ((v16 & v17) ^ v16)) != 0) {
                v18 = 0;
            } else {
                v18 = v15->f0x8_32 * v13 + v15->f0x0_64;
            }
            v19 = sub_142acbc50(v2->f0x0_32, v2->f0x8_64, *(uint32_u *)(v10 + v14), v18, &local_68);
            v7 = v19;
            if ((uint8_t)v19 != 0) {
                sub_144d9dab0(&g_1492c73e8);
                return v7;
            }
            if (((uint64_t)v9 << 2) - 4 != v14) {
                v14 = v14 + 4;
            } else {
                break;
            }
        }
        sub_144d9dab0(&g_1492c73e8);
        return v7;
    }
    return 0;
}
