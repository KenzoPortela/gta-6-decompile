#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143761870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143761870(uint64_t a1, struct s_143761870_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x8c_32 = 0;
    v1 = a2->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x88_32 = 0;
    a2->f0x90_64 = 0;
    a2->f0x7c_32 = 0;
    v2 = a2->f0x80_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x78_32 = 0;
    a2->f0x80_64 = 0;
    a2->f0xc_32 = 0;
    v3 = a2->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
