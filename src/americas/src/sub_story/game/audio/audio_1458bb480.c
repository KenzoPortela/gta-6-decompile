#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb480.h"
#include "americas/src/sub_story/game/renderer/renderer_141521e10.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

void sub_1458bb480(struct s_1458bb480_0 *a1)
{
    a1->f0x8_32 = (uint32_t)sub_1458bb4a0(a1->f0x10_64);
    return;
}

int32_t sub_1458bb4a0(struct s_1458bb4a0_0 *a1)
{
    return a1->f0x18_16 + (a1->f0x28_16 + (uint32_t)a1->f0x8_16);
}
