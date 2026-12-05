#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140311360.h"

void sub_140311360(void *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v4;
    uint8_t v6;

    if ((uint32_t)a2 == 0) {
        a2 = 0;
    } else {
        v1 = *(uint32_u *)&g_147bdf420;
        if (v1 == 0) {
            *(uint32_u *)a1 = a2;
            return;
        }
        v2 = *(uint64_u *)&g_147bdf428;
        v3 = v1 - 1;
        v4 = v3 & (uint32_t)a2;
        v5 = *(uint32_u *)(v2 + (v4 << 3));
        v6 = v5 != 0;
        if (((v5 == (uint32_t)a2) | (v5 == 0)) == 0) {
            do {
                v4 = (uint32_t)((v2 + 8 + (v4 << 3) - v2) >> 3) & v3;
                v7 = *(uint32_u *)(v2 + (v4 << 3));
                v6 = v7 != 0;
            } while (v7 != 0 && v7 != (uint32_t)a2);
        }
        if (v6 != 0) {
            a2 = *(uint32_u *)(v2 + (v4 << 3) + 4);
        }
    }
    *(uint32_u *)a1 = a2;
    return;
}
