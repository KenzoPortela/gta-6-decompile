#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a89e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/audio/audio_145180cd0.h"

void sub_1420a89e0(struct s_1402b5780_2 *a1)
{
    struct s_1420a89e0_32 *v1;

    v1 = *(ptr_u *)&g_14ab760a0;
    if (__builtin_expect(!!((v1->f0x752_8 & 1) == 0), 0)) {
        return;
    }
    sub_145180cd0(v1->f0x468_64, 1, 0, a1); return;
}
