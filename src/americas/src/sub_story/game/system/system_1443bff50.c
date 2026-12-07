#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bff50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

struct s_1443bff50_0 *sub_1443bff50(struct s_1443bff50_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x18_64 = 0xffffffff;
    a1->f0x20_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0;
    a1->f0x68_16 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    return a1;
}
