#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dd770.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

int8_t sub_1452dd770(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1452dd770_32 *v3;
    struct s_1452dd770_33 *v4;
    struct s_1452dd770_34 *v5;

    v1 = sub_144e238f0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_1452dd770_32 *)sub_14526f780(a1);
        if (v3 == NULL) {
            v4 = (struct s_1452dd770_33 *)sub_144fa1860(a1);
            if (v4 != NULL) {
                v5 = (struct s_1452dd770_34 *)v4->f0x1568_64;
                if (v5 != NULL) {
                    return v5->f0x30_8;
                }
            }
            v2 = 0;
        } else {
            v2 = v3->f0x182c_8;
        }
    }
    return v2;
}
