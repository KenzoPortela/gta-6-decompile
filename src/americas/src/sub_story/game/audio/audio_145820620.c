#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820620.h"
#include "americas/src/sub_story/game/network/network_141a95a60.h"
#include "americas/src/sub_story/game/network/network_141a95ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145820620(struct s_145820620_0 *a1)
{
    uint64_t v1, v2, v3;
    uint16_t v4;

    if (a1->f0x4a_16 != 0) {
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v3 = a1->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a1->f0x1a_16;
    if (v4 != 0) {
        sub_141a95ac0(a1->f0x10_64, v4);
    }
    sub_141a95a60(a1->f0x0_64, a1->f0xa_16); return;
}
