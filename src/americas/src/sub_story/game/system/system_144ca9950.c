#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ca9950.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_141c7beb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ca9950(uint64_t a1, struct s_144ca9950_1 *a2)
{
    uint64_t v1;

    sub_141c7ca10((void *)a2 + 16);
    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
