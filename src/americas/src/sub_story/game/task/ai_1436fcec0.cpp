#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fcec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void class_1464d0b70::vf76(uint64_t a2)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2;
    struct s_1436fcec0_34 *v3;
    void *v5;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint8_t local_40[20];

    v1 = this->f0x1f0_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf106)(this);
    if (v2 == 0) {
        return;
    }
    this->vt->vf109(this, local_68, a2);
    if (sub_overflow_s8(0, *(uint8_t *)&local_68[15]) || *(uint64_u *)local_68 == 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_58 = v2;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_58 = v2;
    }
    v4 = *(uint64_u *)local_68;
    v5 = *(ptr_u *)&g_149e25800;
    *(uint64_u *)&local_58[8] = v1;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[4] = 2;
    v6 = *(int8_t *)&local_68[15] < 0 ? (uint64_t)local_68 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb);
    v7 = strlen(((void *)(v6)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), ((void *)(v6)), (uint32_t)v7);
    *(uint32_u *)&local_40[16] = 0;
    ((struct class_14619ce68 *)(v5))->sub_1422d64b0(((struct s_140008d40_0 *)(local_40)), ((struct s_140005030_32 *)(local_58)), 3.4028235e38f, 1);
    sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    return;
}
