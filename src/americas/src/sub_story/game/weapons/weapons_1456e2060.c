#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1456e2060.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e20b0.h"

struct s_1456e2060_0 *sub_1456e2060(struct s_1456e2060_0 *a1, struct s_1456e20b0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1456e20b0(a1, a2);
    }
    return a1;
}
