#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b6950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/camera/camera_143695480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void class_1464ad5a0::vf76()
{
    void *v1, *v3;
    struct s_1436b6950_34 *v2;
    uint8_t local_20[24];

    v1 = (void *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_20 = 0xeadc5bae;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_20 = 0xeadc5bae;
    }
    v3 = *(ptr_u *)&g_149e25800;
    *(ptr_u *)&local_20[8] = v1;
    *(uint64_u *)&local_20[16] = 0;
    *(uint32_u *)&local_20[4] = 2;
    ((struct class_14619ce68 *)(v3))->sub_1422d64b0(((struct s_140008d40_0 *)(((char *)(v1)) + 2896)), ((struct s_140005030_32 *)(local_20)), 3.4028235e38f, 1);
    return;
}
