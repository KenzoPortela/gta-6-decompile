#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

int8_t sub_140be9aa0(struct s_140be9aa0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t local_20;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_20, a1->f0x2b10_16, a1->f0x2b12_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    return sub_140be9b10(sub_14501bc50(local_20), 0, a2, 0.5f, v1, 1);
}
