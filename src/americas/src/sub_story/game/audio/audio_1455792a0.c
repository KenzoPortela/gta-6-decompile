#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455792a0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_145098050.h"

void sub_1455792a0(struct s_1455792a0_0 *a1)
{
    if ((uint32_t)sub_145098050(a1) != 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x7c_32, 0));
        a1->f0x73_8 = a1->f0x73_8 & 0xbf;
    }
    return;
}
