#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_144aa6e70(struct s_144aa6e70_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa6e70_32 *v3;
    struct s_144aa6e70_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa6e70_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_144aa6e70_33 *)sub_144e9dbe0(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_1451ba590(v4->f0x60_8);
            }
        }
    }
    return 0;
}
