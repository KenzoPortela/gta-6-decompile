#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe6f0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void sub_141ffe6f0(void)
{
    struct s_141ffe6f0_32 *v1;

    v1 = *(ptr_u *)&g_1493f3648;
    if (__builtin_expect(!!((v1->f0xc1_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x480_32, 0); return;
}
