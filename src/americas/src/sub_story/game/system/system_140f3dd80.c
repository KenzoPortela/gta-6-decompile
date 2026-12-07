#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3dd80.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_140f3dd80(uint64_t a1, struct s_140f3dd80_1 *a2, struct s_140f3dd80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_140f3ddb0(*(uint64_u *)(a3->f0x10_64 + 136)); return;
}

uint64_t sub_140f3ddb0(void *a1)
{
    return VCALL(a1, 46)(a1);
}
