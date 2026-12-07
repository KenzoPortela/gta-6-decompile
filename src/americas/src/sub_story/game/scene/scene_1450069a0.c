#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

void sub_1450069a0(struct s_1450069a0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_145213f90_1 *v2;
    uint32_t local_38;
    uint64_t local_30;

    if ((uint32_t)sub_145213f70((uint32_t)(a2 >> 32)) == 9) {
        local_30 = a2 | 0xffffffff00000000;
        sub_145213ee0(&local_30, &local_38);
        v1 = local_38;
        v2 = (struct s_145213f90_1 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
        if (v2 != NULL) {
            sub_145213f90(a1, v2, 0xffffffff, (uint32_t)(a2 >> 32) & 0xfffff); return;
        }
    }
    a1->f0x0_64 = a2;
    return;
}
