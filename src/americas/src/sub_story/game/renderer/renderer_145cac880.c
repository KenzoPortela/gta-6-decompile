#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac880.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

void sub_145cac880(struct s_145cac880_0 *a1)
{
    uint64_t v1;
    uint8_t local_18[8];

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        if (a1->f0x0_8 == 1) {
            sub_140093420(sub_144fc99c0(0, 0), v1); return;
        }
        sub_140054df0(local_18, 256, 0, 0, 1);
        sub_144f8eb60(a1->f0x10_64, a1->f0x8_64, 0);
        sub_1450498a0(local_18);
    }
    return;
}
