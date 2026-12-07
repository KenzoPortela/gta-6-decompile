#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0eb0.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1456c0eb0_0 *sub_1456c0eb0(struct s_1456c0eb0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_149e675f4 - 1;
    v2 = v1 << 5;
    v3 = v2 + (uint64_t)g_149e675f8;
    if (v3 != (uint64_t)a1) {
        a1->f0x0_64 = *(uint64_u *)v3;
        if (a1->f0x12_16 != 0) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v2 + (uint64_t)g_149e67600;
        a1->f0x8_64 = *(uint64_u *)v5;
        v6 = v2 + (uint64_t)g_149e67608;
        a1->f0x10_32 = *(uint32_u *)v6;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)v6 = 0;
        a1->f0x18_64 = *(uint64_u *)(g_149e67610 + v2);
        v1 = *(uint32_u *)&g_149e675f4 - 1;
    }
    *(uint32_u *)&g_149e675f4 = v1;
    v7 = v1 << 5;
    if (*(uint16_u *)(g_149e6760a + v7) != 0) {
        v8 = *(uint64_u *)(g_149e67600 + v7);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return a1;
}
