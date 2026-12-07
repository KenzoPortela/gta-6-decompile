#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419ceba0(struct s_1419cec70_0 *a1, struct s_1419ceba0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_14399c030_0 *v1;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if ((uint8_t)sub_14041bb10(a2->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_5c = (uint32_t)1 << (a3 & 0x1f);
    sub_1419cec70(a1, a2, &local_5c);
    if (a4 != 0) {
        v1 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_58 = a1;
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_142de2390;
            *(ptr_u *)&local_58[8] = &local_5c;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_14399c030(v1, local_48);
        }
    }
    return;
}
