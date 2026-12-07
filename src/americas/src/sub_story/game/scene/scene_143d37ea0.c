#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d37ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"

void sub_143d37ea0(struct s_143d37ea0_0 *a1)
{
    a1->f0x2ae_8 = 0;
    if (!(1.5f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x27c_32) * 0.001f)) {
        sub_143d33040(a1, 2); return;
    }
    *(uint64_u *)((void *)a1 + 688) = 0;
    *(uint64_u *)((void *)a1 + 696) = 0xbf0000003fc00000;
    return;
}
