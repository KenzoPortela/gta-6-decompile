#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f7360.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456f7360(struct s_1456f7360_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6;
    uint16_t v4;

    a1->f0x38_64 = 0;
    v1 = a1->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    v2 = a1->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    v3 = a1->f0xd0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        v4 = a1->f0xc2_16;
        a1->f0xd0_64 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xc8_8 = 1;
        if (v4 != 0) {
            v5 = a1->f0xb8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    } else {
        a1->f0xd8_32 = 0;
        a1->f0xc8_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0xaa_16 != 0), 0)) {
        v6 = a1->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
