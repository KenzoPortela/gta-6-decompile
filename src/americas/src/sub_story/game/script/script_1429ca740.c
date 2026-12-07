#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429ca740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1429ca740(uint64_t a1, struct s_1429ca740_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2->f0xf2_16 != 0) {
        v1 = a2->f0xe8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0xd2_16 != 0) {
        v2 = a2->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0xc2_16 != 0) {
        v3 = a2->f0xb8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0xb2_16 != 0) {
        v4 = a2->f0xa8_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
