#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000c210.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cc40.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14000c210(void *a1, void *a2, struct s_14000c980_2 *a3)
{
    int32_t v1;
    uint8_t local_2298[8];
    uint8_t local_2288[784];
    uint8_t local_1f78[8016];

    __chkstk();
    *(uint64_u *)local_2298 = 48;
    sub_140bb1850(local_1f78);
    sub_14000cc40(local_1f78, a1, 8);
    sub_14000d780(local_1f78, local_2298);
    v1 = *(uint32_u *)&local_2298[4];
    if (v1 >= 4) {
        sub_14000c2b0(local_2288, (uint32_t)v1, a3);
        sub_144dc8a90(a3, a2, 1.0f);
    }
    return v1 > 3;
}
