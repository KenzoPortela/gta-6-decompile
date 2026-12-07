#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3e10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_141077b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cf3e10(struct s_142cf3e10_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)a3 != 0) {
        a1->f0x28_32 = a3;
        sub_141077c90(*(uint64_u *)&g_14ab56e38, a2, a3, (void *)a1 + 16); return;
    }
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x28_32 = 0;
    return;
}
