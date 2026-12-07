#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

uint64_t sub_141fc6d50(struct s_141fc6d50_0 *a1, struct s_14540c4c0_1 *a2)
{
    struct s_144e25a70_0 *v1;
    uint64_t v2;

    v1 = (struct s_144e25a70_0 *)a1->f0x10_64;
    v2 = sub_1452c8460(a1);
    return sub_14540c4c0(v1, a2, (uint32_t)v2);
}
