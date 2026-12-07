#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void *sub_14282f270(struct s_14282f270_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20043, 1, 1, 1, 1, 5);
        return sub_14520f7a0(a1->f0x9c_32);
    }
    return v1;
}
