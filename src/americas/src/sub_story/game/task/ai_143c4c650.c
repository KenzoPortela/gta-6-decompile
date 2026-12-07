#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4c650.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"

void sub_143c4c650(struct s_143c4c650_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x48_32;
    if (v1 != a1->f0x44_32) {
        a1->f0x48_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 76) = a2;
    }
    return;
}
