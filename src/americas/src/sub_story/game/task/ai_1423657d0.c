#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423657d0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_143b20670.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"

int8_t sub_1423657d0(uint32_t a1, uint8_t a2, struct s_1423657d0_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_20[12];

    if ((a2 & 1) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144e92980(a1, 0);
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            *(uint32_u *)&local_20[8] = a3->f0x8_32;
            *(uint64_u *)local_20 = a3->f0x0_64;
            v3 = sub_143b20670(a1, local_20);
            v1 = (uint8_t)v3 ^ 1;
        }
    }
    return v1;
}
