#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213bb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"

int32_t sub_14213bb30(struct s_14213bb30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_14213bb30_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14213bb30_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = sub_144e68450(v3->f0x20_64);
            if ((((uint8_t)a2 ^ 1) | (uint8_t)v4) == 0) {
                return sub_144e68080(v3);
            }
            return v4;
        }
    }
    return 0;
}
