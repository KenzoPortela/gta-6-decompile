#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6060.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ba6060(struct s_142ba6060_0 *a1, struct s_142ba6060_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a2->f0x10_64 = 0;
    a2->f0x0_32 = 0;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0xffffffffffffffff;
    a2->f0x20_32 = 0xffffffff;
    return;
}
