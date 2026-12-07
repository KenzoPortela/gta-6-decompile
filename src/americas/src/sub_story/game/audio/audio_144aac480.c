#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aac480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t sub_144aac480(struct s_144aac480_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144aac480_32 *v4;
    struct s_144aac480_33 *v5;
    uint32_t local_24;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144aac480_32 *)sub_140d35050(local_20);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144aac480_33 *)sub_1451e6790(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                sub_14146d8a0(v5->f0x10_64, local_20);
                sub_140019da0(*(uint32_u *)&local_20[4], &local_24);
                v3 = local_24;
            }
        }
    }
    return v3;
}
