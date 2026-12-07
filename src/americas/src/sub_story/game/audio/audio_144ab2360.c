#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int32_t sub_144ab2360(struct s_144ab2360_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144ab2360_32 *v4;
    struct s_144ab2360_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 1;
    } else {
        v4 = (struct s_144ab2360_32 *)sub_140d35050(local_18);
        if (v4 == NULL) {
            v3 = 1;
        } else {
            v5 = (struct s_144ab2360_33 *)sub_144e9dbe0(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 1;
            } else {
                v3 = (uint8_t)sub_144ec3e20((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x60_8);
            }
        }
    }
    return v3;
}
