#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a47e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"

void sub_1456a47e0(struct s_1456a47e0_0 *a1)
{
    struct s_1456a47e0_32 *v1;

    a1->f0x12_8 = a1->f0x12_8 & 0xfd;
    v1 = (struct s_1456a47e0_32 *)a1->f0x728_64;
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 & 0xfb;
    }
    return;
}
