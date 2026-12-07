#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574bca0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14574bca0(struct s_14574bca0_0 *a1, struct s_14574bca0_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    if ((void *)a1 != a2) {
        sub_1450bc1b0((void *)a1 + 80, a2->f0x58_64);
    }
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_32 = a2->f0x64_32;
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_8 = a2->f0x70_8;
    a1->f0x71_8 = a2->f0x71_8;
    return;
}
