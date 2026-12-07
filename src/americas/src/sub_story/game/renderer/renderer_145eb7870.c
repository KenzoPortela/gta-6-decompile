#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7870.h"
#include "americas/src/sub_story/game/peds/peds_1401a7930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

void sub_145eb7870(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (a1 <= 3) {
        v1 = (uint64_t)a1 << 2;
        v2 = *(uint32_u *)(g_1462034a8 + v1);
        v3 = *(uint32_u *)(g_1462034b8 + v1);
        v4 = *(uint32_u *)(g_1462034c8 + v1);
        *(uint8_t *)&g_148770148 = (uint32_t)0x1010100 >> ((uint8_t)(a1 << 3) & 0x1f);
        *(uint32_u *)&g_1468bd13c = v2;
        *(uint32_u *)&g_1468bd138 = v3;
        *(uint32_u *)&g_147676558 = v4;
    }
    return;
}
