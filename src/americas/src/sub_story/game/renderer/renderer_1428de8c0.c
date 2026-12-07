#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145b17420.h"

void sub_1428de8c0(uint64_t a1, struct s_1428de8c0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint16_t v4, v5;

    if (a2->f0x52_16 != 0) {
        v1 = a2->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x42_16 != 0) {
        v2 = a2->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x32_16 != 0) {
        v3 = a2->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a2->f0x1a_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_145b17610(a2->f0x10_64, v4);
    }
    v5 = a2->f0xa_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145b17610(a2->f0x0_64, v5); return;
    }
    return;
}
