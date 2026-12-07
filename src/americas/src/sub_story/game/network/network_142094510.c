#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094510.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_142094510(struct s_142094510_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_145290d00(v1, (a1->f0xd5_8 & 4) >> 2, 1);
    v2 = *(uint32_u *)(v1 + 164);
    if ((int16_t)v2 >= 0) {
        if ((v2 & 0x7ffe) != 0x7ffe) {
            VCALL(v1, 71)(v1, local_38);
            sub_14087ab00((uint64_t)((a1->f0xd5_8 & 4) != 0) * 3 + 1, local_38);
        }
    }
    return;
}
