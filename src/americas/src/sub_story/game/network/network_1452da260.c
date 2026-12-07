#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void *sub_1452da260(struct s_1452da260_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2000f, 1, 1, 1, 1, 5);
        return sub_144edb7b0(a1->f0x9c_32);
    }
    return v1;
}
