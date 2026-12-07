#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404bd8c0.h"

void *sub_140b71110(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_140b71110_32 *v4;

    v1 = *(uint32_u *)(a1 + 84);
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 64);
        if ((v3 & 0x3f8000) == 0xb0000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return NULL;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f740;
    v5 = v3 & 0x7fff;
    return (void *)((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
}
