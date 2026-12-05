#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e2a50.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c3f380.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/1411e2b60.h"

void sub_1411e2a50(struct s_1411e2a50_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    struct s_1411e2b60_0 *v2;
    uint64_t v3, v6, v9, v10;
    struct s_1411e2a50_32 *v4;
    bool v11;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_1411e2b50(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x0_64 = 9;
    v4 = *(ptr_u *)&g_148fdca40;
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, a1); return;
    }
    return;
}
