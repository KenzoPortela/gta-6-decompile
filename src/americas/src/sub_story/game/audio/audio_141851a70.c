#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141851a70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_141851ab0.h"

struct s_141851a70_0 *sub_141851a70(struct s_141851a70_0 *a1)
{
    *(uint64_u *)a1 = 0x404000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f34fdf440c00000;
    a1->f0x10_64 = 0x13f800000;
    a1->f0x18_32 = 1;
    sub_141851ab0((void *)a1 + 28);
    return a1;
}
