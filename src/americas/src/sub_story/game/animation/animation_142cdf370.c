#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cdf370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142cdf370(struct s_142cdf370_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_a4[4];
    uint8_t local_a0[114];

    v1 = a1->f0x0_64;
    *(uint64_u *)local_a0 = 0x300000002;
    *(uint8_t *)&local_a0[12] = 0;
    *(uint32_u *)&local_a0[8] = 0;
    *(uint16_u *)&local_a0[13] = 257;
    *(uint32_u *)&local_a0[15] = 0;
    *(uint16_u *)&local_a0[19] = 0;
    *(uint128_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_a0[40] = 0;
    v2 = sub_140a4ab00(v1 + 16, (void *)a1 + 16, 0, local_a0);
    if (a1->f0x8_64 == 0) {
        return v2;
    }
    *(uint32_u *)local_a0 = 0x2da8d93a;
    *(uint64_u *)&local_a0[96] = 0;
    *(uint64_u *)&local_a0[104] = 0x600000000;
    *(uint128_u *)&local_a0[16] = 0;
    *(uint32_u *)&local_a0[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_a0[112] = 0;
    }
    *(uint8_t *)&local_a0[113] = 0;
    *(uint64_u *)&local_a0[8] = sub_1411111c0(0x2da8d93a);
    v2 = sub_141261f90(a1->f0x8_64 + 1928, local_a4, local_a0);
    return v2;
}
