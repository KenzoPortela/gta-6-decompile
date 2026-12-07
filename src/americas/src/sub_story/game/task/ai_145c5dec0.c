#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

struct s_145c5dec0_0 *sub_145c5dec0(struct s_145c5dec0_0 *a1, uint8_t a2)
{
    a1->f0x0_32 = 0x7f800000;
    a1->f0x4_8 = 0;
    if (a2 != 0) {
        sub_145c5def0(a1);
    }
    return a1;
}

void sub_145c5def0(struct s_145c5def0_0 *a1)
{
    a1->f0x0_32 = 0xbf800000;
    a1->f0x4_8 = 0;
    return;
}
