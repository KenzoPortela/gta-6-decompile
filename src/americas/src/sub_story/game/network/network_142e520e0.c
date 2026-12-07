#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e520e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

struct s_142e520e0_16 *sub_142e520e0(struct s_142e520e0_0 *a1)
{
    struct s_142e520e0_16 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v8;
    uint64_t v6, v7;

    v1 = (struct s_142e520e0_16 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1;
    }
    v3 = a1->f0x8_32;
    v4 = (void *)v1 + 8;
    v5 = v4;
    v6 = (uint64_t)v2 << 2;
    while (*(uint32_u *)v5 != v3) {
        if (v6 == 4) {
            return v1;
        }
        v5 = v5 + 4;
        v6 = v6 - 4;
    }
    v7 = v2 - 1;
    v8 = v4 + (v7 << 2);
    if (v8 != v5) {
        *(uint32_u *)v5 = *(uint32_u *)v8;
        v7 = v1->f0x4_32 - 1;
    }
    v1->f0x4_32 = v7;
    return v1;
}
