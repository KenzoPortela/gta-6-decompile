#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1e6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140c1e6a0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_140c1e6a0_32 *v4;
    uint8_t v7;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 2;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a2 + v2);
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a3) {
                    v7 = 1;
                    break;
                }
            }
            v2 = v2 + 4;
            if (v1 == v2) {
                v7 = 0;
                break;
            }
        }
    } else {
        v7 = 0;
    }
    return v7;
}
