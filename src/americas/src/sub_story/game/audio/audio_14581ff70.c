#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581ff70.h"
#include "americas/src/sub_story/game/physics/physics_1409f00c0.h"

int32_t sub_14581ff70(struct s_14581ff70_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_64 == 0 || (int32_t)a1->f0x10_32 < 0) {
        v1 = 0;
    } else {
        v1 = (int32_t)a1->f0x14_32 > -1;
    }
    return v1;
}
