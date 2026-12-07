#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143799ea0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"

int8_t class_14650bb30__vf5(uint64_t a1, struct s_143799ea0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = sub_144f991c0(v1);
    if (v2 == 0) {
        v3 = 2;
    } else {
        v3 = 2 - (*(uint32_u *)v2 == 1);
    }
    return v3;
}
