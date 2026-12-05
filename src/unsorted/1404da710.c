#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404da710.h"
#include "unsorted/140032520.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/14111fb20.h"
#include "unsorted/142ad6270.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fcb220.h"
#include "unsorted/145258940.h"
#include "unsorted/1452d2e40.h"
#include "unsorted/1452d2e60.h"
#include "unsorted/1454bfc10.h"

void sub_1404da710(struct s_1404da810_0 *a1)
{
    sub_1404da720(a1); return;
}

void sub_1404da720(struct s_1404da810_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v14;
    uint64_t v2;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1404da860_0 *v13;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        sub_1404daac0(a1, 0); return;
    }
    v2 = local_30;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_1404da7ee;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_1404daac0(a1, 0); return;
                }
                v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    sub_1404daac0(a1, 0); return;
                }
                sub_1404da810(a1, v13);
                sub_1404daac0(a1, 0); return;
            continue_1404da7ee:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_1404daac0(a1, 0); return;
}

void sub_1404da810(struct s_1404da810_0 *a1, struct s_1404da860_0 *a2)
{
    uint128_t local_38;
    uint64_t local_20;

    if ((uint8_t)sub_1404da860(a2) != 0) {
        local_38 = *(uint128_t *)a2;
        sub_1404dacd0(&local_20, &local_38);
        *(uint32_u *)(local_20 + 12) = a1->f0x40_32;
    }
    return;
}

int32_t sub_1404da860(struct s_1404da860_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_145258940(&local_48, &local_60);
    if ((uint8_t)sub_1404daa30(local_60) != 0) {
        return 0;
    }
    local_38 = *(uint128_u *)a1;
    if ((uint8_t)sub_1452d2e60(&local_38) != 0) {
        return 0;
    }
    v1 = a1->f0x20_8;
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!((uint8_t)sub_1404da920(v1, v2) != 0), 0)) {
        v3 = ((uint64_t)&local_60 & 0xffffffffffffff00) | 1;
        if ((v2 & 1) == 0) {
            return v3;
        }
        local_58 = *(uint128_t *)a1;
        sub_145258940(&local_58, &local_68);
        if ((uint8_t)sub_1454bfc10(local_68) != 0) {
            return v3;
        }
    } else {
        v3 = (uint64_t)&local_60;
    }
    if ((uint8_t)sub_1452d2e40(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404da930(v1) != 0), 0)) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_1404da920(uint8_t a1, uint8_t a2)
{
    return (a1 == 1) & ((a2 & 4) == 0);
}

int8_t sub_1404da930(uint8_t a1)
{
    uint32_t v1;

    v1 = a1;
    return (*(uint32_u *)(g_147bd6178 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1;
}

uint64_t sub_1404da950(void *a1, struct s_144fcb220_0 *a2)
{
    uint64_t v1, v14;
    int32_t v2, v3, v6, v7, v10, v11, v12, v13, v15;
    void *v4, *v8;
    uint128_t v5, v9;
    uint8_t local_58[64];

    sub_144fcb220(a2, local_58, 64, 0);
    v1 = sub_144fc21d0(local_58, 0);
    v2 = *(uint32_u *)&g_147ed5820;
    if (v2 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return v1;
    }
    v4 = *(ptr_u *)&g_147ed5828;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = (uint32_t)v1 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != (uint32_t)v1) goto continue_1404da9e6;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v3 = 0;
                    *(uint32_u *)a1 = v3;
                    return v1;
                }
                v14 = v12 & 0xf;
                v3 = *(uint32_u *)(v4 + (uint64_t)(v13 >> 4) * 400 + v14 * 24 + 36);
                v1 = v14 * 3;
                *(uint32_u *)a1 = v3;
                return v1;
            continue_1404da9e6:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a1 = v3;
    return v1;
}

int8_t sub_1404daa30(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922d10;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == a1) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_1404daac0(struct s_1404daac0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v13, v15, v18;
    uint64_t v2, v12;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1404daac0_32 *v14;
    uint8_t v16, v17;
    uint8_t local_38[8];
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_28, local_38);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)local_38;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = v11 << 4;
                if (*(uint64_u *)(v7 + 16 + v12) != v2) goto continue_1404dab4f;
                v13 = (v6 << 4) | v11;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(v3 + (uint64_t)(v13 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return;
                }
                v15 = v14->f0xd0_32;
                if (v15 == 0) {
                    return;
                }
                *(uint32_u *)local_38 = 0xd7455258;
                v16 = a1->f0x55_8;
                if (((v16 ^ 1) | a2) == 0) {
                    local_2c = v15;
                    sub_141120480(local_38, &local_2c, 1, 0);
                    v17 = 0;
                } else {
                    if (((a2 ^ 1) | v16) != 0) {
                        return;
                    }
                    local_2c = v15;
                    sub_142ad6270(local_38, &local_2c, (void *)v14 + 212, 10, 1, 0, 0, 0, 0xffffffff, 0xffffffff);
                    v17 = 1;
                }
                a1->f0x55_8 = v17;
                return;
            continue_1404dab4f:
                v18 = (v10 - 1) & v10;
                v10 = v18;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
