#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886870.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886810.h"

void sub_142886870(uint64_t a1, struct s_142886870_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        *(uint128_t *)a2 = 0;
        v1 = *(v256_t *)&g_146162ae0;
        *(v256_u *)((void *)a2 + 16) = v1;
        a2->f0x30_64 = 0x3f800000;
        a2->f0x44_64 = 0x1d632ba100000000;
        a2->f0x3c_32 = 0;
        a2->f0x4c_32 = 0;
        a2->f0x52_8 = 0;
    }
    return;
}
