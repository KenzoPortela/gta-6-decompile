#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe5da0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400738c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140153a40.h"
#include "unsorted/140153c00.h"
#include "unsorted/140c5ed00.h"

uint64_t sub_140fe5da0(void *a1, uint64_t a2, uint32_t a3, struct class_146528710 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v11;
    uint32_t v3, v14;
    uint8_t v4, v5, v16, v17;
    struct s_140fe5da0_32 *v6;
    bool v10;
    void *v12;
    struct s_140fe5da0_33 *v13;
    uint16_t v15;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 2) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe040 + 32) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
        v5 = *(uint8_t *)(g_14abbf3ea + v1);
        if (v5 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf38));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                a4 = ((struct class_146528710 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_146528710 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
L_b15:
    v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf38));
    v14 = a3 & 0x1ffff;
    v15 = ((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v14 + 2) << 1)) = v15;
    v16 = *(uint8_t *)(g_14abbf3f7 + v1);
    if (v16 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(*(uint32_u *)v2 * v14 + v16) << 1)) = v15;
    }
    v17 = *(uint8_t *)(g_14abbf3ea + v1);
    if (v17 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v14 * *(uint32_u *)v2 + v17) << 1)) = v15;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146528710 *class_146528710::ctor()
{
    ((struct class_14650f550 *)((struct class_14650f550 *)this))->ctor();
    this->vt = ((struct class_146528710_vtbl *)((void *)&g_146528710));
    this->f0x18_64 = 0;
    this->f0x20_8 = 255;
    this->f0x22_16 = 0xffff;
    this->f0x24_8 = 0;
    this->f0x28_8 = this->f0x28_8 & 0xc0;
    this->f0x2c_8 = this->f0x2c_8 & 0xfc;
    return this;
}
