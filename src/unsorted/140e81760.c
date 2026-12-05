#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e81760.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140188d30.h"
#include "unsorted/140321c30.h"
#include "unsorted/140518660.h"
#include "unsorted/14080cbd0.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/140d8bf10.h"
#include "unsorted/140e81ae0.h"
#include "unsorted/140e81b00.h"
#include "unsorted/140e81c00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/145212d60.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1457d1ec0.h"

int8_t sub_140e81760(struct s_140e81760_0 *a1)
{
    uint8_t v1, v2, v3;
    struct s_140e81760_32 *v4;
    uint32_t v5, v7, v8, v9, v13, v15;
    struct s_140e81760_34 *v6;
    uint64_t v10, v11, v12;
    struct s_140e81760_33 *v14;

    v1 = a1->f0x2ac_8;
    v2 = v1;
    if ((v1 & 2) != 0) {
        v3 = v2 | 2;
        a1->f0x2ac_8 = v3;
        return v3;
    }
    v4 = (struct s_140e81760_32 *)a1->f0x1c8_64;
    if (v4 == NULL) {
        v3 = v2 | 2;
        a1->f0x2ac_8 = v3;
        return v3;
    }
    a1->f0x240_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v4->f0xa84_32 << 5));
    a1->f0x244_32 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0x2a8_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_149099ad0;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) <= 0x1ffff && (v9 = v6->f0x30_32, (v8 & v9) == v9)) {
            v10 = v6->f0x0_64;
            if (v10 != 0) {
                v11 = v10 + v7 * v6->f0x8_32;
                sub_1455060a0(v6, v11);
                if (v6->f0x18_64 != 0) {
                    sub_140189080(v6, v11);
                }
            }
        }
    }
    v12 = sub_140e81880(a1);
    if (v12 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_149099ad0;
        v15 = (uint32_t)((v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v12 = v15;
    }
    a1->f0x2a8_32 = v13;
    v2 = a1->f0x2ac_8;
    v3 = v2 | 2;
    a1->f0x2ac_8 = v3;
    return v3;
}

uint64_t sub_140e81880(struct s_140e81880_0 *a1)
{
    struct s_140e81880_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9, *v10, *v11;
    struct s_140e81880_33 *v12;
    struct s_140e81b00_0 *v13;
    struct s_140e81880_34 *v14;
    struct s_140e81880_35 *v15;
    struct s_140e81880_36 *v16;
    struct s_140e81880_37 *v17;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_149099ad0;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                v9 = v8 + 112;
                *(v256_u *)v9 = v256(0, 0, 0, 0);
                v10 = v8 + 64;
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                *(v256_u *)(v8 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v8 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(uint32_u *)(v8 + 80) = 0x1ffff;
                v11 = v8 + 84;
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                *(v256_u *)(v8 + 98) = v256(0, 0, 0, 0);
                v12 = (struct s_140e81880_33 *)sub_145213ab0(a1->f0x1a8_64);
                if (v8 == NULL || v12 == NULL) {
                    return (uint64_t)v8;
                }
                v13 = *(ptr_u *)&g_14ab56e38;
                if (v13 != NULL) {
                    v14 = *(ptr_u *)&g_14ab760c8;
                    if (v14 != NULL) {
                        *(uint32_u *)(v8 + 116) = (uint32_t)sub_140d8bf10(v14->f0x20_64, v14->f0x9c_32);
                    }
                    local_38 = *(uint128_t *)((void *)v13 + 112);
                    sub_144dc3790(&local_38, local_58);
                    *(uint128_t *)v10 = *(uint128_t *)local_58;
                    if ((void *)v12 == v13) {
                        *(uint32_u *)(v8 + 108) = (uint32_t)sub_140e81b00(v13);
                        *(uint8_t *)(v8 + 129) = 1;
                    }
                }
                if ((void *)v12 != v13) {
                    v15 = (struct s_140e81880_35 *)sub_144dd7510(v12->f0x9c_32);
                    if (v15 != NULL) {
                        *(uint32_u *)v9 = (uint32_t)sub_140d8bf10(v15->f0x20_64, v15->f0x9c_32);
                    }
                    local_48 = *(uint128_t *)((void *)v12 + 112);
                    sub_144dc3790(&local_48, local_58);
                    *(uint128_t *)(v8 + 48) = *(uint128_t *)local_58;
                    *(uint32_u *)(v8 + 104) = (uint32_t)sub_140e81b00(v12);
                }
                if ((a1->f0x2ad_8 & 8) == 0) {
                    return (uint64_t)v8;
                }
                v16 = (struct s_140e81880_36 *)sub_144f013e0(v12->f0x9c_32);
                if (v16 == NULL) {
                    return (uint64_t)v8;
                }
                *(uint32_u *)(v8 + 88) = v16->f0x348_32;
                v17 = (struct s_140e81880_37 *)sub_144f01450(v16);
                if (v17 == NULL) {
                    return (uint64_t)v8;
                }
                sub_140e81ae0(v17->f0xfa4_32, v17->f0xfa8_64, local_58);
                *(uint32_u *)(v8 + 92) = *(uint32_u *)local_58;
                sub_140e81c00(*(uint64_u *)(v17->f0xfb8_64 + 56), local_58);
                *(uint32_u *)v11 = *(uint32_u *)local_58;
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    sub_1457d1ec0(&g_1468beca8, 1, 6830, 0xf3fc3ac2);
    return 0;
}
