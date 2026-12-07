#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5240.h"

void sub_1455d5240(struct s_1455d5240_0 *a1)
{
    uint32_t v1, v3, v5, v6, v12;
    uint64_t v2, v8, v9;
    void *v4, *v7, *v10, *v11;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x170_64;
        v5 = a1->f0x9c_32;
        if (v5 != 0) {
            v6 = *(uint32_u *)(v4 + (v2 << 2));
            v7 = (void *)a1->f0xa0_64;
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v9 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)(v7 + v9) + 36) == v6) goto continue_b6;
                v9 = v9 + 24;
            } while (v8 != v9);
        }
        v10 = v4 + (v2 << 2);
        v11 = v10 + 4;
        memmove(v10, v11, v4 + ((uint64_t)v3 << 2) - (uint64_t)v11);
        v12 = a1->f0x16c_32 - 1;
        a1->f0x16c_32 = v12;
        v3 = v12;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
