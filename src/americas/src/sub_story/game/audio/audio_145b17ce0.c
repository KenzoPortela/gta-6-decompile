#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b17ce0.h"
#include "americas/src/sub_story/game/task/ai_141825f70.h"

struct s_145b17ce0_0 *sub_145b17ce0(struct s_145b17ce0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617eb00;
    a1->f0x0_16 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_64 = 0x3f666666443b8000;
    return a1;
}
