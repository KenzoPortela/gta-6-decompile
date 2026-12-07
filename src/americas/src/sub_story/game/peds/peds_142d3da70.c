#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3da70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"

void sub_142d3da70(struct class_146369b70 *a1, struct s_142d3da70_1 *a2)
{
    void *v1;
    struct s_140c988d0_0 *v2;
    uint8_t local_428[392];
    uint8_t local_2a0[216];
    uint8_t local_1c8[148];
    uint8_t local_40[32];

    if (sub_144f200a0(a1->f0xe8_32) == 0) {
        return;
    }
    if (sub_144f99170(a2->f0x9c_32) != 0) {
        v1 = (void *)a1 + 160;
        sub_1452a2590(local_1c8);
        *(uint32_u *)&local_1c8[144] = 0x831f2eb8;
        sub_140fc3930(local_1c8, sub_1403744e0(v1));
        a1->f0x18_32 = *(uint32_u *)&g_14abbef40 + 1000;
        a1->f0x24_8 = 1;
        sub_140908a10(local_428, 0, 55, 1000, local_1c8, 0, 1);
        v2 = (struct s_140c988d0_0 *)sub_144f99170(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_1452a2f40(v2, (void *)a1 + 44, local_428);
            sub_140c988d0(v2);
        }
        a1->f0x26_8 = 0;
        sub_1452a2430(local_2a0);
        sub_1452a2430(local_40);
    }
    return;
}
