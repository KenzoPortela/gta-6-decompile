#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e35d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/physics/physics_1424e36b0.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1424e35d0(void *a1, struct s_1424e35d0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1424e35d0_32 *v2;
    struct s_1424e35d0_33 *v4;
    struct s_1424e35d0_34 *v5;
    uint8_t local_48[16];
    uint8_t local_38[32];

    *(uint8_t *)a1 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_1424e35d0_32 *)sub_144eb3780(v1);
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if ((v3 & 0x1800000) != 0) {
            *(uint8_t *)a1 = (v3 >> 24) & 1 ? (uint32_t)(uint8_t)(((uint8_t)((v3 >> 23) & 1) << 1) + 1) : 2;
        }
    }
    v4 = (struct s_1424e35d0_33 *)sub_140d23460(v1);
    if (v4 != NULL) {
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_48[8] = a2;
        *(ptr_u *)&local_38[8] = (void *)sub_1424e36b0;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_143bfbd30(v4->f0xc4_32, v4->f0xc8_64, local_38);
    }
    if ((uint8_t)sub_1402537e0(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_144ec33c0(a2) != 0) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
    }
    v5 = (struct s_1424e35d0_34 *)sub_144eb3780(a2->f0x9c_32);
    if (v5 != NULL && v5->f0xf4c_32 != 1) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
    }
    return;
}
