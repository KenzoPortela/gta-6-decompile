#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd5250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf240.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

int8_t sub_141fd5250(uint32_t a1)
{
    struct s_141fd5250_32 *v1;
    struct s_141fd5250_33 *v2;

    v1 = (struct s_141fd5250_32 *)sub_145238e40(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x14_32 != 8), 1)) {
        return 1;
    }
    if ((uint8_t)sub_144eacc20(a1) != 0) {
        v2 = (struct s_141fd5250_33 *)sub_144dd1230(a1);
        if (v2 != NULL) {
            v1 = (struct s_141fd5250_32 *)sub_1400bf240(v2->f0x10_8, v2->f0x108_32);
            if ((uint32_t)(uint64_t)v1 > 1999) {
                return 1;
            }
        }
    }
    return 0;
}
