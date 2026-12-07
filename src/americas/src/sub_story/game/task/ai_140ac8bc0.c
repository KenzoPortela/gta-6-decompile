#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac8bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ac8bc0(void)
{
    void *v1;
    struct s_140ac8bc0_35 *v2;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(*(uint64_u *)v1 + 2552) = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_1407b6fd0(); return;
}
