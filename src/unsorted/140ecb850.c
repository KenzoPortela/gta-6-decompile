#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ecb850.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140510d40.h"
#include "unsorted/140531240.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1418b63b0.h"
#include "unsorted/14255c8d0.h"
#include "unsorted/142dc5ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_140ecb850(struct s_140ecb850_0 *a1, uint32_t a2, struct s_140ecb850_2 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_140ecb850_32 *v5;
    bool v12;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 25) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 124);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    while (a3->f0x198_64 != 0) {
        sub_1418b6940((void *)a3 + 392, a3->f0x188_64);
    }
    sub_140ecba40((void *)a3 + 88);
    while (a3->f0x48_64 != 0) {
        sub_142dc5ec0((void *)a3 + 56, a3->f0x38_64);
    }
    while (a3->f0x28_64 != 0) {
        sub_14255c8d0((void *)a3 + 24, a3->f0x18_64);
    }
    v5 = *(ptr_u *)&g_1499ab0f8;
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

void sub_140ecba40(struct s_140ecba40_0 *a1)
{
    uint64_t v1;
    struct s_14255c8d0_0 *v2;

    a1->f0x124_32 = 0;
    v1 = a1->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v2 = (struct s_14255c8d0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_14255c8d0(v2, (void *)a1 + 8); return;
    }
    return;
}
