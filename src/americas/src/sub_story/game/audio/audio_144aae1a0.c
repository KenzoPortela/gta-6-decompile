#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aae1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int32_t sub_144aae1a0(struct s_144aae1a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_144aae1a0_32 *v4;
    struct s_144aae1a0_33 *v6;
    struct s_144aae1a0_34 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144aae1a0_32 *)sub_140d35050(local_28);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x9c_32;
        v6 = (struct s_144aae1a0_33 *)sub_144db6340(v5);
        if (v6 == NULL) {
            return 0;
        }
        if (a2 == 0) {
            v7 = (struct s_144aae1a0_34 *)sub_144e68150(v5);
            if (v7 != NULL && (v7->f0x4e9_8 & 2) != 0) {
                return 0;
            }
        }
        v3 = v6->f0x140_32;
    }
    return v3;
}
