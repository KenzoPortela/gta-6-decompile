#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b45a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/camera/camera_14527f5b0.h"

int8_t sub_1450b45a0(struct s_1450b45a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a4 - 5;
    if (v1 <= 6 && ((uint32_t)125 >> (v1 & 0x1f)) & 1) {
        return 0;
    }
    if ((uint8_t)sub_14527f5b0(a1) != 0) {
        if ((uint8_t)sub_144f874e0(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    v2 = sub_1401f16c0(a1);
    v3 = sub_1450b4630(a1->f0x9c_32);
    if (a2 != 1) {
        return 0;
    }
    if ((uint8_t)v2 != 0) {
        if (a3 == 1) {
            return 1;
        }
    } else if (((a3 != 1) & (uint8_t)v3) == 0) {
        return 1;
    }
    return 0;
}
