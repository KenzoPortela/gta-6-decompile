#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406f6ad0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"

void sub_1406f6ad0(struct s_1406f6ad0_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_1406f6ad0_32 *v1;
    uint8_t local_11;

    v1 = (struct s_1406f6ad0_32 *)a1->f0x60_64;
    if (v1->f0x1df_8 != a2) {
        if ((v1->f0x1de_8 & 1) != 0) {
            local_11 = a2;
            sub_1453883b0(v1, &local_11, (a3 & 0xffffffffffffff00) | 1);
            sub_144da4db0(v1);
            sub_1451e6af0(a1); return;
        }
    }
    return;
}
