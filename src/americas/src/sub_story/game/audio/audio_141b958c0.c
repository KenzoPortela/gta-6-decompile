#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b958c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1425bec80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_141b958c0(uint64_t a1, uint64_t a2, struct s_1425bec80_1 *a3)
{
    struct s_1451fcdb0_0 *v1;
    uint32_t v2;
    uint64_t local_50;
    uint8_t local_48[20];

    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_1453c08a0(local_48, a1);
    v1 = *(ptr_u *)local_48;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    for (;;) {
        if (v2 >= (uint32_t)sub_1451fcdb0(v1)) break;
        sub_145213f90(&local_50, v1, 0xffffffff, v2);
        if ((uint8_t)sub_145213e80(&local_50, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
            sub_1425bec80(local_50, a3, a2);
        }
        v2 = v2 + 1;
    }
    return;
}
