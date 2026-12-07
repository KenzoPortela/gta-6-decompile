#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b60340.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b60340(uint64_t a1, struct s_143b60340_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x18_64;
    a2->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
