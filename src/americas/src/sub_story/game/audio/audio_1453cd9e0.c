#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cd9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1453cda60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1453cd9e0_0 *sub_1453cd9e0(struct s_1453cd9e0_0 *a1)
{
    sub_1453cda60(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x64_32 = 0;
    }
    *(v256_u *)((void *)a1 + 122) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    a1->f0x9a_16 = 0xff05;
    a1->f0x9c_8 = 255;
    a1->f0x9d_8 = a1->f0x9d_8 & 0xf8;
    return a1;
}
