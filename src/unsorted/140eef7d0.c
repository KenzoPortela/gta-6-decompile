#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140eef7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/141551060.h"
#include "unsorted/145118560.h"
#include "unsorted/1452a2ca0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"

void sub_140eef7d0(struct s_140eef7d0_0 *a1, struct s_140eef7d0_1 *a2, struct s_140eef7d0_2 *a3, void *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v11, v12, v13, v15;
    struct s_140eef7d0_33 *v3;
    void *v6, *v7, *v16;
    struct s_140eef7d0_34 *v8, *v9, *v17;
    struct s_140eef7d0_35 *v10;
    bool v14;
    struct s_140eef7d0_38 *v18;

    if (a2 == NULL) {
        sub_140eefad0(a1); return;
    }
    a1->f0x2d_64 = a2->f0xd_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 56, (void *)a2 + 24);
    a1->f0x50_64 = a2->f0x30_64;
    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL && a3 != NULL) {
                    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                    if ((((uint32_t)1 << (*(uint8_t *)(v7 + 48) & 0x1f)) & 0x1c) != 0) {
                        if (*(uint32_u *)a4 != 0) {
                            v8 = (struct s_140eef7d0_34 *)a1->f0x60_64;
                            if (v8 == NULL) {
                                v8 = (struct s_140eef7d0_34 *)sub_141551060();
                                if (v8 != NULL) {
                                    v8->f0x0_64 = 0xffffffffffffffff;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        v8->f0x8_32 = 0;
                                    }
                                    v8->f0xc_64 = 0x1ffff0001ffff;
                                    v8->f0x14_32 = 0x1ffff;
                                    v8->f0x18_8 = v8->f0x18_8 & 0xfc;
                                }
                                a1->f0x60_64 = (uint64_t)v8;
                            }
                            sub_1452a2ca0(v8, a4);
                        }
                        v9 = (struct s_140eef7d0_34 *)a1->f0x60_64;
                        if (v9 != NULL) {
                            sub_14048b180(v9, v7, a3->f0x9c_32, 10); return;
                        }
                        v10 = *(ptr_u *)&g_14a02df88;
                        v11 = v10->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v11 == 0x1fffe) break;
                            v12 = (uint64_t)(uint32_t)v11 << 2;
                            v13 = v10->f0x20_64;
                            v14 = v11 == v13;
                            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                            if (v11 == v13) {
                                v10->f0x10_32 = v10->f0x10_32 + 1;
                                v15 = v10->f0x28_64 + v12;
                                *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                                v16 = (void *)v10->f0x0_64;
                                if (v16 == NULL) break;
                                v9 = v16 + v10->f0x8_32 * (uint32_t)v11;
                                if (v10->f0x18_64 != 0) {
                                    sub_14004c030(v10, v9);
                                }
                                v9->f0x0_64 = 0xffffffffffffffff;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                    v9->f0x8_32 = 0;
                                }
                                v9->f0xc_64 = 0x1ffff0001ffff;
                                v9->f0x14_32 = 0x1ffff;
                                v9->f0x18_8 = v9->f0x18_8 & 0xfc;
                                a1->f0x60_64 = (uint64_t)v9;
                                sub_14048b180(v9, v7, a3->f0x9c_32, 10); return;
                            }
                            v11 = v14 ? v11 : v13;
                        }
                        __trap("bp");
                    }
                }
            }
        }
    }
    v17 = (struct s_140eef7d0_34 *)a1->f0x60_64;
    if (v17 != NULL) {
        sub_14048aae0(v17);
        v18 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v18, v17);
        if (v18->f0x18_64 != 0) {
            sub_140189080(v18, v17);
        }
    }
    a1->f0x60_64 = 0;
    return;
}

void sub_140eefad0(struct s_140eefad0_0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_140eefad0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    sub_145118560((void *)a1 + 32);
    a1->f0x34_8 = a1->f0x34_8 | 1;
    v1 = (struct s_14048ab40_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = *(ptr_u *)&g_14a02df88;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    return;
}
