#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a3a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a3a60(uint64_t a1, struct s_1424a3a60_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x4c_32 = 0;
    v1 = a2->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    if (a2->f0x42_16 != 0) {
        v2 = a2->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
