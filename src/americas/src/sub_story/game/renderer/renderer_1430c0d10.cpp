#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_1426b8bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1430c0d10(struct s_1430c0d10_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_14629b9f0 *)((struct class_14629b9f0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v1 = (struct s_1450cb0e0_0 *)local_48;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}
