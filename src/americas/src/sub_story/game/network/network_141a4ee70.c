#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ee70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

void sub_141a4ee70(struct s_141a4ee70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7;
    uint64_t v3, v6, v8;
    bool v9;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0x1ff8000) | v1) + 0x8000;
    v3 = a1->f0x20_64;
    v4 = (v2 & 0x1ff8000) != 0 ? v2 : (uint32_t)(uint16_t)(v1 | 0x8000);
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    v6 = v4 & 0x7fff;
    v7 = v4 & 0x1ff8000;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0x7fff) | v7;
        v8 = atomic_cas64((uint64_t)&a1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v6) + 0x100000000);
        v9 = v3 == v8;
        if (v3 != v8) {
            v3 = v9 ? v3 : v8;
        } else {
            break;
        }
    }
    return;
}
