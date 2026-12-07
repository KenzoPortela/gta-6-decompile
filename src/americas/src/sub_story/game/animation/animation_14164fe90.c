#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int8_t sub_14164fe90(uint8_t a1, uint32_t a2)
{
    struct s_14164fe90_32 *v1;

    if (a1 != 2) {
        return 0 & 1;
    }
    if ((uint8_t)sub_14510e7b0(a2) == 0) {
        return 0 & 1;
    }
    v1 = (struct s_14164fe90_32 *)sub_144dd1230(a2);
    if (v1 != NULL) {
        if (v1->f0x14_32 == 0) {
            return 0 & 1;
        }
        if (!(v1->f0x18_f32 > -100000000.0f)) {
            return 0 & 1;
        }
        return v1->f0x10_8 & 1;
    }
    return 0 & 1;
}
