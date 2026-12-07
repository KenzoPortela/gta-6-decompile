#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f136d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13680.h"

void sub_142f136d0(uint64_t a1, struct s_142f136d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        sub_1407cc710((void *)a2 + 24);
        a2->f0x30_32 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
    }
    return;
}
