#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c08d90.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141d66e30.h"

void sub_141c08d90(struct s_141c08d90_0 *a1, uint64_t a2)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x1a_16) {
        v5 = v2;
        v6 = v2;
    } else {
        v7 = (uint64_t)v2 + 16;
        sub_141d66e30((void *)a1 + 16, v7, v2);
        v5 = a1->f0x18_16;
        a2 = (uint32_t)a2;
        v1 = (void *)a1->f0x10_64;
        v6 = v5;
    }
    a1->f0x18_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(v1 + (v6 << 2)) = a2;
    return;
}
