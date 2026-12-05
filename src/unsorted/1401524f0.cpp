#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401524f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f21090.h"
#include "unsorted/14501d710.h"

void sub_1401524f0(struct s_1401524f0_0 *a1, uint32_t a2, struct class_146535450 *a3)
{
    uint32_t v1, v4, v9, v10, v11;
    void *v2, *v3;
    uint64_t v5, v7, v12, v13, v14;
    uint8_t v6;
    struct s_1401524f0_32 *v8;
    bool v15;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = a2 & 0x1ffff;
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v4 + 10) << 1)) = 0xffff;
    v6 = *(uint8_t *)(g_14abbf416 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)(v4 * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v7 = sub_144f21090(a3, 78);
    if (a3 == NULL || (uint8_t)v7 != 0) {
        return;
    }
    sub_140152690(a3);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae10));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v8->f0x10_32 = v8->f0x10_32 - 1;
    v13 = v11 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
        v14 = v8->f0x20_64;
        v15 = v12 == v14;
        v8->f0x20_64 = v15 ? ((v12 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
        if (v12 != v14) {
            v12 = v15 ? v12 : v14;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, a3); return;
    }
    return;
}

void sub_140152690(struct class_146535450 *a1)
{
    ((struct class_146535450 *)(a1))->sub_14501d710(0);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 688)));
    ((struct class_146535450 *)(a1))->ctor(); return;
}
