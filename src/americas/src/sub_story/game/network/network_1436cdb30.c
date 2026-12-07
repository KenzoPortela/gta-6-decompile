#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cdb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436cdb30(uint64_t a1, struct s_1436cdb30_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    sub_1403c9020((void *)a2 + 32);
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
