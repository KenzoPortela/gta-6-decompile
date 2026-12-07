#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f595d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140f595d0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7;
    struct s_140f595d0_32 *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 7) + (v1 << 8);
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a2 + v3 + 256);
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    if (v6 * v5->f0x8_32 + v5->f0x0_64 == a3) {
                        return 1;
                    }
                }
            }
            v3 = v3 + 384;
            if (v2 == v3) {
                return 0;
            }
        }
    }
    return 0;
}
