#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1430c5ef0(uint64_t a1, struct s_1430c5ef0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144fb0750(a2->f0x20_64); return;
}
