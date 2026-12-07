#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a81d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140466220.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145867a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a680.h"

void sub_142a81d40(struct s_142a81d40_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_50[33];

    if ((uint8_t)sub_140466220(a1->f0xb8c_32, a1->f0xb90_64, a2) == 0) {
        *(uint32_u *)local_50 = a2;
        v1 = sub_144fb5bf0(a3, 0xffffffff);
        *(uint64_u *)&local_50[8] = v1;
        *(uint32_u *)&local_50[16] = 0;
        *(uint64_u *)&local_50[24] = 0;
        *(uint8_t *)&local_50[32] = a4;
        sub_14591a680(a1, sub_145867a30((void *)a1 + 2952, local_50));
        sub_144fb0750(v1);
    }
    return;
}
