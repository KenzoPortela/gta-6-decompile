#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cab40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_1455cab40(struct s_1455cab40_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint64_t)a1->f0x30_8 ^ 1;
    a1->f0x30_8 = v1;
    v2 = v1 << 4;
    *(uint128_t *)((void *)a1 + v2 + 16) = 0;
    return v2;
}
