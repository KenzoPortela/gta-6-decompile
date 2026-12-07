#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e980.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142f1e1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f1e980(uint64_t a1, struct s_142f1e980_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    sub_140164010(a2->f0x30_64);
    sub_142cbc530(a2->f0x20_64, a2->f0x2a_16);
    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_64;
    v3 = (uint64_t)v1 * 120;
    v4 = 0;
    do {
        sub_142f1e780(v2 + v4);
        v4 = v4 + 120;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
