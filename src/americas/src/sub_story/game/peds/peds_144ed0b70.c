#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"

void sub_144ed0b70(struct s_144ed0b70_0 *a1)
{
    sub_144ed0b90(a1);
    a1->f0x0_32 = a1->f0x0_32 | 0x1fff8000;
    return;
}

void sub_144ed0b90(struct s_144ed0b90_0 *a1)
{
    sub_144ed0bb0(a1);
    a1->f0x1_8 = a1->f0x1_8 | 0x60;
    return;
}

void sub_144ed0bb0(struct s_144ed0bb0_0 *a1)
{
    sub_144ed0bd0(a1);
    a1->f0x1_8 = a1->f0x1_8 | 0x10;
    return;
}

void sub_144ed0bd0(struct s_144ed0bd0_0 *a1)
{
    a1->f0x1_8 = a1->f0x1_8 | 0xe;
    return;
}
