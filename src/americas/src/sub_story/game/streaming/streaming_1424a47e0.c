#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424a47e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9000.h"

void sub_1424a47e0(uint64_t a1, struct s_1424a47e0_1 *a2)
{
    uint64_t v1;
    uint16_t v2;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0xa_16;
    if (v2 != 0) {
        sub_145bb9000(a2->f0x0_64, v2); return;
    }
    return;
}
