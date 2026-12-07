#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9af90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_141207fc0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"

void sub_144a9af90(struct s_144a9af90_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144a9af90_32 *v3;
    struct s_141208100_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9af90_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141208100_0 *)sub_144f56f90(v3->f0x28_64);
    if (v4 != NULL) {
        if (as_f32((uint32_t)a2) >= 0.0f) {
            if (1.0f >= as_f32((uint32_t)a2)) {
                sub_141208100(v4, a2, 0); return;
            }
        }
    }
    return;
}
