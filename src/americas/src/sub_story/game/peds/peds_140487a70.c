#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_140487a70(struct s_140487a70_0 *a1)
{
    struct s_140487a70_32 *v1;

    v1 = (struct s_140487a70_32 *)sub_14501d140(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v1->f0x24_32 = *(uint32_u *)&g_14abbef44;
    }
    sub_140487ac0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1296), a1); return;
}
