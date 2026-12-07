#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4e80.h"
#include "americas/src/sub_story/game/network/network_141b2b3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a4e80(struct s_1424a4e80_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x340_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = a1->f0x348_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    if (a1->f0x2b2_16 != 0) {
        v3 = a1->f0x2a8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x1aa_16 != 0) {
        v4 = a1->f0x1a0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
