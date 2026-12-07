#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void sub_1420a8980(void)
{
    struct s_1420a8980_32 *v1;

    v1 = *(ptr_u *)&g_14ab760a0;
    if (__builtin_expect(!!((v1->f0x752_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x6f8_32, 0); return;
}
