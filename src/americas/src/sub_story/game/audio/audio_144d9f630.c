#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9f630.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"

void sub_144d9f630(struct s_144d9f630_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x7d0_32 != 0) {
        v1 = 0;
        do {
            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v1 << 1) + 1576));
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x7d0_32);
    }
    return;
}
