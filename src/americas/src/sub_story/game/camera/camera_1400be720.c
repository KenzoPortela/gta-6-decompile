#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400be720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1443c6eb0.h"
#include "americas/src/sub_story/game/peds/peds_1455cc270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1400be720(struct s_1400be720_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint64_u *)(g_14908f690 + ((uint64_t)(v3 + (uint32_t)*(uint8_t *)v4) << 3)) != 0) {
        ((void (*)(FD_ANYARGS))sub_1455cc270)(a1->f0x8_64, 144);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint8_t *)v2;
    }
    v6 = *(uint8_t *)v4;
    if (*(uint64_u *)(g_14908f660 + ((uint64_t)(v5 + (uint32_t)v6) << 3)) == 0) {
        return v6;
    }
    return ((struct s_1443c6eb0_16 * (*)(FD_ANYARGS))sub_1443c6eb0)(a1->f0x0_64, 96);
}
