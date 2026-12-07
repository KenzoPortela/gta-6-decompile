#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256cd40.h"
#include "americas/src/sub_story/game/vfx/vfx_141da51a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256cd40(uint64_t a1, struct s_14256cd40_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        sub_141da51a0(a2->f0x10_64, v1);
    }
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
