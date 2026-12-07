#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1400b44f0(struct class_1462e68f0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v5;

    if ((uint8_t)sub_140452090(*(uint64_u *)(a1->f0x20_64 + 96)) == 0 || a1->f0x30_8 != 12) {
        return;
    }
    sub_140004b40(&g_147f56698);
    v1 = sub_143109af0(a1);
    v2 = (void *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)v1 << 6));
    v3 = v2 + 44;
    if (*(uint32_u *)v3 != 0) {
        v4 = 0;
        do {
            sub_1431093f0(v2, v4);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < *(uint32_u *)v3);
    }
    sub_144d9dab0(&g_147f56698); return;
}
