#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141225c80.h"
#include "unsorted/140007980.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140ae2be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_141225c80(struct s_141225c80_0 *a1, uint32_t a2, struct s_141225c80_2 *a3)
{
    uint32_t v1, v7, v8, v9;
    void *v2, *v3, *v5;
    uint64_t v4, v10, v11, v12;
    struct s_141225c80_32 *v6;
    bool v13;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 15) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 191);
    if (a3 == NULL) {
        return;
    }
    if ((uint8_t)v4 != 0) {
        return;
    }
    v5 = (void *)a3->f0x30_64;
    a3->f0x24_32 = 0;
    if (((v5 == NULL) | ((uint64_t)a3 + 64 == (uint64_t)v5)) == 0) {
        sub_144d9c130(v5);
    }
    a3->f0x20_32 = 6;
    a3->f0x30_64 = 0;
    v6 = *(ptr_u *)&g_1499aada8;
    v7 = ((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32;
    v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
    v10 = v6->f0x20_64;
    v6->f0x10_32 = v6->f0x10_32 - 1;
    v11 = v9 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v9 & 0xfffe0000);
        v12 = v6->f0x20_64;
        v13 = v10 == v12;
        v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
        if (v10 != v12) {
            v10 = v13 ? v10 : v12;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, a3); return;
    }
    return;
}
