#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f949f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f949f0(struct s_141f949f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x3bc_32 = 0;
    v1 = a1->f0x3c0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x3c0_64 = 0;
    a1->f0x3b8_32 = 0;
    a1->f0x3cc_32 = 0;
    v2 = a1->f0x3d0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x3d0_64 = 0;
    a1->f0x3c8_32 = 0;
    return;
}
