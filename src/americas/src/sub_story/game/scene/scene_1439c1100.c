#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c1100.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403ac7f0.h"

int32_t sub_1439c1100(struct s_1439c1100_0 *a1, uint32_t a2, float a3)
{
    a1->f0x69a0_32 = a2;
    a1->f0x69a4_32 = as_u32(a3);
    return sub_1403ac7f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1080), a1);
}
