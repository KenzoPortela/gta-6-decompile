#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401612d0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015cff0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_1401612d0(struct s_1401612d0_0 *a1, uint32_t a2, struct s_140161450_0 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v6, v11, v12, v13;
    uint8_t v5;
    struct s_1401612d0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf407 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 31);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_140161450(a3);
    v7 = *(ptr_u *)&g_1499aaed8;
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, a3); return;
    }
    return;
}

void sub_140161450(struct s_140161450_0 *a1)
{
    struct s_140161450_32 *v1;
    uint64_t v2;

    v1 = (struct s_140161450_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v1->f0x4_32 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1);
        a1->f0x10_64 = 0;
    }
    return;
}
