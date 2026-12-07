#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006f490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144f65d90.h"

void sub_14006f490(struct class_14633bb40 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 + 1;
        for (;;) {
            sub_144f65e60(*(uint64_u *)(a1->f0x28_64 + (v2 << 3) - 16));
            v2 = v2 - 1;
            if (v2 < 2) break;
        }
    }
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return;
}
