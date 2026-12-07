#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d07580.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"

void *sub_140d07580(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140d07580_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = atomic_add32((uint64_t)&g_146d32de8, 1);
        v2 = (struct s_140d07580_32 *)&g_146d32de0;
    } else {
        v2 = (struct s_140d07580_32 *)VCALL(a1, 10)(a1, a2 + 16, 0);
        *(uint8_t *)((void *)v2 + a2 + 12) = 0;
        v2->f0x8_32 = 1;
        v2->f0x0_64 = a3 | a2;
    }
    return (void *)v2;
}
