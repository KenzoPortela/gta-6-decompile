#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d48970.h"
#include "americas/src/sub_story/game/system/system_141d488d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d48970_0 *sub_141d48970(struct s_141d48970_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    v1 = sub_144d9c140(8, a2 << 6);
    v2 = a2 - 1;
    a1->f0x20_64 = v1;
    a1->f0x28_64 = (uint64_t)&a1->f0x28_64;
    a1->f0x30_64 = (uint64_t)&a1->f0x28_64;
    a1->f0x38_64 = v1;
    if (a2 != 1) {
        v3 = (void *)(v1 + 64);
        v4 = v2;
        do {
            *(uint64_u *)(v3 - 64) = 0;
            *(ptr_u *)(v3 - 56) = v3;
            v3 = v3 + 64;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    *(uint128_u *)(v1 + (v2 << 6)) = 0;
    a1->f0x40_64 = 0;
    return a1;
}
