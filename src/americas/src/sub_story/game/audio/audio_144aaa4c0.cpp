#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea310.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

int32_t sub_144aaa4c0(struct s_144aaa4c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aaa4c0_32 *v3;
    struct s_140758fc0_0 *v4;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aaa4c0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_48)));
        if (v3 == NULL) {
            return 0xffffffff;
        }
        v4 = (struct s_140758fc0_0 *)sub_144e681d0(v3->f0x9c_32);
        if (v4 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_61();
            if ((uint8_t)sub_140758fc0(v4, ((struct s_1400fcfb0_32 *)(local_48))) != 0) {
                return 1;
            }
        }
    }
    return 0xffffffff;
}
