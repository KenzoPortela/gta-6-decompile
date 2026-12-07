#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145eef4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143780fc0.h"

void sub_145eef4a0(uint64_t a1, struct class_14650ef58 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0xa0_64 = 0;
        a2->f0xa8_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a2->f0x90_32 = 0;
        a2->f0x93_32 = 0;
        a2->f0x98_8 = 1;
        a2->vt = (void *)&g_14650ef58;
    }
    return;
}
