#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2ea30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140151a80.h"
#include "unsorted/140188d30.h"
#include "unsorted/14094d2e0.h"
#include "unsorted/140e6d470.h"
#include "unsorted/143cb2460.h"
#include "unsorted/143f30840.h"

void sub_140d2ea30(struct s_140d2ea30_0 *a1, uint8_t a2, struct s_143cb27f0_0 *a3)
{
    struct s_140d2ea30_32 *v1;
    uint32_t v2, v4, v5, v10, v11, v12;
    uint64_t v3, v6, v7, v13, v14, v15;
    bool v8, v16;
    struct s_140d2ea30_33 *v9;

    if (a2 == 0) {
        sub_143f30840(*(uint64_u *)&g_1499aad30, a1);
    }
    sub_14094d2e0(a1->f0x9c_32);
    sub_140e6d470(a1);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0x1ffff) | (v5 & 0x7fe0000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) + 0x100000000) | v6 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    if (a3 == NULL) {
        return;
    }
    sub_143cb27f0(a3);
    v9 = *(ptr_u *)&g_1499aaff8;
    v10 = ((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v9->f0x10_32 = v9->f0x10_32 - 1;
    v14 = v12 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v13 & 0x1ffff) | (v12 & 0xfffe0000);
        v15 = v9->f0x20_64;
        v16 = v13 == v15;
        v9->f0x20_64 = v16 ? ((v13 & 0xffffffff00000000) + 0x100000000) | v14 : v15;
        if (v13 != v15) {
            v13 = v16 ? v13 : v15;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, a3); return;
    }
    return;
}
