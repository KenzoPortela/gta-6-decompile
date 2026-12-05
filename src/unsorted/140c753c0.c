#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c753c0.h"
#include "unsorted/14005c390.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140591410.h"
#include "unsorted/142a481b0.h"
#include "unsorted/142a528e0.h"
#include "unsorted/142a58930.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f4b620.h"
#include "unsorted/14530d380.h"
#include "unsorted/145b5a620.h"

void sub_140c753c0(struct s_140c753c0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_140c753c0_32 *v5;
    int64_t v6;

    v1 = (void *)a1 + 600;
    sub_140c75480(v1);
    v2 = a1->f0x24c_32;
    if (v2 == 0) {
        a1->f0x24c_32 = 0;
        sub_144e9b630(v1); return;
    }
    v3 = (void *)a1 + 352;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(a1->f0x250_64 + (v4 << 3));
        if (v5 != NULL) {
            sub_140c75480(v3);
            if ((int32_t)a1->f0x158_32 >= 1) {
                v6 = 0;
                do {
                    sub_140c754d0(*(uint64_u *)((void *)a1 + (v6 << 3) + 328), v5);
                    v6 = v6 + 1;
                } while (v6 < (int32_t)a1->f0x158_32);
            }
            VCALL(v5, 4)(v5, 1);
            sub_144e9b630(v3);
        }
        v4 = v4 + 1;
        if (v4 == v2) break;
    }
    a1->f0x24c_32 = 0;
    sub_144e9b630(v1); return;
}

uint64_t sub_140c75480(struct s_140c75480_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    bool v4;

    v1 = a1->f0x14_32;
    v2 = v1;
    while (v2 != 0) {
        v3 = a1->f0x8_32;
        v4 = v3 == 0;
        a1->f0x8_32 = v4 ? 1 : v3;
        if (-v3 == 0) {
            return v4 ? 0 : (uint64_t)v3;
        }
        sub_144f4b620();
        v2 = v2 - 1;
    }
    v5 = a1->f0x8_32;
    a1->f0x8_32 = v5 + 1;
    if (v5 != 0) {
        return sub_14005c390(a1);
    }
    return v5;
}

void sub_140c754d0(void *a1, struct s_140c754e0_1 *a2)
{
    sub_140c754e0(a1 + 0x1a4e0, a2); return;
}

void sub_140c754e0(struct s_140c754e0_0 *a1, struct s_140c754e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v23, v30;
    void *v6, *v10, *v18, *v24, *v25, *v26, *v27, *v29;
    uint128_t v7, v11;
    uint64_t v16, v17, v19, v20;
    int32_t v21;
    uint16_t v22, v28;
    uint32_t local_4c;
    uint8_t local_48[16];

    VCALL(a2, 1)(a2, &local_4c);
    v1 = a1->f0x950_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x958_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 1424;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 88) == v2) {
                    v15 = (v9 << 4) | v14;
                    v16 = v14 & 0xf;
                    v17 = v16 * 88;
                    v18 = v6 + (uint64_t)(v15 >> 4) * 1424;
                    v19 = v17 + (uint64_t)v18;
                    v20 = v15 != -1 ? v19 + 16 : 0;
                    if (v15 == -1) {
                        return;
                    }
                    v21 = local_4c;
                    if (v21 <= 1319065595) {
                        if (v21 == -1568192592) {
                            *(uint16_u *)(v19 + 92) = 5;
                            return;
                        }
                        if (v21 != 1284425796) {
                            return;
                        }
                        sub_142a5ca60(a1, v2, a2->f0x10_16);
                        return;
                    }
                    if (v21 != 1971151463) {
                        if (v21 != 1319065596) {
                            return;
                        }
                        v22 = a2->f0x14_16;
                        v23 = a2->f0x10_32;
                        v24 = (void *)(v20 + 8);
                        v25 = (void *)(v20 + 16);
                        if ((uint8_t)sub_145b5a620(*(uint32_u *)v24, *(uint64_u *)v25, v22, v23) == 0) {
                            return;
                        }
                        v26 = (void *)(a1->f0x758_64 + 0x198f0);
                        VCALL(v26, 1)(v26);
                        sub_142a481b0(*(uint32_u *)v24, *(uint64_u *)v25, v22, v23);
                        if (a2->f0x16_8 == 1) {
                            if ((int32_t)sub_142a528e0(*(uint32_u *)v24, *(uint64_u *)v25, v22) <= 0) {
                                sub_142a5ca60(a1, v2, v22);
                            }
                        }
                        v27 = *(ptr_u *)v26;
                    } else {
                        v28 = a2->f0x10_16;
                        v26 = (void *)(a1->f0x758_64 + 0x198f0);
                        VCALL(v26, 1)(v26, v18, v17, v16);
                        sub_14052fbe0(*(uint32_u *)(v20 + 8), *(uint64_u *)(v20 + 16), local_48, v28);
                        if ((uint8_t)sub_14530d6f0(local_48) != 0) {
                            sub_1405915e0(*(uint64_u *)&local_48[8], (__clobbered_rdx & 0xffffffffffffff00) | 1);
                            if (a2->f0x13_8 == 1) {
                                v29 = (void *)(v19 + 94);
                                *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
                            }
                        }
                        class_1461ac380__dtor((struct class_1461ac380 *)local_48);
                        v27 = *(ptr_u *)v26;
                    }
                    ((fn_t)*(uint64_u *)(v27 + 16))(v26);
                    return;
                }
                v30 = (v13 - 1) & v13;
                if (v30 == 0) break;
                v13 = v30;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
