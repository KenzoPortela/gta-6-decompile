#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a5630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a5630(uint64_t a1, struct s_1424a5630_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x64_32 = 0;
    v1 = a2->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    a2->f0x4c_32 = 0;
    v2 = a2->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    a2->f0x2c_32 = 0;
    v3 = a2->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x14_32 = 0;
    v4 = a2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
