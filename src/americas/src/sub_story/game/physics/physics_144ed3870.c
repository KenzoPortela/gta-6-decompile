#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ed3870.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ed38e0.h"

void sub_144ed3870(struct s_144ed3870_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_144ed38e0(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 24;
            if (v2 >= a1->f0x8_16) break;
        }
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
