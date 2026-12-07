#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426cccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8cc0.h"
#include "americas/src/sub_story/game/task/ai_142d0e040.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14625d690::vf18(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint32_t local_1c;

    if (a2 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)&g_149dc5c30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v1 = *(ptr_u *)&g_149dc5c30;
    }
    local_1c = 16;
    if (sub_142d0e040(v1, a2, &local_1c) != 0) {
        return 0;
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}
