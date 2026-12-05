#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b82f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140153a40.h"
#include "unsorted/140188d30.h"
#include "unsorted/140ae28c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450cb0e0.h"

void sub_140b82f50(struct s_140b82f50_0 *a1, uint32_t a2, struct s_140b82f50_2 *a3)
{
    uint32_t v1, v4, v12, v13, v14;
    void *v2, *v3;
    uint64_t v5, v8, v10, v15, v16, v17;
    uint8_t v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_140b82f50_32 *v11;
    bool v18;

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
    v4 = a2 & 0x1ffff;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v4 + 9) << 1)) = 0xffff;
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3f7 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)(*(uint32_u *)(g_14abbf3c4 + v5) * v4 + v6) << 1)) = 0xffff;
    }
    v7 = *(uint8_t *)(g_14abbf3ea + v5);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)(v4 * *(uint32_u *)(g_14abbf3c4 + v5) + v7) << 1)) = 0xffff;
    }
    v8 = sub_144f21090(a3, 185);
    if (a3 == NULL || (uint8_t)v8 != 0) {
        return;
    }
    v9 = (struct s_1450cb0e0_0 *)a3->f0x138_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a3 + 312);
    }
    a3->f0x138_64 = 0;
    a3->f0x12c_32 = 0;
    v10 = a3->f0x130_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a3->f0x128_32 = 0;
    a3->f0x130_64 = 0;
    v11 = *(ptr_u *)&g_1499ab298;
    v12 = ((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v11->f0x10_32 = v11->f0x10_32 - 1;
    v16 = v14 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
        v17 = v11->f0x20_64;
        v18 = v15 == v17;
        v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) | v16) + 0x100000000 : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, a3); return;
    }
    return;
}
