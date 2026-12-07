#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65ee0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void sub_141f65ee0(struct s_1402b5780_2 *a1)
{
    struct s_141f65ee0_32 *v1;

    v1 = *(ptr_u *)&g_1499aad40;
    if (__builtin_expect(!!((v1->f0x6f8_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x5b4_32, a1); return;
}
