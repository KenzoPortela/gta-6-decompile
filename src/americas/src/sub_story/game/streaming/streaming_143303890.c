#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143303890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9d30.h"

void sub_143303890(uint64_t a1, struct s_143303890_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        sub_145ed9d30(a2->f0x40_64, v1);
    }
    if (a2->f0x3a_16 != 0) {
        v2 = a2->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v3 = a2->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v4 = a2->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
