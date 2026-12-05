#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e9e120.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400f85a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140b09710.h"

uint64_t sub_140e9e120(void *a1, uint64_t a2, uint32_t a3, struct class_1465358c0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v10;
    uint32_t v3;
    int8_t v4, v12;
    struct s_140e9e120_32 *v5;
    bool v9;
    void *v11;
    struct s_140e9e120_33 *v13;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf41f + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab038));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                a4 = ((struct class_1465358c0 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465358c0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
L_b11:
    v12 = *(uint8_t *)(g_14abbf41f + v1);
    if (v12 != 255) {
        v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab038));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v12) << 1)) = ((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465358c0 *class_1465358c0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465358c0_vtbl *)((void *)&g_1465358c0));
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    this->f0x58_64 = 0;
    return this;
}
