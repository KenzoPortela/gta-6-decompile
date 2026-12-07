#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e0530.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void class_14619bf40__vf9(void)
{
    sub_1404e0540(); return;
}

void sub_1404e0540(void)
{
    struct s_1404e0540_32 *v1;

    v1 = *(ptr_u *)&g_1499aad40;
    if (__builtin_expect(!!((v1->f0x6f8_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x5bc_32, 0); return;
}
