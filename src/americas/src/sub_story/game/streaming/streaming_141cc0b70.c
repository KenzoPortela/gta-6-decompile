#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141cc0b70_0 *sub_141cc0b70(struct s_141cc0b70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)((void *)a1 + 16) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 24) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 32) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 40) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 48) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 56) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 64) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 72) = 0x477a0000477a0000;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0xa090_32 = 2560;
    memset((void *)a1 + 0xa0a0, (a2 & 0xffffffffffffff00) | 255, 0x2800);
    a1->f0xc8a0_32 = 2560;
    a1->f0xf0a4_32 = 2560;
    a1->f0xfaa8_32 = 2560;
    a1->f0x122ac_32 = 2560;
    memset((void *)a1 + 0x122b0, 0, 0x5000);
    a1->f0x172b0_32 = 2560;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0x172b4;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)v1;
        if (v3 == 0) {
            *(uint8_t *)((void *)a1 + v2) = 0;
        }
        v2 = v2 + 1;
    } while (v2 != 0x17cb4);
    a1->f0x17cb4_32 = 2560;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        a1->f0x17cb8_8 = 0;
    }
    sub_141b156e0(a1);
    return a1;
}
