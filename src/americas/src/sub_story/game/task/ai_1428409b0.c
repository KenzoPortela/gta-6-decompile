#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428409b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t sub_1428409b0(uint32_t a1)
{
    struct s_1428409b0_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_144e72530(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(a1) == 0) {
        v1 = (struct s_1428409b0_32 *)sub_144eda820(a1);
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1453d8250(v1, 1, 0, 1) != 0) {
            return v2;
        }
        if ((v1->f0x14_8 & 2) != 0) {
            return v2;
        }
    }
    return 0;
}
