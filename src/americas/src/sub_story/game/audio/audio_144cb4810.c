#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb4810.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cb4810(struct s_144cb4810_0 *a1, struct s_144cb4810_1 *a2, uint32_t a3)
{
    struct s_144cb4810_32 *v1;

    v1 = (struct s_144cb4810_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x5c_32); return;
}
