#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int8_t sub_1404deda0(uint32_t a1)
{
    struct s_1404deda0_32 *v1;
    struct s_1404deda0_33 *v2;
    uint8_t v3;
    uint16_t v4;
    struct s_1404deda0_34 *v5;
    struct s_1404deda0_35 *v6;

    v1 = (struct s_1404deda0_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404deda0_33 *)sub_145238d70(a1);
    if (v2 == NULL || v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff) {
        v3 = 0;
    } else {
        v4 = v2->f0x74_16;
        if (((uint8_t)v4 & 0x20) != 0) {
            return 0;
        }
        v3 = ((uint32_t)v4 & 2) >> 1;
    }
    if (v3 == 0) {
        if ((v1->f0x10_32 & 2) == 0) {
            v5 = (struct s_1404deda0_34 *)sub_144e23bb0(a1);
            if (v5 == NULL) {
                return 0;
            }
            if ((v5->f0x10_8 & 3) != 0) {
                return 1;
            }
            return 0;
        }
    }
    if (v1->f0x440_8 == 0 && v1->f0x442_8 == 0) {
        v6 = (struct s_1404deda0_35 *)v1->f0x11e8_64;
        if (v6 == NULL || v6->f0x2770_8 == 0) {
            return 1;
        }
    }
    return 0;
}
