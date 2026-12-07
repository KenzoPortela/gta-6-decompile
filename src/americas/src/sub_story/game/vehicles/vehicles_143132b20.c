#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b874b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463cdd50 *sub_143132b20(uint64_t a1, void *a2)
{
    struct class_1463cdd50 *v1;

    v1 = *(ptr_u *)a2;
    v1->f0x8_64 = a1;
    v1->f0x10_8 = v1->f0x10_8 & 0xfc;
    v1->vt = (void *)&g_1463cdf10;
    v1->f0x18_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x20_32 = 0;
    }
    v1->vt = (void *)&g_1463cdd50;
    v1->f0x28_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
