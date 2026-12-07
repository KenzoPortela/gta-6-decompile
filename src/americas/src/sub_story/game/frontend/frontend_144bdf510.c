#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bdf510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_144bdf510(struct s_144bdf510_0 *a1, float a2)
{
    uint8_t v1;
    struct s_144bdf510_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if (!(*(float_u *)&g_14a9b3fc8 >= a2)) {
        v1 = 0;
    } else {
        v2 = (struct s_144bdf510_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v2->f0x1574_f32 = a2;
            v2->f0x1578_f32 = a2;
            v1 = 1;
        }
    }
    return v1;
}
