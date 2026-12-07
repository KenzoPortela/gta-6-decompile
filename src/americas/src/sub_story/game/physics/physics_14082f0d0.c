#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_14082f0d0(uint64_t a1)
{
    uint64_t v1, v2, v3;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3686;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    v3 = sub_144f3a1d0(*(uint32_u *)v1);
    if (v3 == 0) {
        return v3;
    }
    return sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1752), v3);
}
