#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140997760(void *a1, void *a2, uint32_t a3)
{
    struct s_140997760_32 *v1;
    void *v2;
    uint64_t v3, v6, v8, v10;
    uint32_t v4, v7, v9, v11;
    bool v5;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 + 38;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 - 6);
        v5 = v4 == 0x1ffff;
        if (v5) {
            if (*(uint16_u *)v2 == 0) goto continue_140997815;
            v6 = 0;
        } else {
            v7 = v4 & 0x1ffff;
            v8 = (uint64_t)v7 << 2;
            v9 = *(uint32_u *)(v1->f0x28_64 + v8);
            if ((~v9 & v1->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v10 = 0;
            } else {
                v10 = v7 * v1->f0x8_32 + v1->f0x0_64;
            }
            if (v10 == 0 && *(uint16_u *)v2 == 0) goto continue_140997815;
            if (v5) {
                v6 = 0;
            } else {
                v11 = *(uint32_u *)(v1->f0x28_64 + v8);
                if ((~v11 & v1->f0x30_32) != 0) {
                    v6 = 0;
                } else if ((v11 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v7 * v1->f0x8_32 + v1->f0x0_64;
                }
            }
        }
        if (__builtin_expect(!!(v6 == (uint64_t)a2), 0)) {
            return VCALL(a1, 1)(a1, v3, 1, a3);
        }
    continue_140997815:
        v3 = v3 + 1;
        v2 = v2 + 192;
    } while (v3 != 20);
    return a2;
}
