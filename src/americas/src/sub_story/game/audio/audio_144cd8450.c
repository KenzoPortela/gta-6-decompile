#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd8450.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"

void sub_144cd8450(struct s_144cd8450_0 *a1, struct s_144cd8450_1 *a2, uint32_t a3)
{
    struct s_144cd8450_32 *v1;

    v1 = (struct s_144cd8450_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x74_32); return;
}
