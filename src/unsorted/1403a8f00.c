#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403a8f00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004c9c0.h"

void sub_1403a8f00(struct s_1403a8f00_0 *a1)
{
    sub_1403a8f10(a1->f0x9c_32); return;
}

int8_t sub_1403a8f10(uint32_t a1)
{
    uint8_t v1;
    struct s_1403a8f10_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 2) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x20_64 != 0;
    }
    return v1;
}
