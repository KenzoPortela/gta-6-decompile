#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14201ee30_0 *sub_14201ee30(struct s_14201ee30_0 *a1, struct s_1450caf90_0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 12) = 1;
    *(uint64_u *)((void *)a1 + 20) = 0;
    *(uint64_u *)((void *)a1 + 28) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 36) = 0;
    a1->f0x2c_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 1;
    a1->f0x68_64 = 0xffffffff00000000;
    a1->f0x70_64 = 0x3f800000bf800000;
    a1->f0x7c_32 = 0;
    a1->f0x80_8 = 0;
    return a1;
}
