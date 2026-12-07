#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

void sub_14415a7a0(struct s_14415a7a0_0 *a1)
{
    uint32_t v1, v2;

    do {
        v1 = a1->f0x24_32;
        if (v1 == 0) break;
        v2 = atomic_cas32((uint64_t)&a1->f0x24_32, v1, v1 - 1);
    } while (v1 != v2);
    return;
}
