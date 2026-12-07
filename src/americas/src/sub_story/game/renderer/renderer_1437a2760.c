#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2760.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a2760(uint64_t a1, struct s_1437a2760_1 *a2)
{
    uint16_t v1, v5;
    struct s_1437a2760_32 *v2, *v4;
    uint64_t v3, v7, v8, v10;
    void *v6, *v9;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1437a2760_32 *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 48 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x1a_16;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint32_t)v5 << 5;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (*(uint16_u *)(v9 + 26) == 0) goto continue_b7;
            v10 = *(uint64_u *)(v9 + 16);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b7:
            v8 = v8 + 32;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b10:
        v4 = (void *)v4 + 48;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
