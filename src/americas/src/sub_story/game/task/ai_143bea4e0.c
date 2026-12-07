#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea4e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"

void sub_143bea4e0(struct s_143bea4e0_0 *a1, uint32_t a2)
{
    if (a1->f0xc_32 != 1 || a1->f0x4_32 != a2) {
        sub_140161950(a1);
        a1->f0x4_32 = a2;
        a1->f0x0_32 = 0;
        a1->f0xc_32 = 1;
        a1->f0x8_32 = a2;
    }
    return;
}
