#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553e520.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

void sub_14553e520(struct s_14553e520_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v7;
    uint64_t v2, v6, v8;
    bool v9;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = a1->f0x20_64;
    v3 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0x7fe0000) | v1) + 0x20000;
    v4 = (v3 & 0x7fe0000) != 0 ? v3 : (v1 & 0x1ffff) | 0x20000;
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    v6 = v4 & 0x1ffff;
    v7 = v4 & 0x7fe0000;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v6 << 2)) = ((uint32_t)v2 & 0x1ffff) | v7;
        v8 = atomic_cas64((uint64_t)&a1->f0x20_64, v2, ((v2 & 0xffffffff00000000) | v6) + 0x100000000);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v2 : v8;
        } else {
            break;
        }
    }
    return;
}
