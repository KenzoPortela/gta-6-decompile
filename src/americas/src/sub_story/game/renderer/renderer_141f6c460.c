#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6c460.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_141f6c460(struct s_141f6c460_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3;
    struct s_141f6c460_32 *v2;
    void *v4;
    uint32_t local_24;

    v1 = a1->f0x10_32;
    v2 = (struct s_141f6c460_32 *)sub_144e929d0(v1);
    if (v2 != NULL) {
        if ((v2->f0x99_8 & 7) == 6) {
            v3 = (rbp & 0xffffffffffff0000) | 31;
            v4 = (void *)a1 + 20;
            sub_1451d0a60(&local_24, v1, *(uint32_u *)&g_14ab5d128);
            sub_144fefc40(v4, local_24, v3); return;
        }
    }
    v3 = ((uint64_t)(a2 == 10) << 1) + 33;
    v4 = (void *)a1 + 20;
    sub_1451d0a60(&local_24, v1, *(uint32_u *)&g_14ab5d128);
    sub_144fefc40(v4, local_24, v3); return;
}
