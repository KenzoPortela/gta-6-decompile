#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d61200.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142d61200_0 *sub_142d61200(struct s_142d61200_0 *a1, struct s_142d61200_1 *a2)
{
    uint64_t v1;

    a1->f0x0_8 = a2->f0x0_8;
    if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    return a1;
}
