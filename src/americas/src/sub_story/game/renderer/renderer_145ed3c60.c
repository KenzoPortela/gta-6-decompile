#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3c60.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed3c60(struct s_145ed3c60_0 *a1)
{
    uint64_t v1;

    a1->f0x108_64 = 0xffffffffffffffff;
    a1->f0x190_32 = a1->f0x190_32 - a1->f0x184_32;
    a1->f0x184_32 = 0;
    v1 = a1->f0x188_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x188_64 = 0;
    a1->f0x180_32 = 0;
    if ((~a1->f0x16c_32 & 0x3fffff) != 0) {
        a1->f0x190_32 = a1->f0x190_32 - 1;
    }
    a1->f0x16c_32 = 0x3fffff;
    return;
}
