#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1455ad720_0 *sub_1455ad720(struct s_1455ad720_0 *a1)
{
    uint64_t v1, v2;
    uint128_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xc_64 = 0;
    }
    *(uint64_u *)((void *)a1 + 20) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffff;
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    a1->f0x24_16 = v3;
    a1->f0x26_32 = 0;
    a1->f0x2a_16 = 3329;
    a1->f0x2c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x30_32 = 0;
    }
    return a1;
}
