#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1452fbe00_0 *sub_1452fbe00(struct s_1452fbe00_0 *a1, struct s_1452fbe00_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x30_64;
    }
    a1->f0x8_64 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x18_64 = 0x7fffffffff;
    return a1;
}
