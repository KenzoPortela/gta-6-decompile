#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141840580.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1418405e0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

void sub_141840580(struct s_141840580_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        if (sub_144dd9c90(VCALL(v1, 44)(v1), 0xac411d57) != 0) {
            sub_1418405e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2048), a1); return;
        }
    }
    return;
}
