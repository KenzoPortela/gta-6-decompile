#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f88000.h"
#include "americas/src/sub_story/game/animation/animation_1413745f0.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_141f88000(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = sub_1413745f0(a1);
    v2 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v3 = (uint8_t)sub_144ef6800(v2, 1);
    if (((uint8_t)v1 | v3) != 1) {
        return 1;
    }
    if (((uint8_t)v1 | (v3 ^ 1)) != 1) {
        v4 = 18;
    } else if ((v3 | ((uint8_t)v1 ^ 1)) == 1) {
        v4 = (uint8_t)v1 == 1 ? (uint32_t)((uint64_t)v3 * 3) : 0;
    } else {
        v4 = 2;
    }
    return v4;
}
