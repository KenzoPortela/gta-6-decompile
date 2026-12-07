#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bda910.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_143bda910(struct s_143bda910_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 != v1) {
        v3 = v1 + (uint64_t)a1->f0x8_32 - 1;
        v4 = v3 - (v3 >= v1 ? v1 : 0);
        a1->f0x8_32 = v4;
        *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2) + 16) = *(uint32_u *)a2;
        a1->f0x4_32 = v2 + 1;
        return;
    }
    __trap("bp");
}
