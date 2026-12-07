#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9fe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_145d9fe10(struct s_145d9fe10_0 *a1, struct s_141200170_0 *a2, void *a3)
{
    struct s_141200170_3 *v1;
    uint32_t local_2c;

    v1 = (struct s_141200170_3 *)sub_145310cd0(a1->f0x8_64);
    sub_140d154f0(a1, &local_2c);
    return sub_1412eb4d0(a2, a3, local_2c, v1);
}
