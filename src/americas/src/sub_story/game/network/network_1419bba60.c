#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bba60.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_1419bba90.h"

void sub_1419bba60(struct s_1419bba60_0 *a1, uint8_t a2)
{
    a1->f0x20_8 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1419bba90(a1, 100);
        sub_140864100(a1, a1->f0x1c_32); return;
    }
    return;
}
