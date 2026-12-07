#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_141ba9070.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb60.h"

void sub_144aa3bb0(struct s_144aa3bb0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa3bb0_32 *v3;
    struct s_144aa3bb0_33 *v4;
    uint32_t v5;
    struct s_144aa3bb0_34 *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3bb0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa3bb0_33 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x130_32;
        if ((v5 >> 24) & 1) {
            v6 = (struct s_144aa3bb0_34 *)sub_1456dcb60(v5, v4->f0x200_64);
            if (v6 != NULL) {
                v6->f0xbc_8 = a2;
            }
        }
    }
    return;
}
