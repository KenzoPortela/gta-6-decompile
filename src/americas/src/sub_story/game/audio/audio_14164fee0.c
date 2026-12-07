#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14164fee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164ff80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int8_t sub_14164fee0(struct s_14164fee0_0 *a1)
{
    uint32_t v1;
    struct s_14164fee0_32 *v2;
    struct s_14164fee0_33 *v3;
    uint64_t v4, v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14164fee0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14164ff80(v2->f0x4e4_32) == 0) {
        return 0;
    }
    v3 = (struct s_14164fee0_33 *)sub_144e58940(v1);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return 0;
    }
    v4 = sub_1450e1ce0(v3->f0x9c_32, a1, 0, 1, 0);
    if ((uint8_t)sub_14056ab60(v3, (uint32_t)v4) == 0) {
        v5 = sub_1412212e0(a1, v3);
        if ((uint8_t)v5 != 0) {
            return 0;
        }
    } else {
        v5 = sub_14056a6a0(a1, v3, (uint32_t)v4);
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    }
    return 1;
}
