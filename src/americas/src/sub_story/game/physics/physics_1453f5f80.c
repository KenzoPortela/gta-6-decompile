#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"

int32_t sub_1453f5f80(struct s_1453f5f80_0 *a1, struct s_140603290_1 *a2)
{
    if ((a1->f0x10_8 & 8) != 0) {
        return sub_140603290(a1, a2);
    }
    return 0;
}
