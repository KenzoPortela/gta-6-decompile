#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142028800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_142028800(struct s_142028800_0 *a1, uint32_t a2, struct s_142028800_2 *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x118_8 != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
            return 0;
        }
    }
    v1 = (a2 >> 12) & 1;
    if (((uint8_t)v1 | a1->f0x11a_8) == 0) {
        return !(a1->f0x30_f32 >= a1->f0x40_f32);
    }
    return 0;
}
