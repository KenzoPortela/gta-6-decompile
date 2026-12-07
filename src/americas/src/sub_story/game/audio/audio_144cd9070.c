#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd9070.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cd9070(struct s_144cd9070_0 *a1, struct s_144cd9070_1 *a2, uint32_t a3)
{
    struct s_144cd9070_32 *v1;

    v1 = (struct s_144cd9070_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xc00_32); return;
}
