#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9b040.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d9b040(uint32_t a1)
{
    uint64_t v1, v2, v3;

    if (*(uint32_u *)&g_14ab3cc78 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab3cc80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1;
    *(uint64_u *)&g_14ab3cc80 = 0;
    *(uint32_u *)&g_14ab3cc78 = 0;
    v3 = sub_144d9c140(4, (v2 << 3) + (v2 << 4));
    *(uint64_u *)&g_14ab3cc80 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14ab3cc78 = a1;
    return;
}
