#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510130.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142510130(struct s_142510130_0 *a1, struct s_142510130_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_141f81e00(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, a2->f0x4_32);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
