#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1450f7620_0 *sub_1450f7620(struct s_1450f7620_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a4;
    a1->f0x18_64 = a3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x10_64 = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        a1->f0x10_64 = *(uint64_u *)v2;
    }
    *(ptr_u *)v2 = a1;
    return a1;
}
