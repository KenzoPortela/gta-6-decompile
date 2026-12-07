#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38c30.h"

void sub_1400b06f0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    sub_144f38a80(0);
    sub_144f38c30(a1, a2);
    v1 = *(uint32_u *)&g_149e4651c;
    if (v1 != 0) {
        memset(&g_149e46520, 0, (uint64_t)v1 << 4);
    }
    sub_144f389f0(); return;
}
