#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"

void sub_1451da110(struct s_1451da110_0 *a1, struct s_1451da110_1 *a2, uint32_t a3)
{
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (a1 != NULL) {
        if (a1->f0x98_16 > a3) {
            sub_144d9d730(((uint64_t)a3 << 6) + a1->f0x90_64, a2); return;
        }
    }
    return;
}
