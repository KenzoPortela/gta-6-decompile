#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580ff60.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14580ff60(struct s_14580ff60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a2 * 56);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
