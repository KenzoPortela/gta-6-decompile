#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"

void sub_144517060(uint32_t a1)
{
    struct s_144517060_32 *v1;
    uint8_t v2;
    uint16_t v3;
    struct s_144517060_33 *v4;
    uint32_t v5;
    uint64_t local_20;

    v1 = (struct s_144517060_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2ea_8;
        v3 = v1->f0x2e8_16;
        if (((v3 != 0) & (v2 != 0)) == 1) {
            v4 = (struct s_144517060_33 *)sub_145071880();
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_20, v3, v2);
            v5 = *(uint32_u *)&g_14a9b3f50;
            sub_14501bc80(sub_14501bc50(local_20), v5); return;
        }
    }
    return;
}
