#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027a570.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void sub_14027a570(void *a1, void *a2, void *a3, struct s_14027a570_3 *a4)
{
    uint128_t local_18;

    a4->f0x9_8 = 1;
    a4->f0x0_32 = *(uint32_u *)&g_14a01ad44;
    local_18 = *(uint128_t *)a2;
    sub_14514eca0(a1, &local_18, a3, a4);
    return;
}
