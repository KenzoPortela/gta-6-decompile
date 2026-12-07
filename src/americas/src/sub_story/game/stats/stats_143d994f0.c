#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d994f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_143d994f0(uint64_t a1, struct s_143d994f0_1 *a2)
{
    uint64_t v1;

    sub_144fb0750(a2->f0x10_64);
    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
