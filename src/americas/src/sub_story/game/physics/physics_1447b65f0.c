#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b65f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_1447b65f0(uint64_t a1, struct s_1447b65f0_1 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, "mr_UNNAMED", 10);
        *(uint128_t *)((void *)a2 + 16) = 0;
        *(uint64_u *)((void *)a2 + 32) = 0;
        *(uint64_u *)((void *)a2 + 40) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 48) = 0x3f0000003f000000;
        *(uint64_u *)((void *)a2 + 56) = 0x3f0000003f000000;
        a2->f0x40_32 = 0x8cd31456;
    }
    return;
}
