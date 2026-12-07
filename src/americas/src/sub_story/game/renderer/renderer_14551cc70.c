#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

uint64_t sub_14551cc70(struct s_14551cc70_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v7;
    uint64_t v2, v6, v8, v10;
    bool v9;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = a1->f0x20_64;
    v3 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0x7f000000) | v1) + 0x1000000;
    v4 = (v3 & 0x7f000000) != 0 ? v3 : (v1 & 0xffffff) | 0x1000000;
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    v6 = v4 & 0xffffff;
    v7 = v4 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v6 << 2)) = ((uint32_t)v2 & 0xffffff) | v7;
        v8 = atomic_cas64((uint64_t)&a1->f0x20_64, v2, ((v2 & 0xffffffff00000000) | v6) + 0x100000000);
        v9 = v2 == v8;
        v10 = v9 ? v2 : v8;
        if (v2 != v8) {
            v2 = v10;
        } else {
            break;
        }
    }
    return v10;
}
