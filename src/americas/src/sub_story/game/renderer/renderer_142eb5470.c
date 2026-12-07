#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142eb5470.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/peds/peds_141d8baf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142eb5470(uint64_t a1, struct s_142eb5470_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    sub_140cb9ac0((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_64 = 0;
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x8_64;
    v4 = (uint64_t)v2 * 24;
    v5 = 0;
    do {
        sub_1411cf9d0(v3 + v5);
        v5 = v5 + 24;
    } while (v4 != v5);
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}
