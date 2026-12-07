#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_144e6d7b0(struct s_144e6d7b0_0 *a1, struct s_144e6d7b0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(a1->f0x40_32 != v1 || a1->f0x44_32 != a2->f0x4_32), 0)) {
        a1->f0x40_32 = v1;
        a1->f0x44_32 = a2->f0x4_32;
        a1->f0x28_64 = 0;
    }
    return;
}
