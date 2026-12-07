#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea520.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"

int32_t sub_143bea520(struct s_143bea520_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1->f0xc_32 == 3) {
        v1 = *(uint32_u *)a2;
        if (v1 == a1->f0x0_32) {
            return v1;
        }
    }
    sub_140161950(a1);
    v2 = *(uint32_u *)a2;
    a1->f0x0_32 = v2;
    a1->f0xc_32 = 3;
    return v2;
}
