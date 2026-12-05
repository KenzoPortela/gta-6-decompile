#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140962e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/141363ea0.h"

int8_t sub_140962e10(void)
{
    sub_140962e20();
    return 1;
}

void sub_140962e20(void)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_140962e20_32 *v4;
    void *v7;

    v1 = *(uint32_u *)&g_1490964ec;
    if (v1 == 0) {
        *(uint32_u *)&g_1490964ec = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_1490964f0 + v2);
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b7;
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            sub_141363ea0(v7 + v5 * v4->f0x8_32, 0);
        }
    continue_b7:
        v2 = v2 + 4;
    } while ((uint64_t)v1 << 2 != v2);
    *(uint32_u *)&g_1490964ec = 0;
    return;
}
