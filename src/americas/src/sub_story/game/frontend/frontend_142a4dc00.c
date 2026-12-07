#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a4dc00(struct s_142a4dc00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_18;

    a1->f0x70_16 = 0;
    a1->f0x80_16 = 0;
    if (a1->f0xc2_16 != 0) {
        v1 = a1->f0xb8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v2 = a1->f0xa0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x92_16 != 0) {
        v3 = a1->f0x88_64;
        sub_144fc9930(&local_18, 0);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144fd9d80(local_18);
    }
    if (a1->f0x82_16 != 0) {
        v4 = a1->f0x78_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x72_16 != 0) {
        v5 = a1->f0x68_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
