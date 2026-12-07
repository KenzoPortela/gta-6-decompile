#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455914a0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ed3870.h"

void sub_1455914a0(struct s_1455914a0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x1a_8 & 2) != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x20_32 = 0;
    sub_144ed3870((void *)a1 + 8); return;
}
