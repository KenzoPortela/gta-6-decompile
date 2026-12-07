#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19d20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

int32_t sub_144a19d20(struct s_144a19d20_0 *a1, uint32_t a2)
{
    struct s_144a19d20_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = (struct s_144a19d20_32 *)sub_144fe39f0(a2);
    if (v1 == NULL) {
        v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v2 == 7) {
            v3 = v2;
            return (v3 & 0xffffffffffffff00) | ((a1->f0x20_64 == 0) | (a1->f0x68_32 == 0));
        }
        v4 = v2;
        v5 = 0;
    } else {
        v5 = sub_1450c9980(v1->f0x90_64, 556);
        v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v6 == 7) {
            v3 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) {
                return (v3 & 0xffffffffffffff00) | ((a1->f0x20_64 == 0) | (a1->f0x68_32 == 0));
            }
            return v3;
        }
        v4 = v6;
    }
    v3 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 5);
    if ((((uint32_t)v4 != 5) | (uint8_t)v5) != 0) {
        return v3;
    }
    return (v3 & 0xffffffffffffff00) | ((a1->f0x20_64 == 0) | (a1->f0x68_32 == 0));
}
