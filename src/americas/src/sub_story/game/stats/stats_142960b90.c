#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960b90.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142960b90(uint64_t a1, struct s_142960b90_1 *a2)
{
    uint64_t v1;

    sub_142695840(a2->f0xc8_64);
    sub_14295fc20((void *)a2 + 80);
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x58_64 = 0;
    return;
}
