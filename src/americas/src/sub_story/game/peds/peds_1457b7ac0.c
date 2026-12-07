#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140577370.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/network/network_1416edaa0.h"
#include "americas/src/sub_story/game/physics/physics_143d63280.h"
#include "americas/src/sub_story/game/physics/physics_143d632c0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

void sub_1457b7ac0(struct s_1457b7ac0_0 *a1)
{
    uint32_t v1;
    struct s_143d632c0_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140577370(v1) == 2) {
        sub_1416edaa0(v1); return;
    }
    sub_143d63280(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_143d632c0_0 *)sub_144f80af0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143d632c0(v2); return;
}
