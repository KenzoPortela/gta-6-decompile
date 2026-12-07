#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140638440_0 *sub_140638440(struct s_140638440_0 *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)a1 = 1000;
    *(uint64_u *)((void *)a1 + 8) = 123;
    a1->f0x1fc_32 = 0x1ffff;
    a1->f0x200_64 = 0;
    a1->f0x208_64 = 0x100000000;
    a1->f0x210_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x214_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x218_32 = 0;
    }
    a1->f0x21c_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x220_32 = 0;
    }
    a1->f0x214_8 = a1->f0x214_8 | 1;
    return a1;
}
