#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255c9a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_14255c9a0(struct s_14255c9a0_0 *a1)
{
    uint32_t v1;
    struct s_14255c9a0_34 *v2;
    uint64_t v3;
    bool v4;
    struct s_14255c9a0_35 *v5, *v6;

    v1 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v2 = (struct s_14255c9a0_34 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0xe8_64 != 0) {
        return (uint64_t)v2;
    }
    v3 = atomic_cas64((uint64_t)&a1->f0xe8_64, 0, (uint64_t)&v2->f0x20_64);
    v4 = v3 == 0;
    if (-v3 != 0) {
        return v4 ? 0 : v3;
    }
    v5 = (struct s_14255c9a0_35 *)v2->f0x28_64;
    v6 = (void *)a1 + 200;
    if (v5 == NULL) {
        v2->f0x28_64 = (uint64_t)v6;
    } else {
        v5->f0x10_64 = (uint64_t)v6;
        a1->f0xe0_64 = v2->f0x28_64;
        v2->f0x28_64 = (uint64_t)v6;
        if (v2->f0x20_64 != 0) {
            v2->f0x30_64 = v2->f0x30_64 + 1;
            return (uint64_t)v6;
        }
    }
    v2->f0x20_64 = (uint64_t)v6;
    v2->f0x30_64 = v2->f0x30_64 + 1;
    return (uint64_t)v6;
}
