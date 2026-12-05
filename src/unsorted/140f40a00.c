#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f40a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140040120.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1407c8e00.h"
#include "unsorted/141f95ab0.h"

int8_t sub_140f40a00(void)
{
    sub_140f40a20(*(uint64_u *)&g_14a9b3db0 + 2104);
    return 1;
}

void sub_140f40a20(struct s_140f40a20_0 *a1)
{
    uint16_t v1, v4;
    struct s_140f40a20_32 *v2;
    uint64_t v3;

    sub_141f95ab0(2);
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a1->f0x0_64 + (v3 << 1));
            sub_1407c8e00((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32) != 0 ? 0 : v4 * v2->f0x8_32 + v2->f0x0_64);
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return;
}
