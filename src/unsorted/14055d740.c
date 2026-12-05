#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14055d740.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006d200.h"

void sub_14055d740(struct s_14055d740_0 *a1)
{
    sub_14055d750(a1->f0x9c_32); return;
}

int8_t sub_14055d750(uint32_t a1)
{
    uint8_t v1;
    struct s_14055d750_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 4) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x40_64 != 0;
    }
    return v1;
}
