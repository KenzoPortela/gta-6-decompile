#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2600.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a2600(uint64_t a1, struct s_1437a2600_1 *a2)
{
    uint64_t v1, v2, v3;
    uint16_t v4, v5;

    if (a2->f0x72_16 != 0) {
        v1 = a2->f0x68_64;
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
    if (a2->f0x42_16 != 0) {
        v3 = a2->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a2->f0x2a_16;
    if (v4 != 0) {
        sub_141e37bd0(a2->f0x20_64, v4);
    }
    v5 = a2->f0x12_16;
    if (v5 == 0) {
        return;
    }
    sub_141e37af0(a2->f0x8_64, v5); return;
}
