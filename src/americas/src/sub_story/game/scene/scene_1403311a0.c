#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"

int8_t sub_1403311a0(struct s_1403311a0_0 *a1, uint8_t a2)
{
    if ((int8_t)a1->f0x411_8 < 0) {
        return 1;
    }
    if (a2 > 8) {
        return sub_144e24560(a1, a2);
    }
    if (!(((uint32_t)388 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        return ((int8_t (*)(FD_ANYARGS))sub_144e24560)(a1, a2, 132);
    }
    return 1;
}
