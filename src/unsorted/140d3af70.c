#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d3af70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140698100.h"
#include "unsorted/140ca8f70.h"

int8_t sub_140d3af70(void)
{
    sub_140d3af80();
    return 1;
}

void sub_140d3af80(void)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v5, *v9, *v10;
    struct s_140d3af80_32 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_140d3b00f;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_140d3b00f;
        v9 = (void *)v3->f0x0_64;
        if (v9 == NULL) goto continue_140d3b00f;
        v10 = v5 + 4;
        if (*(uint32_u *)v10 == 4 && *(uint64_u *)(v9 + v7 * v3->f0x8_32 + 224) == 0) {
            *(uint32_u *)v10 = 3;
            *(uint8_t *)&g_147c1efef = 1;
        }
    continue_140d3b00f:
        v4 = v4 + 32;
    } while ((uint64_t)v1 << 5 != v4);
    return;
}
