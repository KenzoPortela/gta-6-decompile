#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f221c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140698100.h"
#include "unsorted/140b870b0.h"
#include "unsorted/140ca8f70.h"
#include "unsorted/140d896e0.h"
#include "unsorted/141363ea0.h"
#include "unsorted/1450df6c0.h"

int8_t sub_140f221c0(void)
{
    sub_140f221d0();
    return 1;
}

void sub_140f221d0(void)
{
    uint32_t v1, v5, v7, v8, v11;
    void *v2, *v4, *v9, *v10, *v12;
    uint64_t v3;
    struct s_140f221d0_32 *v6;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b13;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b13;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b13;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL || *(uint32_u *)(v4 + 4) != 3) goto continue_b13;
        v10 = v9 + v7 * v6->f0x8_32;
        v11 = (*(uint32_u *)(v10 + 180) >> 1) & 0x1f;
        if (v11 == 27) {
            sub_140d896e0(v10);
        } else {
            if (v11 != 23) {
                sub_141363ea0(v10, 0);
                goto continue_b13;
            }
            v12 = v10 + 258;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
            sub_140b870b0(*(uint32_u *)(v10 + 208));
        }
        sub_1450df6c0(v10, 0);
    continue_b13:
        v3 = v3 + 32;
    } while ((uint64_t)v1 << 5 != v3);
    return;
}
