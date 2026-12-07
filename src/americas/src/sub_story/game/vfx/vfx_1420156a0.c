#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420156a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t sub_1420156a0(struct s_1420156a0_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e25cf0(a1, (uint32_t)a2);
    return sub_144e3f970(a1->f0x170_64, (uint16_t)v1);
}
