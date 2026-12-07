#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dcf810(uint64_t a1, struct s_142dcf810_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x6c_32 = 0;
    v1 = a2->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    a2->f0x5c_32 = 0;
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    a2->f0x14_32 = 0;
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
