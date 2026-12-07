#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14213fd60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

int8_t sub_14213fd60(uint8_t a1, uint32_t a2)
{
    struct s_14213fd60_32 *v1;

    if (a1 == 4) {
        v1 = (struct s_14213fd60_32 *)sub_144dd11e0(a2);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x306_8 & 0x10) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
