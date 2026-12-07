#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1410354f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int8_t sub_1410354f0(struct s_144da3250_0 *a1)
{
    uint32_t v1;
    struct s_1410354f0_33 *v2;
    bool v3;

    v1 = *(uint32_u *)(sub_144da3240(a1) + 156);
    v2 = (struct s_1410354f0_33 *)sub_141035530(v1);
    v3 = ((uint32_t)sub_1452f70d0(v2->f0x0_32, v2->f0x4_32, 0, 0) & 0xfffffffe) == 4;
    return v3;
}
