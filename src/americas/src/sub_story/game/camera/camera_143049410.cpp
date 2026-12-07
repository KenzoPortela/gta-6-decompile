#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143049410.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1415268a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1463bbf80::vf118(uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)a3 == 1 && (this->f0x68_32 == 0 || this->f0x20_64 == 0)) {
        v1 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156)) + 3682;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    return this->vf27(a2, a3);
}
