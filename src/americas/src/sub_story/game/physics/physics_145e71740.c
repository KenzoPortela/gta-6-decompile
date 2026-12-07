#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71740.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e71740(struct s_145e71740_0 *a1)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        memcpy(v3, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 4);
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v3;
        v5 = v2;
    } else {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        v5 = 0;
    }
    a1->f0x0_32 = v5;
    return;
}
