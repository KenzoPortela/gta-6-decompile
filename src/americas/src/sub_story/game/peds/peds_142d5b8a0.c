#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5b8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"

void sub_142d5b8a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d5b8a0_32 *v2;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_140d01e10(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                v7 = sub_140081740(v6, 0) + 476;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
            }
        }
    }
    return;
}
