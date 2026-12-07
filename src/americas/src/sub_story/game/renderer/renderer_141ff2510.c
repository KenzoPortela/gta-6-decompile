#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_141ff2510(uint32_t a1, struct class_1463c0040 *a2, uint32_t a3)
{
    struct s_141ff2510_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_1452fec40(a1, a2, 0) != 0) {
        v1 = (struct s_141ff2510_32 *)sub_144fa1860(a3);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (v1->f0xe6f_8 & 2) >> 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
