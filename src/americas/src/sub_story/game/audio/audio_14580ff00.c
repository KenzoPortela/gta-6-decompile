#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580ff00.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_14580ff00(uint64_t a1, struct s_14580ff10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14580ff10(a2); return;
}

struct s_14580ff10_0 *sub_14580ff10(struct s_14580ff10_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    *(uint128_u *)((void *)a1 + 13) = 0;
    a1->f0x20_32 = 0x3f800000;
    return a1;
}
