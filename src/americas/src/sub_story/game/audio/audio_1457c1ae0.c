#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1ae0.h"

int32_t sub_1457c1ae0(struct s_1457c1ae0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_8 == 1), 0)) {
        ((fn_t)a1->f0x8_64)(a1->f0x10_64);
    }
    a1->f0x0_8 = 0;
    a1->f0x18_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return 0;
}
