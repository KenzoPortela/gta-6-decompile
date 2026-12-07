#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

uint64_t sub_145213ee0(struct s_145213ee0_0 *a1, struct s_145213ee0_1 *a2)
{
    uint32_t v1;
    struct s_145213f90_1 *v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;

    if ((uint32_t)sub_145213f70(a1->f0x4_32) == 9) {
        local_20 = (uint64_t)a1->f0x0_32 | 0xffffffff00000000;
        sub_145213ee0(&local_20, &local_28);
        v1 = local_28;
        v2 = (struct s_145213f90_1 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
        if (v2 != NULL) {
            return sub_145213f90(a2, v2, 0xffffffff, a1->f0x4_32 & 0xfffff);
        }
    }
    v3 = a1->f0x0_64;
    a2->f0x0_64 = v3;
    return v3;
}
