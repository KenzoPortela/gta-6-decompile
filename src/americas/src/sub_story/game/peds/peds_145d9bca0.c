#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9bca0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d9bca0(struct s_145d9bca0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_144d9c140(4, (int64_t)a2 << 2);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xc_32 = a2;
    a1->f0x0_64 = v2;
    return;
}
