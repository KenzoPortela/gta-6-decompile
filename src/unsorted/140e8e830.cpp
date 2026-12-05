#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e8e830.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140e8e790.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/140e9ba20.h"
#include "unsorted/140e9c2f0.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/141665590.h"
#include "unsorted/144a5ca70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145309ff0.h"
#include "unsorted/14545bd70.h"
#include "unsorted/14571d820.h"
#include "unsorted/14571d8e0.h"

int32_t class_1466ccae0::vf3(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 6), 0)) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        if (a3 != 1) {
            return 0;
        }
        sub_140e95bd0(this);
        return 0;
    case 1:
        if (a3 != 1) {
            return 0;
        }
        sub_140e8e970(this);
        return 0;
    case 2:
        if (a3 == 1) {
            sub_140e8e8f0(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_140e8e8e0(this);
        return 0;
    case 3:
        if (a3 == 1) {
            sub_14571d8e0(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_14571d820(this);
        return 0;
    case 4:
        if (a3 != 1) {
            return 0;
        }
        sub_140e9c2f0(this);
        return 0;
    case 5:
        if (a3 != 1) {
            return 0;
        }
        sub_140e9ba20(this);
        return 0;
    case 6:
        if (a3 != 1) {
            return 0;
        }
        sub_140e8eba0(this);
        break;
    default:
        __unreachable();
    }
    return 1;
}

void sub_140e8e8e0(struct class_1466ccae0 *a1)
{
    sub_140e988c0(a1); return;
}

void sub_140e8e8f0(struct class_1466ccae0 *a1)
{
    void *v1, *v4;
    uint128_t v2;
    int32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0xbb_8 == 1), 0)) {
        v1 = ((char *)((void *)a1)) + 64;
        v2 = a1->f0x54_32;
        local_28 = *(uint128_t *)v1;
        sub_144a5cb30(&local_28, v2);
        v3 = a1->f0x54_32;
        v4 = *(ptr_u *)&g_14a9e88c0;
        local_18 = *(uint128_t *)v1;
        if ((uint8_t)sub_14545bd70(v4, ((struct s_140008a30_3 *)(&local_18)), v3) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140e8e9e0(a1) != 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    return;
}

void sub_140e8e970(struct class_1466ccae0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x108_32;
    v2 = v1;
    for (;;) {
        if ((uint32_t)(v1 > 3 ? v1 : 3) == v2) break;
        v3 = v2 + 1;
        if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 >> 5) << 2) + 80) >> (v3 & 0x1f)) & 1) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3 < 4 ? v2 + 3 : 6);
            a1->f0x108_32 = v3;
            return;
        }
        v2 = v3;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 6); return;
}

int32_t sub_140e8e9e0(struct class_1466ccae0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v6, v8, v10, v13;
    int32_t v2;
    uint64_t v3, v4, v12, v14, v15;
    void *v7, *v9, *v11;
    uint64_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x110_8 != 0) {
        return v1;
    }
    v2 = a1->f0x10c_32;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return v1;
    }
    v3 = (int64_t)v2 * 320;
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)(g_14a030bb0 + v3), *(uint8_t *)(g_14a030bb4 + v3)) != 0) {
        v4 = v3 + (uint64_t)g_14a030cc4;
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = a1->f0x12c_32;
            v7 = *(ptr_u *)(g_14a030cc8 + v3);
            v8 = v6 + v5;
            if (v8 > a1->f0x128_32) {
                v9 = (void *)sub_144d9c140(16, ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6));
                v10 = a1->f0x12c_32;
                if (v10 != 0) {
                    v11 = (void *)a1->f0x130_64;
                    local_48 = (uint64_t)v9;
                    memcpy(v9, v11, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6));
                }
                v12 = a1->f0x130_64;
                if (v12 != 0) {
                    local_48 = (uint64_t)v9;
                    sub_144d9c130(v12);
                }
                a1->f0x130_64 = (uint64_t)v9;
                a1->f0x128_32 = v8;
                v13 = a1->f0x12c_32;
            } else {
                v13 = v6;
                v9 = (void *)a1->f0x130_64;
            }
            memcpy(((char *)(v9)) + (uint64_t)v13 * 80, v7, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6));
            a1->f0x12c_32 = a1->f0x12c_32 + v5;
        }
        sub_140e974d0(a1);
        a1->f0x110_8 = 1;
        a1->f0x10c_32 = 0xffffffff;
        *(uint32_u *)(g_14a030b94 + v3) = 0;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)&g_14a030ba8)) + v3)));
        sub_141665670(((struct s_1412bd5e0_0 *)(((char *)((void *)&g_14a030bf0)) + v3)));
        *(uint32_u *)v4 = 0;
        v14 = v3 + (uint64_t)g_14a030cc8;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(g_14a030cc0 + v3) = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140e8eba0(struct class_1466ccae0 *a1)
{
    uint64_t v1, v5, v6, v8, v9;
    uint32_t v2, v3, v4;
    void *v7;

    a1->f0x11c_32 = 0;
    v1 = a1->f0x120_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x120_64 = 0;
    a1->f0x118_32 = 0;
    sub_140e8eca0(a1);
    sub_140e97130(a1);
    v2 = a1->f0x58_32;
    v3 = a1->f0x12c_32;
    if (v3 > v2) {
        a1->f0x12c_32 = v2;
        v4 = v2;
    } else {
        v4 = v3;
    }
    if (a1->f0x128_32 > v4) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = a1->f0x130_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x130_64 = 0;
        } else {
            v6 = v4;
            v7 = (void *)sub_144d9c140(16, (v6 << 4) + (v6 << 6));
            v8 = a1->f0x12c_32;
            memcpy(v7, ((void *)(a1->f0x130_64)), (v8 << 4) + (v8 << 6));
            v9 = a1->f0x130_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x130_64 = (uint64_t)v7;
        }
        a1->f0x128_32 = v4;
    }
    a1->f0x100_32 = 2;
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140e8eca0(struct class_1466ccae0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5, v6, v7;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            v5 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)(((char *)((void *)a1)) + 64));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            *(uint32_u *)(((char *)(v4)) + 36) = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v3 = v3 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    }
    return;
}
