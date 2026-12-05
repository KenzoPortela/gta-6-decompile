#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c1e6a0.h"
#include "unsorted/140001000.h"

int8_t sub_140c1e6a0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140c1e6a0_32 *v3;
    uint8_t v6;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(uint32_u *)(a2 + v1);
            if (v2 != 0x1ffff) {
                v3 = *(ptr_u *)&g_14abb6918;
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000) && v4 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a3) {
                    v6 = 1;
                    break;
                }
            }
            v1 = v1 + 4;
            if ((uint64_t)a1 << 2 == v1) {
                v6 = 0;
                break;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}
