#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141012f20.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140196350.h"
#include "unsorted/140661a20.h"
#include "unsorted/141013030.h"
#include "unsorted/141013050.h"

void sub_141012f20(void)
{
    uint16_t v1;
    void *v2, *v3;
    struct s_141013050_0 *v4;
    struct s_141012f20_32 *v5;
    uint32_t v6, v7, v8;
    uint64_t v9, v10, v11;
    bool v12;

    v1 = *(uint16_u *)&g_14ab76ac8;
    if (v1 == 0) {
        *(uint16_u *)&g_14ab76ac8 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab76ac0;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        sub_141013050(v4);
        sub_141013030(v4);
        v5 = *(ptr_u *)&g_1492d7d90;
        v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
        v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
        v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
        v9 = v5->f0x20_64;
        v5->f0x10_32 = v5->f0x10_32 - 1;
        v10 = v8 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0xffffff) | (v8 & 0x7f000000);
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
            sub_140189080(v5, v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    *(uint16_u *)&g_14ab76ac8 = 0;
    return;
}
