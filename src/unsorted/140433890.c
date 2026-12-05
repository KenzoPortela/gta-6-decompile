#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140433890.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006d200.h"

void sub_140433890(struct s_140433890_0 *a1)
{
    sub_1404338a0(a1->f0x9c_32); return;
}

int8_t sub_1404338a0(uint32_t a1)
{
    uint8_t v1;
    struct s_1404338a0_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x190_64 != 0;
    }
    return v1;
}
