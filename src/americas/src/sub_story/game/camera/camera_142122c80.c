#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142122c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

uint64_t sub_142122c80(struct s_142122c80_0 *a1, struct s_142122c80_1 *a2)
{
    uint8_t local_20[16];

    a1->f0x20_8 = a1->f0x20_8 | 1;
    sub_140073530(local_20, a2->f0x0_32, a2->f0x4_32);
    a1->f0x30_64 = *(uint64_u *)&local_20[8];
    sub_140522190((void *)a1 + 40);
    return sub_14023e4d0(a1);
}
