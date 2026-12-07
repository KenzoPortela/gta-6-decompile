#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bfca0.h"

void sub_1455bfca0(struct s_1455bfca0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((a1->f0x27_8 & 1) == 0), 0)) {
        a2 = (a2 & 0xffffffffffff0000) | 0xffff;
    }
    a1->f0x18_16 = a2;
    return;
}
