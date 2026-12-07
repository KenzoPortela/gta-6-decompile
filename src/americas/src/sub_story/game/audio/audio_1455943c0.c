#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455943c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455943c0(void)
{
    struct s_1455943c0_35 *v1;
    uint8_t local_48[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v1->f0x715_8 == 0) {
        *(uint64_u *)local_48 = 0x3f800000;
        *(uint64_u *)&local_48[8] = 0;
        *(uint64_u *)&local_48[16] = 0x3f80000000000000;
        *(uint64_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[32] = 0;
        *(uint64_u *)&local_48[40] = 0x3f800000;
        *(uint128_t *)&local_48[48] = 0;
        sub_144e3d5c0(v1, local_48, 0);
    }
    v1->f0x715_8 = 1;
    return;
}
