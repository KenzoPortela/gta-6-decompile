#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141287a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/physics/physics_141287ac0.h"

int32_t sub_141287a70(struct s_140d0e200_0 *a1, struct s_140d0e200_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;

    v1 = a5;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if ((uint8_t)sub_140d0e200(a1, a2, a3, a4, v1) == 0) {
        return 0;
    }
    return sub_141287ac0(a1, a2, a4, v2);
}
