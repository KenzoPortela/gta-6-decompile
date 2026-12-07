#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aceb0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451a7920.h"

int32_t sub_1425aceb0(uint32_t a1, uint32_t a2)
{
    struct s_144e68b90_0 *v1;
    struct s_1425aceb0_32 *v2;
    struct s_140048ea0_0 *v3;
    void *v4;
    uint8_t local_18[12];

    if ((uint8_t)sub_1451a7920(a1, a2, local_18) != 0) {
        v1 = (struct s_144e68b90_0 *)sub_144ddb100(3);
        v2 = (struct s_1425aceb0_32 *)sub_144e68b90(v1, *(uint32_u *)&local_18[8], *(uint32_u *)local_18, 2, 0);
        if (v2 != NULL) {
            v3 = (struct s_140048ea0_0 *)sub_144ddb100(3);
            v4 = (void *)sub_1409d8230(v3, v2->f0x1_32);
            if (v4 != NULL) {
                return sub_144fc21d0(v4, 0);
            }
        }
    }
    return 0;
}
