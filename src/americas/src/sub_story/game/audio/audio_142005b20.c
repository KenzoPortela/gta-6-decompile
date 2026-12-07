#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142005b20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

void sub_142005b20(struct s_14042fac0_0 *a1, struct s_1401ff510_0 *a2, void *a3, struct s_14042fac0_3 *a4)
{
    *(uint32_u *)a3 = 0x7f800000;
    if ((uint8_t)sub_14042fac0(a1, a2, a3, a4, 0) == 0) {
        *(uint32_u *)a3 = 0;
    }
    return;
}
