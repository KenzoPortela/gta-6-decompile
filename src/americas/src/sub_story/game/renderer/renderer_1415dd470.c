#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd470.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/audio/audio_141163960.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd4f0.h"

void sub_1415dd470(uint32_t a1)
{
    struct s_1415dd4c0_0 *v1;
    uint64_t v2;

    if (a1 == 32) {
        *(uint32_u *)&g_1490c50f0 = 256;
        v1 = (struct s_1415dd4c0_0 *)&g_1490bc0f0;
        v2 = 0;
        do {
            sub_1415dd4c0(v1, (uint32_t)v2);
            v1 = (void *)v1 + 144;
            v2 = v2 + 1;
        } while (v2 != 256);
        *(uint8_t *)&g_1490c5100 = 1;
    }
    return;
}

void sub_1415dd4c0(struct s_1415dd4c0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0x1ffff;
    sub_1415dd4f0((void *)a1 + 16);
    a1->f0x80_8 = 0;
    return;
}
