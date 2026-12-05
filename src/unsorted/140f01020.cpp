#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f01020.h"
#include "unsorted/140007980.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404b37b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_140f01020(struct s_140f01020_0 *a1, uint32_t a2, struct s_140f01180_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_140f01020_32 *v5;
    bool v12;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 14) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 190);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_140f01180(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2b0));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_140f01180(struct s_140f01180_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint64_t v7, v8, v9, v10, v11;
    uint32_t local_c;

    v1 = a1->f0x60_32;
    v2 = v1 == 0;
    a1->f0x60_32 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = a1->f0x60_32;
            v6 = v5 == 0;
            a1->f0x60_32 = v6 ? 1 : v5;
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    v7 = a1->f0xf0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    v8 = a1->f0x100_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x60_32 = 0;
    if (a1->f0x15a_16 != 0) {
        v9 = a1->f0x150_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v10 = a1->f0x100_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v11 = a1->f0xf0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_14650f7a0 *)((struct class_14650f7a0 *)a1))->ctor(); return;
}
