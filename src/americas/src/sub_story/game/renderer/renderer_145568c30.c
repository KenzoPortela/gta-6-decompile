#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145568c30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_145568c30(struct s_145568c30_0 *a1, uint16_t a2, struct s_145568c30_2 *a3)
{
    struct s_145568c30_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_20[6];

    v1 = (struct s_145568c30_32 *)a3->f0x8_64;
    if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_20[4] = a3->f0x1c_16;
        *(uint32_u *)local_20 = a3->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v1, local_20, 259);
        v1 = (struct s_145568c30_32 *)a3->f0x8_64;
    }
    if (a2 != 0) {
        v2 = v1->f0x28_64;
        v3 = (uint32_t)a2 >> 2;
        v4 = (uint64_t)a1 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != v2) {
            *(uint64_u *)v4 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0(a1, a2, 0);
            *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}
