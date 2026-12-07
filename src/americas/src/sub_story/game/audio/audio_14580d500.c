#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580d500.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14580d500(struct s_14580d500_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(a1->f0x1b22_16 != 0), 0)) {
        v1 = a1->f0x1b18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x1ac4_32 = 0;
    v2 = a1->f0x1ac8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x1ac0_32 = 0;
    a1->f0x1ac8_64 = 0;
    if (a1->f0x1aba_16 != 0) {
        v3 = a1->f0x1ab0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x1aaa_16 != 0) {
        v4 = a1->f0x1aa0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x1864_32 = 0;
    v5 = a1->f0x1868_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x1860_32 = 0;
    a1->f0x1868_64 = 0;
    return;
}
