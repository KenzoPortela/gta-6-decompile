#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143f0b3a0(struct s_143f0b3a0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(a1->f0x428_64 + (uint64_t)*(uint16_u *)(a1->f0x3828_64 + (uint64_t)(uint16_t)a2 * 20) * 2000 + 1960) == 2) {
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint16_u *)(*(uint64_u *)v1 + 4056) = 0;
        v2 = a1->f0x3960_64 + 1576;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (uint32_t)a2;
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = v2;
    }
    *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4058) = a2;
    return;
}
