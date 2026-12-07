#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a02a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140487490.h"

struct s_140007b80_0 *class_146484ce0::vf15(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return a2;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return ((struct s_140007b80_0 *)(((fn_t)v3)(v1)));
    }
    return ((struct s_140007b80_0 *)(((fn_t)v3)(v2, v1)));
}
