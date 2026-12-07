#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cd550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436cd550(uint64_t a1, struct s_1436cd550_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x7c_32 = 0;
    v1 = a2->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x78_32 = 0;
    a2->f0x80_64 = 0;
    a2->f0x6c_32 = 0;
    v2 = a2->f0x70_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    a2->f0x4c_32 = 0;
    v3 = a2->f0x50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    a2->f0x34_32 = 0;
    v4 = a2->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    return;
}
