#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_140219500(void *a1, uint16_t a2, void *a3)
{
    struct s_140219500_32 *v1;
    uint64_t v2, v4, v7;
    void *v3;
    uint8_t v5;
    uint32_t v6, v8, v9;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a2;
        v3 = a1 + 88;
        v4 = 1;
        v5 = 1;
        for (;;) {
            v6 = *(uint32_u *)v3;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v1->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v8 * v1->f0x8_32 + v1->f0x0_64;
                }
            }
            if (v7 == (uint64_t)a3) {
                return v5 & 1;
            }
            v5 = v4 < v2;
            if (v4 == v2) {
                return v5 & 1;
            }
            v3 = v3 + 144;
            v4 = v4 + 1;
        }
    }
    return 0 & 1;
}
