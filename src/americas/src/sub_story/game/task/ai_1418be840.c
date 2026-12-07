#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418be840.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1418be840(uint64_t a1, struct s_1418be850_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418be850(a2); return;
}

struct s_1418be850_0 *sub_1418be850(struct s_1418be850_0 *a1)
{
    *(v256_u *)a1 = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    a1->f0x20_64 = 0xbf800000bf800000;
    return a1;
}
