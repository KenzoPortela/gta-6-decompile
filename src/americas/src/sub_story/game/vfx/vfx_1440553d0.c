#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440553d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af34a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440553d0(uint64_t a1, struct s_1440553d0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141af34a0(a2->f0x8_64, a2->f0x12_16); return;
}
