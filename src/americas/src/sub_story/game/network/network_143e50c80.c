#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e50c80(uint64_t a1, struct s_143e50c80_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x64_32 = 0;
    v1 = a2->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    a2->f0x54_32 = 0;
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    a2->f0x44_32 = 0;
    v3 = a2->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v4 = a2->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    return;
}
