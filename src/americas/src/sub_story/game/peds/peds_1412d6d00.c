#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d6d00.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"

void sub_1412d6d00(struct s_1412d6d00_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v11, v12;
    uint64_t v4, v5, v7;
    void *v6, *v8, *v9, *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = v4 * 72;
        v6 = (void *)(a1->f0x8_64 + v5);
        if (*(uint32_u *)(v6 + 52) != a2) goto continue_b6;
        sub_14255c2f0(a1, v6);
        v7 = a1->f0x4_32;
        v8 = (void *)a1->f0x8_64;
        v9 = v8 + v5;
        v10 = v9 + 72;
        if ((uint64_t)v10 != (uint64_t)v8 + v7 * 72) {
            memmove(v9, v10, ((v7 << 3) + (v7 << 6) - ((v4 << 3) + (v4 << 6)) - 144) / 72 * 72 + 72);
            v7 = a1->f0x4_32;
        }
        v11 = (uint32_t)v7 - 1;
        a1->f0x4_32 = v11;
        v2 = v2 - 1;
        v3 = v11;
    continue_b6:
        v12 = v2 + 1;
        v2 = v12;
    } while (v2 < v3);
    return;
}
