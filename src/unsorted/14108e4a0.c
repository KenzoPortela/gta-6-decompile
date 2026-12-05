#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14108e4a0.h"
#include "unsorted/140007980.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406e1280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_14108e4a0(struct s_14108e4a0_0 *a1, uint32_t a2, struct s_14108e4a0_2 *a3)
{
    uint32_t v1, v8, v16, v17, v18;
    void *v2, *v3, *v10, *v11, *v13;
    uint64_t v4, v5, v6, v7, v9, v12, v14, v19, v20, v21;
    struct s_14108e4a0_32 *v15;
    bool v22;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 38) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 214);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    a3->f0x174_32 = 0;
    v5 = a3->f0x178_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x170_32 = 0;
    a3->f0x178_64 = 0;
    a3->f0x164_32 = 0;
    v6 = a3->f0x168_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a3->f0x160_32 = 0;
    a3->f0x168_64 = 0;
    a3->f0x154_32 = 0;
    v7 = a3->f0x158_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a3->f0x150_32 = 0;
    a3->f0x158_64 = 0;
    v8 = a3->f0x54_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = (void *)a3 + v9;
            *(uint32_u *)(v10 + 116) = 0;
            v11 = v10 + 120;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 112) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v10 + 100) = 0;
            v13 = v10 + 104;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v10 + 96) = 0;
            *(uint64_u *)v13 = 0;
            v9 = v9 + 40;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 5) != v9);
    }
    a3->f0x50_64 = 6;
    v15 = *(ptr_u *)&g_1499ab328;
    v16 = ((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32;
    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
    v19 = v15->f0x20_64;
    v15->f0x10_32 = v15->f0x10_32 - 1;
    v20 = v18 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
        v21 = v15->f0x20_64;
        v22 = v19 == v21;
        v15->f0x20_64 = v22 ? ((v19 & 0xffffffff00000000) | v20) + 0x100000000 : v21;
        if (v19 != v21) {
            v19 = v22 ? v19 : v21;
        } else {
            break;
        }
    }
    if (v15->f0x18_64 != 0) {
        sub_140189080(v15, a3); return;
    }
    return;
}
