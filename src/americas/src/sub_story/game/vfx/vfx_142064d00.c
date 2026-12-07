#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142064d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_142064d00(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_142064d00_32 *v1;
    uint8_t v2;

    v1 = (struct s_142064d00_32 *)sub_1405d54b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 255;
    } else {
        v2 = v1->f0x8c_8;
    }
    return v2;
}
