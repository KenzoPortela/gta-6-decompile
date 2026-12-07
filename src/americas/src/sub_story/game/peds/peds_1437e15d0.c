#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e15d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14402ac80.h"

void sub_1437e15d0(uint64_t a1)
{
    struct s_140054d50_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 104);
    if ((uint8_t)sub_14402ac80(v1, a1) == 0) {
        sub_140424c70(v1, a1); return;
    }
    return;
}
