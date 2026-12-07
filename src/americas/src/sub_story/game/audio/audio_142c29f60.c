#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c29f60(struct s_142c29f60_0 *a1)
{
    uint64_t v1;

    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x21_16 = 0;
    return;
}
