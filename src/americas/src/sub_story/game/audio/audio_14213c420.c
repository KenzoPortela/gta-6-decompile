#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_14213c420(struct s_14213c420_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14213c420_32 *v3;
    struct s_14213c420_33 *v4;
    uint32_t v5;
    void *v6;
    uint128_t v7, v8;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14213c420_32 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = (struct s_14213c420_33 *)sub_1450572a0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0xc4_32;
                v6 = (void *)v4->f0xc8_64;
                v7 = sub_144e686a0(v5, v6);
                v8 = sub_14004a6b0(v5, v6);
                *(uint32_u *)a2 = v7;
                *(uint32_u *)a3 = v8;
            }
        }
    }
    return;
}
