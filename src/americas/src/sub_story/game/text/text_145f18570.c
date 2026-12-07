#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f18570.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"

void sub_145f18570(uint32_t a1, uint64_t a2)
{
    struct s_1430f70c0_0 *v1;

    if ((int32_t)a1 >= 0) {
        if (__builtin_expect(!!(*(uint16_u *)&g_14a951d10 > a1), 0)) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1 << 3));
            if (v1 != NULL) {
                sub_1430f70c0(v1, 1); return;
            }
        }
    }
    return;
}
