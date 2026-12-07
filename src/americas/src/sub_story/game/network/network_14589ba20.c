#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589ba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_14589b9b0.h"

void sub_14589ba20(struct s_14589ba20_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x0_32 > 16), 0)) {
        v1 = (void *)a1->f0x10_64;
        if (((v1 == NULL) | ((void *)&a1->f0x20_32 == v1)) == 0) {
            sub_144d9c130(v1);
        }
        a1->f0x10_64 = (uint64_t)&a1->f0x20_32;
        a1->f0x0_32 = 16;
        a1->f0x20_32 = 0;
        a1->f0x60_32 = 0;
        a1->f0xa0_32 = 0;
        a1->f0xe0_32 = 0;
        a1->f0x120_32 = 0;
        a1->f0x160_32 = 0;
        a1->f0x1a0_32 = 0;
        a1->f0x1e0_32 = 0;
        a1->f0x220_32 = 0;
        a1->f0x260_32 = 0;
        a1->f0x2a0_32 = 0;
        a1->f0x2e0_32 = 0;
        a1->f0x320_32 = 0;
        a1->f0x360_32 = 0;
        a1->f0x3a0_32 = 0;
        a1->f0x3e0_32 = 0;
    }
    return;
}
