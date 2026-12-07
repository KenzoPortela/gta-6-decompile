#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383e650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ef4740.h"

struct s_14383e650_0 *sub_14383e650(struct s_14383e650_0 *a1, struct s_1450bc1b0_1 *a2)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 28) = 0;
        a1->f0x2c_64 = 0;
    }
    a1->f0x34_64 = 0xffffffff00000000;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    sub_145ef4740((void *)a1 + 80);
    a1->f0xa8_64 = 0;
    a1->f0x184_8 = 0;
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 408) = 0;
    a1->f0x5d0_64 = 48;
    sub_141773510(a1, a2);
    return a1;
}
