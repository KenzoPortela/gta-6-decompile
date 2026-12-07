#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144fb0780(struct s_144fb0780_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
