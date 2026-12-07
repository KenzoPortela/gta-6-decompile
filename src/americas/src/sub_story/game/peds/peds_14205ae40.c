#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

void sub_14205ae40(struct s_14205ae40_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x8_64;
    v2 = *(uint32_u *)(sub_145265e00(v1) + 156);
    if ((uint8_t)sub_1453b2fd0(v2, 0, 0) == 0) {
        v3 = *(uint32_u *)(sub_145265e00(v1) + 156);
        if (sub_144e58940(v3) != 0) {
            sub_1409c7330(a1); return;
        }
    }
    sub_140dd2c90(a1);
    sub_1409c72e0(a1);
    sub_140424c20(a1);
    sub_1409c7330(a1); return;
}
