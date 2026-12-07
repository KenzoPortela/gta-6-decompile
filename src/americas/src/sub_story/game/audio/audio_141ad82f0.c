#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ad82f0.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"
#include "americas/src/sub_story/game/audio/audio_140c40e20.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/scene/scene_141ac6a50.h"

int32_t sub_141ad82f0(struct s_141ad82f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_28[14];

    sub_141ad8330(local_28);
    *(uint32_u *)&local_28[8] = a2;
    *(uint16_u *)&local_28[12] = 0;
    v1 = sub_14032a990(a1->f0x45e_16, local_28);
    a1->f0x461_8 = 1;
    return v1;
}

struct s_141ad8330_0 *sub_141ad8330(struct s_141ad8330_0 *a1)
{
    sub_140c40e20(a1);
    a1->f0xc_16 = 0x7fff;
    a1->f0x0_32 = (a1->f0x0_32 & 0x3fffff) | 0x4000000;
    a1->f0x4_64 = 0;
    return a1;
}
