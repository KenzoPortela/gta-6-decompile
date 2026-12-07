#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd7c0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_141a419a0.h"

void sub_1442bd7c0(uint64_t a1, struct s_1442bd7c0_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x38_32 = 0;
        a2->f0x30_64 = (uint64_t)&g_1465d80f0;
        *(v256_u *)((void *)a2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 144) = v256(0, 0, 0, 0);
    }
    return;
}
