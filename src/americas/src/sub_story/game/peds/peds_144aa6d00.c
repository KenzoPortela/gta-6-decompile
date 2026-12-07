#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/script/script_1429e2630.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t sub_144aa6d00(struct s_144aa6d00_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144ef3fe0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ef3fe0_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = sub_141fbba70(v3, 0);
            if ((uint32_t)v4 != 0) {
                return sub_1429e2630((uint32_t)v4);
            }
        }
    }
    return 0;
}
