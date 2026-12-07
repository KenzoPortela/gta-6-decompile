#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_145264da0(void *a1, void *a2)
{
    struct s_145264da0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8, v9;
    bool v10;
    uint8_t v11;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 + 32;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)v2;
        if (v4 != 0x1ffff) {
            v5 = v4 & 0xfffe0000;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v1->f0x30_32;
            v9 = v7 & 0x7fe0000;
            v10 = v9 == v5;
            v11 = v8 == 0;
            if ((v8 == 0 && v9 == v5) || (v11 & v10) == 1) {
                if (v6 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2) break;
                goto continue_145264e11;
            }
        }
        if (a2 == NULL) break;
    continue_145264e11:
        if (v3 == 19) {
            return 0xffffffff;
        }
        v2 = v2 + 192;
        v3 = v3 + 1;
    }
    return v3;
}
