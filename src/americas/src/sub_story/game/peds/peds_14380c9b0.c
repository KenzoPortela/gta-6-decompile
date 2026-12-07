#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c9b0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/task/ai_14178f760.h"

void sub_14380c9b0(struct s_14380c9b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x58_32;
    if ((v1 >> 12) & 1) {
        a1->f0x58_32 = v1 & 0xffffefff;
        return;
    }
    if (a1->f0x18_32 != 1) {
        sub_14178f760(a1); return;
    }
    return;
}
