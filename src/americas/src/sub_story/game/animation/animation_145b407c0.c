#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b407c0.h"
#include "americas/src/sub_story/game/network/network_141d67050.h"
#include "americas/src/sub_story/game/network/network_141d670a0.h"
#include "americas/src/sub_story/game/network/network_141d670f0.h"
#include "americas/src/sub_story/game/network/network_141d67150.h"
#include "americas/src/sub_story/game/network/network_141d671b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b407c0(struct s_145b407c0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2, v6;

    a1->f0xc4_32 = 0;
    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    sub_141d670f0(a1->f0xb0_64, a1->f0xba_16);
    v2 = a1->f0xa2_16;
    if (v2 != 0) {
        sub_141d671b0(a1->f0x98_64, v2);
    }
    sub_141d670a0(a1->f0x80_64, a1->f0x8a_16);
    if (a1->f0x72_16 != 0) {
        v3 = a1->f0x68_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_141d67150(a1->f0x50_64, a1->f0x5a_16);
    if (a1->f0x42_16 != 0) {
        v4 = a1->f0x38_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = a1->f0x12_16;
    if (v6 == 0) {
        return;
    }
    sub_141d67050(a1->f0x8_64, v6); return;
}
