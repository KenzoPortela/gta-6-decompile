#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab71e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_144ab71e0(struct s_144ab71e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144ab71e0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab71e0_32 *)sub_140d35050(local_18);
    if (v3 != NULL) {
        v4 = sub_144dc4490(v3->f0x9c_32);
        if (a2 <= 11 && v4 != 0) {
            sub_14000a670(v4 + 0x3d38, a2, 4); return;
        }
    }
    return;
}
