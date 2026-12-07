#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a315b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

int8_t sub_140a315b0(void)
{
    sub_140a315c0();
    return 1;
}

void sub_140a315c0(void)
{
    struct s_140a315c0_32 *v1;

    v1 = *(ptr_u *)&g_14ab760a0;
    if (__builtin_expect(!!((v1->f0x752_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x70c_32, 0); return;
}
