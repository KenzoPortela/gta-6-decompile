#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d268b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_141533110.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_141d268b0(uint32_t a1)
{
    struct s_141d268b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141d268b0_32 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) != 0) {
            v1->f0x10_32 = v2 & 0xfffffff7;
            v3 = atomic_add32((uint64_t)&g_14a210dc4, 0xffffffff);
        }
    }
    return;
}
