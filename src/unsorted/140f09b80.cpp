#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f09b80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400bcde0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14031c540.h"
#include "unsorted/140487e50.h"
#include "unsorted/140488640.h"
#include "unsorted/1405d0b60.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140810c70.h"
#include "unsorted/140be70b0.h"
#include "unsorted/140dea310.h"
#include "unsorted/140dea6f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144ff66e0.h"
#include "unsorted/145722270.h"

void sub_140f09b80(struct s_140f09b80_0 *a1, uint64_t a2)
{
    struct s_140f09b80_32 *v1;
    uint32_t v2, v6, v8, v18, v20;
    uint64_t v3, v11, v12, v13, v15;
    struct s_140f09b80_33 *v4, *v9;
    struct s_140f09b80_0 *v5, *v7, *v19;
    struct s_140f09b80_34 *v10;
    bool v14;
    void *v16, *v17;

    v1 = (struct s_140f09b80_32 *)a1->f0x10_64;
    v2 = v1->f0x44_32;
    if (v2 == 0) {
        return;
    }
    if (a1->f0x20_32 >= v2) {
        v3 = (uint64_t)v2 * 104;
        v4 = (struct s_140f09b80_33 *)v1->f0x48_64;
    } else {
        v5 = (struct s_140f09b80_0 *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v6 = a1->f0x24_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a1->f0x28_64)), (uint64_t)v6 << 3);
        }
        v7 = (struct s_140f09b80_0 *)a1->f0x28_64;
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x28_64 = (uint64_t)v5;
        a1->f0x20_32 = v2;
        v8 = v1->f0x44_32;
        if (v8 == 0) {
            sub_140f09fd0(a1); return;
        }
        v3 = (uint64_t)v8 * 104;
        v4 = (struct s_140f09b80_33 *)v1->f0x48_64;
        a2 = __clobbered_rdx;
    }
    v9 = v4;
    do {
        a2 = (a2 & 0xffffffffffffff00) | v9->f0x60_8;
        if ((uint8_t)sub_144ff66e0(v9->f0x24_8, a2) != 0) goto continue_b11;
        if (v9->f0x48_64 == 0) goto continue_b11;
        if (v9->f0x8_32 != *(uint32_u *)(a1->f0x18_64 + 112)) goto continue_b11;
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149276d08));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 != 0xfffffe) goto continue_140f09c44;
            __trap("bp");
        continue_140f09c44:
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = v10->f0x20_64;
            v14 = v11 == v13;
            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000) : v13;
            if (v11 != v13) {
                v11 = v14 ? v11 : v13;
            } else {
                break;
            }
        }
        v10->f0x10_32 = v10->f0x10_32 + 1;
        v15 = v10->f0x28_64 + v12;
        *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
        v16 = (void *)v10->f0x0_64;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
        if (v10->f0x18_64 != 0) {
            sub_14004c030(v10, v17);
        }
        sub_140f09d10(((struct s_140711700_32 *)(v17)), a1, ((struct s_14000b830_32 *)(v9)));
        v18 = a1->f0x24_32;
        v19 = (struct s_140f09b80_0 *)a1->f0x28_64;
        v20 = v18 + 1;
        a1->f0x24_32 = v20;
        *(ptr_u *)(((char *)((void *)v19)) + ((uint64_t)v18 << 3)) = v17;
        a2 = v20;
    continue_b11:
        v9 = ((struct s_140f09b80_33 *)(((char *)((void *)v9)) + 104));
    } while ((uint64_t)v9 != v3 + (uint64_t)v4);
    sub_140f09fd0(a1); return;
}

struct s_140f09d10_0 *sub_140f09d10(struct s_140f09d10_0 *a1, void *a2, struct s_140f09d10_2 *a3)
{
    v256_t v1, v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v2 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v2;
    a1->f0x68_64 = a3->f0x60_64;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 121) = 0;
    sub_140f09d70(((struct s_140f09d70_0 *)(a1)));
    sub_144ebb440(((struct s_144ebb440_0 *)(a1)));
    return a1;
}

void sub_140f09d70(struct s_140f09d70_0 *a1)
{
    struct s_140f09d70_32 *v1;
    uint32_t v2, v3, v5, v11;
    void *v4, *v7, *v9, *v12;
    uint64_t v6, v8, v10;

    v1 = (struct s_140f09d70_32 *)a1->f0x50_64;
    v2 = v1->f0x34_32;
    if (a1->f0x78_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x7c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x80_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x80_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x80_64 = (uint64_t)v4;
        a1->f0x78_32 = v2;
        v3 = v1->f0x34_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = (void *)v1->f0x38_64;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)(v7)) + v8);
        v10 = VCALL(v9, 5)(v9, a1);
        if (v10 == 0) {
            if ((uint8_t)VCALL(v9, 1)(v9, 0x95de60a9)   != 0) {
                a1->f0x88_8 = 1;
            }
        } else {
            v11 = a1->f0x7c_32;
            v12 = (void *)a1->f0x80_64;
            a1->f0x7c_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = v10;
        }
        v8 = v8 + 8;
    } while ((uint64_t)v3 << 3 != v8);
    return;
}

uint64_t class_14652d320::vf5(uint64_t a2)
{
    struct s_140f09e70_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa78));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14652bed0 *)((struct class_14652bed0 *)v8))->ctor(a2, this);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

uint64_t class_14652d3e0::vf5(uint64_t a2)
{
    struct s_140f09f20_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa68));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14652bd10 *)((struct class_14652bd10 *)v8))->ctor(a2, this);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}

void sub_140f09fd0(void *a1)
{
    uint32_t v1, v4, v9, v12, v14, v18, v20, v21;
    uint64_t v2, v3, v5, v7, v8, v15, v22;
    bool v6, v17;
    uint16_t v10, v16;
    void *v11, *v23;
    struct s_140f09fd0_32 *v13;
    struct s_140f09fd0_33 *v19;

    v1 = *(uint32_u *)&g_149271db4;
    v2 = *(uint64_u *)&g_149271da8;
    v3 = *(uint64_u *)&g_149271da0;
    while ((~v3 & 0xffff00000000) != 0) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_149271da0;
        v6 = v3 == v5;
        *(uint64_u *)&g_149271da0 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v7 = v6 ? v3 : v5;
        if (v3 != v5) goto continue_140f0a0e7;
        v8 = *(uint64_u *)&g_149271da8;
        v9 = *(uint32_u *)&g_149271db4;
        v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
        if (v10 == 0xffff) break;
        if (v8 != 0) {
            v11 = (void *)(v8 + v9 * v10);
            *(uint32_u *)v11 = 0x1ffff;
            if (a1 == NULL) {
                v12 = 0x1ffff;
            } else {
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14928d888));
                v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            }
            *(uint32_u *)v11 = v12;
        }
        v15 = *(uint16_u *)&g_149271db8;
        for (;;) {
            *(uint16_u *)(*(uint64_u *)&g_149271dc0 + ((uint64_t)v10 << 1)) = v15;
            v16 = *(uint16_u *)&g_149271db8;
            v17 = (uint16_t)v15 == v16;
            *(uint16_u *)&g_149271db8 = v17 ? v10 : v16;
            if ((uint16_t)v15 == v16) {
                *(uint8_t *)&g_149273f18 = 1;
                return;
            }
            v15 = v17 ? v15 : (v15 & 0xffffffffffff0000) | v16;
        }
    continue_140f0a0e7:
        v3 = v7;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149272280)));
    if (a1 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14928d888));
        v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v21 = *(uint32_u *)&g_1492722a4;
    if (v21 != *(uint32_u *)&g_1492722a0) {
        v22 = v21;
    } else {
        sub_145722270((v21 > 1 ? v21 >> 1 : 1) + v21);
        v22 = *(uint32_u *)&g_1492722a4;
    }
    v23 = *(ptr_u *)&g_1492722a8;
    *(uint32_u *)&g_1492722a4 = v22 + 1;
    *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 2)) = v18;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149272280)));
    *(uint8_t *)&g_149273f18 = 1;
    return;
}
