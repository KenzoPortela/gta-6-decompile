#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_142dda130.h"

void sub_141d6e4c0(struct s_141d6e4c0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x18c_32;
    if (v1 != a2) {
        a1->f0x18c_32 = a2;
        sub_142dda130(a1, v1, a2); return;
    }
    return;
}
