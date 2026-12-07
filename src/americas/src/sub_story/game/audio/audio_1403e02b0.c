#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e02b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_142ba58a0.h"

void *sub_1403e02b0(void *a1, int32_t a2, struct s_1403e02b0_2 *a3)
{
    uint32_t v1;
    uint32_t local_1c;

    if (a3->f0x0_16 != 0xffff || a3->f0x2_16 != 0xffff) {
        v1 = a3->f0x0_32;
        local_1c = v1;
        if ((uint8_t)sub_142ba58a0(a1, (uint32_t)a2, &local_1c) != 0) {
            return (void *)(((uint32_t)(uint16_t)v1 << 2) + *(uint64_u *)(a1 + ((int64_t)a2 << 5) + 8));
        }
    }
    return NULL;
}
