#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7d450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142b7d450_0 *sub_142b7d450(struct s_142b7d450_0 *a1, struct s_142b7d450_1 *a2)
{
    void *v1;
    v256_t v2;

    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_32 = 0;
    }
    v1 = (void *)a1 + 32;
    sub_140192220(v1);
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    v2 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 56) = *(v256_u *)((void *)a2 + 56);
    *(v256_u *)v1 = v2;
    a1->f0x58_8 = a2->f0x58_8;
    return a1;
}
