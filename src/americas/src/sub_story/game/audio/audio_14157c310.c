#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157c310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/audio/audio_14157c390.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_14157c310(struct class_146663950 *a1)
{
    struct s_14157c310_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_14157c310_33 *v4;

    if ((a1->f0x1b8_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_14157c310_32 *)a1->f0x10_64;
    v2 = sub_14157c390(a1->f0xd0_32, a1->f0x140_32);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_14157c310_33 *)sub_144dd7540(v3);
        if (v4 != NULL && v4->f0x4e0_32 == 0x4b10ce08) {
            return 0;
        }
    }
    v5 = sub_144fa1860(v3);
    if (v5 == 0 || (*(uint8_t *)(v5 + 3648) & 0x18) == 0) {
        v5 = sub_144e63d10(v3);
        if (v5 == 0 || (*(uint8_t *)(v5 + 564) & 0x10) == 0) {
            return 0;
        }
    }
    return 1;
}
