#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e32460(uint64_t a1, struct s_143e32460_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0xe4_32 = 0;
    v1 = a2->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xe0_32 = 0;
    a2->f0xe8_64 = 0;
    a2->f0x4c_32 = 0;
    v2 = a2->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    a2->f0x34_32 = 0;
    v3 = a2->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x1c_32 = 0;
    v4 = a2->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}
