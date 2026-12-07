#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143760300(uint64_t a1, struct s_143760300_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x6a_16 != 0) {
        v1 = a2->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x5a_16 != 0) {
        v2 = a2->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v3 = a2->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
