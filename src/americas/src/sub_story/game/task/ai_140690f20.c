#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140690f20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140690f20(struct s_140690f20_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 40;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            sub_140690f20(v3);
            v3 = v3 + 96;
            v4 = v4 - 96;
        } while (v4 != 0);
        v1 = a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
